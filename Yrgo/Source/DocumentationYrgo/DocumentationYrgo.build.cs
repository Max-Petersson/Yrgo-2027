using UnrealBuildTool;

public class DocumentationYrgo : ModuleRules
{
    public DocumentationYrgo(ReadOnlyTargetRules Target) : base(Target) 
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
        });
        PrivateDependencyModuleNames.AddRange(new string[] { });
    }
}