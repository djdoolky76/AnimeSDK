#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAHHAALPBIE.h"
#include "unitysdk/BCGILIIMKMK.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/System/ValueType.h"

class BIHDCFBAEEC;
class NBKKOGDFLKB;
namespace Foundation { class IEntity; }

#define FOUNDATION_BUFF_GAMEPLAYEFFECTMODIFIER_HHJMJLDCLEN_OFFSET UNITYSDK_OFFSET(0x9BBAF0)
#define FOUNDATION_BUFF_GAMEPLAYEFFECTMODIFIER_JCAABAIILPF_OFFSET UNITYSDK_OFFSET(0x9BBB10)
#define FOUNDATION_BUFF_GAMEPLAYEFFECTMODIFIER_KPGBLGBADIH_OFFSET UNITYSDK_OFFSET(0x9BBB00)
#define FOUNDATION_BUFF_GAMEPLAYEFFECTMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x9BBAD0)

namespace Foundation::Buff
{
	inline static constexpr unsigned int GameplayEffectModifier_TypeDefinitionIndex = 19330;

	struct alignas(8) GameplayEffectModifier
	{
		::BAHHAALPBIE AttributeSetEnum; // 0x10
		::BOJAPGEJOHM AttributeShortEnum; // 0x14
		::System::Single ModiferMagnitude; // 0x18
		::BCGILIIMKMK Operation; // 0x1C
		::BIHDCFBAEEC* MMC; // 0x20

		::System::Void _ctor(::BAHHAALPBIE EIOIFABPGGJ, ::BOJAPGEJOHM HFOKAJMJDOO, ::System::Single PHLLDOEHBHP, ::BCGILIIMKMK KMLFAPFNPGO, ::BIHDCFBAEEC* HIBHMGFCLOF)
		{
			return ((::System::Void(*)(::PVOID, ::BAHHAALPBIE, ::BOJAPGEJOHM, ::System::Single, ::BCGILIIMKMK, ::BIHDCFBAEEC*))((::PBYTE)hIl2Cpp + FOUNDATION_BUFF_GAMEPLAYEFFECTMODIFIER__CTOR_OFFSET))(this, EIOIFABPGGJ, HFOKAJMJDOO, PHLLDOEHBHP, KMLFAPFNPGO, HIBHMGFCLOF);
		}

		::System::Single HHJMJLDCLEN(::NBKKOGDFLKB* MLECCMEGHOD, ::System::Single AKHPDNGLHNF)
		{
			return ((::System::Single(*)(::PVOID, ::NBKKOGDFLKB*, ::System::Single))((::PBYTE)hIl2Cpp + FOUNDATION_BUFF_GAMEPLAYEFFECTMODIFIER_HHJMJLDCLEN_OFFSET))(this, MLECCMEGHOD, AKHPDNGLHNF);
		}

		::System::Void KPGBLGBADIH(::Foundation::IEntity* FJMKJNLDGLJ)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::IEntity*))((::PBYTE)hIl2Cpp + FOUNDATION_BUFF_GAMEPLAYEFFECTMODIFIER_KPGBLGBADIH_OFFSET))(this, FJMKJNLDGLJ);
		}

		::System::Void JCAABAIILPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_BUFF_GAMEPLAYEFFECTMODIFIER_JCAABAIILPF_OFFSET))(this);
		}
	};
}
