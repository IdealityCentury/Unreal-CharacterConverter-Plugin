// Copyright LiuZe. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "LZCharacterConverterType.generated.h"

UENUM(BlueprintType)
enum class ELZConverterType : uint8
{
	S2T			UMETA(DisplayName = "Simplified Chinese to Traditional Chinese 简体到繁体"),
    T2S			UMETA(DisplayName = "Traditional Chinese to Simplified Chinese 繁体到简体"),
	S2TW		UMETA(DisplayName = "Simplified Chinese to Traditional Chinese (Taiwan Standard) 简体到台湾正体"),
	TW2S		UMETA(DisplayName = "Traditional Chinese (Taiwan Standard) to Simplified Chinese 台湾正体到简体"),
	S2HK		UMETA(DisplayName = "Simplified Chinese to Traditional Chinese (Hong Kong variant) 简体到香港繁体"),
	HK2S		UMETA(DisplayName = "Traditional Chinese (Hong Kong variant) to Simplified Chinese 香港繁体到简体"),
	S2TWP		UMETA(DisplayName = "Simplified Chinese to Traditional Chinese (Taiwan Standard) with Taiwanese idiom 简体到繁体（台湾正体标准）并转化为台湾常用词汇"),
	TW2SP		UMETA(DisplayName = "Traditional Chinese (Taiwan Standard) to Simplified Chinese with Mainland Chinese idiom 繁体（台湾正体标准）到简体并转化为中国大陆常用词汇"),
	T2TW		UMETA(DisplayName = "Traditional Chinese (OpenCC Standard) to Taiwan Standard 繁体（OpenCC 标准）到台湾正体"),
	HK2T		UMETA(DisplayName = "Traditional Chinese (Hong Kong variant) to Traditional Chinese 香港繁体到繁体（OpenCC 标准）"),
	T2HK		UMETA(DisplayName = "Traditional Chinese (OpenCC Standard) to Hong Kong variant 繁体（OpenCC 标准）到香港繁体"),
	T2JP		UMETA(DisplayName = "Traditional Chinese Characters (Kyūjitai) to New Japanese Kanji (Shinjitai) 繁体（OpenCC 标准，旧字体）到日文新字体"),
	JP2T		UMETA(DisplayName = "New Japanese Kanji (Shinjitai) to Traditional Chinese Characters (Kyūjitai) 日文新字体到繁体（OpenCC 标准，旧字体）"),
	TW2T		UMETA(DisplayName = "Traditional Chinese (Taiwan standard) to Traditional Chinese 台湾正体到繁体（OpenCC 标准）"),
};