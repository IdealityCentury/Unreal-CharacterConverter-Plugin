// Copyright LiuZe. All Rights Reserved.

#include "LZCharacterConverterSubsystem.h"
#include "Runtime/Core/Public/Misc/Paths.h"

ULZCharacterConverterSubsystem::ULZCharacterConverterSubsystem()
{
}

ULZCharacterConverterSubsystem::~ULZCharacterConverterSubsystem()
{
	CloseOpencc();
}

void ULZCharacterConverterSubsystem::InitCharacterConverter(ELZConverterType InConverterType)
{
	if (bOpenCCInitialized)
		CloseOpencc();

	const FString ConfigPath = GetOpenCCConfigPath(InConverterType);

	const std::string ConfigPathUTF8 = TCHAR_TO_UTF8(*ConfigPath);

	// 创建转换配置
	opencc = opencc_open(ConfigPathUTF8.c_str());
	
	if (opencc == (opencc_t)-1)
	{
		UE_LOG(LogTemp, Error, TEXT("OpenCC Initialization failed!"));
	}
	else
	{
		bOpenCCInitialized = true;
	}
}

FString ULZCharacterConverterSubsystem::ConvertCharacters(const FString& InText)
{
	const std::string OriginalText = TCHAR_TO_UTF8(*InText);
	
	if (!bOpenCCInitialized)
	{
		// 直接返回原始文本，不进行转换
		return InText;
	}

	char* TraditionalUTF8 = opencc_convert_utf8(opencc, OriginalText.c_str(), OriginalText.length());

	FString ConvertedText;
	if (TraditionalUTF8)
	{
		ConvertedText = UTF8_TO_TCHAR(TraditionalUTF8);
		opencc_convert_utf8_free(TraditionalUTF8);
	}
	else
	{
		UE_LOG(LogTemp, Error, TEXT("Conversion failed!"));
		ConvertedText = InText;
	}

	return ConvertedText;
}

void ULZCharacterConverterSubsystem::CloseOpencc()
{
	// 关闭OpenCC
	if (opencc != (opencc_t) - 1)
	{
		opencc_close(opencc);
	}

	bOpenCCInitialized = false;
}

FString ULZCharacterConverterSubsystem::GetOpenCCConfigPath(ELZConverterType InConverterType)
{
	FString FileName;
	switch (InConverterType)
	{
	case ELZConverterType::S2T:
		FileName = TEXT("s2t.json");
		break;
	case ELZConverterType::T2S:
		FileName = TEXT("t2s.json");
		break;
	case ELZConverterType::S2TW:
		FileName = TEXT("s2tw.json");
		break;
	case ELZConverterType::TW2S:
		FileName = TEXT("tw2s.json");
		break;
	case ELZConverterType::S2HK:
		FileName = TEXT("s2hk.json");
		break;
	case ELZConverterType::HK2S:
		FileName = TEXT("hk2s.json");
		break;
	case ELZConverterType::S2TWP:
		FileName = TEXT("s2twp.json");
		break;
	case ELZConverterType::TW2SP:
		FileName = TEXT("tw2sp.json");
		break;
	case ELZConverterType::T2TW:
		FileName = TEXT("t2tw.json");
		break;
	case ELZConverterType::HK2T:
		FileName = TEXT("hk2t.json");
		break;
	case ELZConverterType::T2HK:
		FileName = TEXT("t2hk.json");
		break;
	case ELZConverterType::T2JP:
		FileName = TEXT("t2jp.json");
		break;
	case ELZConverterType::JP2T:
		FileName = TEXT("jp2t.json");
		break;
	case ELZConverterType::TW2T:
		FileName = TEXT("tw2t.json");
		break;
	}
	
#if PLATFORM_WINDOWS
	FString ConfigPath = FPaths::Combine(FPaths::ProjectDir(), TEXT("Binaries"), TEXT("Win64"), TEXT("ConverterConfig"));
	if (FPaths::DirectoryExists(ConfigPath))
		return FPaths::Combine(ConfigPath, FileName);

	ConfigPath = FPaths::Combine(FPaths::ProjectDir(), TEXT("Plugins"), TEXT("LZCharacterConverter"), TEXT("Binaries"), TEXT("Win64"), TEXT("ConverterConfig"));
	if (FPaths::DirectoryExists(ConfigPath))
		return FPaths::Combine(ConfigPath, FileName);

	ConfigPath = FPaths::Combine(FPaths::EnginePluginsDir(), TEXT("Marketplace"), TEXT("LZCharacterConverter"), TEXT("Binaries"), TEXT("Win64"), TEXT("ConverterConfig"));
	if (FPaths::DirectoryExists(ConfigPath))
		return FPaths::Combine(ConfigPath, FileName);
	
	return TEXT("");
#endif
}
