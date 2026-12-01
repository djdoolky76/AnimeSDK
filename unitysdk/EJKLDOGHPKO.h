#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/BigSceneCommonSkillConfig.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadAssetListOp_1; }
namespace MoleMole { class ConfigBigSceneCommonSkill; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define EJKLDOGHPKO_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1718DD10)
#define EJKLDOGHPKO_IEHAJICGGEH_OFFSET UNITYSDK_OFFSET(0x1718E5E0)
#define EJKLDOGHPKO_ILAPEKCBJGN_OFFSET UNITYSDK_OFFSET(0x1718E580)
#define EJKLDOGHPKO_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1718E6F0)
#define EJKLDOGHPKO_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1718DC90)
#define EJKLDOGHPKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1718DB50)

inline static constexpr unsigned int EJKLDOGHPKO_TypeDefinitionIndex = 90460;

class EJKLDOGHPKO
{
public:
	::ConfigModuleLib::Runtime::LoadAssetListOp_1<::MoleMole::ConfigBigSceneCommonSkill*>* IDCJBDPPOHM; // 0x28
	::System::Collections::Generic::Dictionary_2<::Foundation::Unreal::FGameplayTag, ::MoleMole::BigSceneCommonSkillConfig>* PACGGJGICHL; // 0x30
	::Il2CppArray<::Foundation::AssetPath>* NOCKCPOINBC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJKLDOGHPKO__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EJKLDOGHPKO_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::System::Void AOMOFJPKLFK(::System::Collections::Generic::IEnumerable_1<::MoleMole::ConfigBigSceneCommonSkill*>* DFDJBGLKHEF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::ConfigBigSceneCommonSkill*>*))((::PBYTE)hIl2Cpp + EJKLDOGHPKO_AOMOFJPKLFK_OFFSET))(this, DFDJBGLKHEF);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::Foundation::Unreal::FGameplayTag, ::MoleMole::BigSceneCommonSkillConfig>* ILAPEKCBJGN()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::Foundation::Unreal::FGameplayTag, ::MoleMole::BigSceneCommonSkillConfig>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJKLDOGHPKO_ILAPEKCBJGN_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::Foundation::AssetPath>* IEHAJICGGEH()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJKLDOGHPKO_IEHAJICGGEH_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EJKLDOGHPKO_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
