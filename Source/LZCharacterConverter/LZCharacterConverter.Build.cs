// Copyright LiuZe. All Rights Reserved.

using System.Collections.Generic;
using System.IO;
using UnrealBuildTool;

public class LZCharacterConverter : ModuleRules
{
	private string GetPlatformLibsSubDirectory()
	{
		if (Target.Platform == UnrealTargetPlatform.Win64)
		{
			return Path.Combine("ThirdParty", "lib");
		}
		
		return "UNDEFINED_DIRECTORY";
	}
	
	private string GetPlatformConfigSubDirectory()
	{
		if (Target.Platform == UnrealTargetPlatform.Win64)
		{
			return Path.Combine("ThirdParty", "ConverterConfig");
		}
		
		return "UNDEFINED_DIRECTORY";
	}
	
	private string GetPlatformLibsAbsoluteDirectory()
	{
		return Path.Combine(ModuleDirectory, "..", GetPlatformLibsSubDirectory());
	}
	
	private string GetPlatformConfigAbsoluteDirectory()
	{
		return Path.Combine(ModuleDirectory, "..", GetPlatformConfigSubDirectory());
	}
	
	private List<string> GetStaticLibraries()
    {
        List<string> Output = new List<string>();

        if (Target.Platform == UnrealTargetPlatform.Win64)
        {
            Output.AddRange(new[]
            {
                "opencc.lib"
            });
        }
        
        return Output;
    }
	
	private List<string> GetDynamicLibraries()
	{
		List<string> Output = new List<string>();

		if (Target.Platform == UnrealTargetPlatform.Win64)
		{
			Output.AddRange(new[]
			{
				"opencc.dll"
			});
		}

		return Output;
	}
	
	private List<string> GetConfigs()
	{
		List<string> Output = new List<string>();

		if (Target.Platform == UnrealTargetPlatform.Win64)
		{
			Output.AddRange(new[]
			{
				"hk2s.json",
				"hk2t.json",
				"HKVariants.ocd2",
				"HKVariantsRev.ocd2",
				"HKVariantsRev.txt",
				"HKVariantsRevPhrases.ocd2",
				"jp2t.json",
				"JPShinjitaiPhrases.ocd2",
				"JPVariants.ocd2",
				"JPVariantsRev.ocd2",
				"JPVariantsRev.txt",
				"s2hk.json",
				"s2t.json",
				"s2tw.json",
				"s2twp.json",
				"STCharacters.ocd2",
				"STPhrases.ocd2",
				"t2hk.json",
				"t2jp.json",
				"t2s.json",
				"t2tw.json",
				"TSCharacters.ocd2",
				"TSPhrases.ocd2",
				"tw2s.json",
				"tw2sp.json",
				"tw2t.json",
				"TWPhrases.ocd2",
				"TWPhrases.txt",
				"TWPhrasesRev.ocd2",
				"TWPhrasesRev.txt",
				"TWVariants.ocd2",
				"TWVariantsRev.ocd2",
				"TWVariantsRev.txt",
				"TWVariantsRevPhrases.ocd2"
			});
		}

		return Output;
	}
	
	public LZCharacterConverter(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicIncludePaths.AddRange(new[]
		{
			Path.Combine(ModuleDirectory, "..", "ThirdParty", "include"),
		});
		
		foreach (string StaticLib in GetStaticLibraries())
		{
			PublicAdditionalLibraries.Add(Path.Combine(GetPlatformLibsAbsoluteDirectory(), StaticLib));
		}
		
		foreach (string DynamicLib in GetDynamicLibraries())
		{
			PublicDelayLoadDLLs.Add(Path.Combine(GetPlatformLibsAbsoluteDirectory(), DynamicLib));
			RuntimeDependencies.Add(Path.Combine(@"$(BinaryOutputDir)", DynamicLib), Path.Combine(GetPlatformLibsAbsoluteDirectory(), DynamicLib));
		}
		
		foreach (string InConfig in GetConfigs())
		{
			RuntimeDependencies.Add(Path.Combine(@"$(BinaryOutputDir)", "ConverterConfig", InConfig), Path.Combine(GetPlatformConfigAbsoluteDirectory(), InConfig));
		}
		
		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"CoreUObject",
				"Engine",
				"Projects"
			}
			);
	}
}
