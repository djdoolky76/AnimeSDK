#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/MoleMole/BigSceneCommonSkillConfig.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigBigSceneCommonSkill; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NBCEPKBALAO_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x16FDC650)
#define NBCEPKBALAO_FKJNPFIDLFM_OFFSET UNITYSDK_OFFSET(0x16FDCA80)
#define NBCEPKBALAO_ILAPEKCBJGN_OFFSET UNITYSDK_OFFSET(0x16FDD280)
#define NBCEPKBALAO_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x16FDC990)
#define NBCEPKBALAO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x16FDC940)
#define NBCEPKBALAO__CTOR_OFFSET UNITYSDK_OFFSET(0x16FDC640)

inline static constexpr unsigned int NBCEPKBALAO_TypeDefinitionIndex = 77315;

class NBCEPKBALAO : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::Foundation::Unreal::FGameplayTag, ::MoleMole::BigSceneCommonSkillConfig>** StaticGet_PACGGJGICHL()
	{
		return (::System::Collections::Generic::Dictionary_2<::Foundation::Unreal::FGameplayTag, ::MoleMole::BigSceneCommonSkillConfig>**)Il2CppClass::FromTypeDefinitionIndex(NBCEPKBALAO_TypeDefinitionIndex)->GetStaticField(0x42740);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCEPKBALAO__CTOR_OFFSET))(this);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + NBCEPKBALAO_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBCEPKBALAO_OCBKAGJIFII_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + NBCEPKBALAO_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void FKJNPFIDLFM(::System::Collections::Generic::List_1<::MoleMole::ConfigBigSceneCommonSkill*>* EAHKCFFDJNP)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::ConfigBigSceneCommonSkill*>*))((::PBYTE)hIl2Cpp + NBCEPKBALAO_FKJNPFIDLFM_OFFSET))(EAHKCFFDJNP);
	}

	static ::System::Collections::Generic::IReadOnlyDictionary_2<::Foundation::Unreal::FGameplayTag, ::MoleMole::BigSceneCommonSkillConfig>* ILAPEKCBJGN()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::Foundation::Unreal::FGameplayTag, ::MoleMole::BigSceneCommonSkillConfig>*(*)())((::PBYTE)hIl2Cpp + NBCEPKBALAO_ILAPEKCBJGN_OFFSET))();
	}
};
