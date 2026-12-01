#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJGKLDIBLLJ_LCIBPLJLDCE_PCPDHGNMBED.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/LayerMask.h"

#define IJGKLDIBLLJ_LCIBPLJLDCE_LCNCNBKAMBA_BCHCOJFEOLE_OFFSET UNITYSDK_OFFSET(0x780AB0)
#define IJGKLDIBLLJ_LCIBPLJLDCE_LCNCNBKAMBA__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C75ED0)

inline static constexpr unsigned int IJGKLDIBLLJ_LCIBPLJLDCE_LCNCNBKAMBA_TypeDefinitionIndex = 54817;

struct alignas(4) IJGKLDIBLLJ_LCIBPLJLDCE_LCNCNBKAMBA
{
	static ::IJGKLDIBLLJ_LCIBPLJLDCE_LCNCNBKAMBA* StaticGet_CCEECIOJPNO()
	{
		return (::IJGKLDIBLLJ_LCIBPLJLDCE_LCNCNBKAMBA*)Il2CppClass::FromTypeDefinitionIndex(IJGKLDIBLLJ_LCIBPLJLDCE_LCNCNBKAMBA_TypeDefinitionIndex)->GetStaticField(0x106D0);
	}
	::UnityEngine::LayerMask HNBANHOABPD; // 0x10
	::System::Single NMODBFBMIJA; // 0x14
	::System::Single DGHCOICOACG; // 0x18
	::System::Single POAJNGHIGCC; // 0x1C
	::System::Single LFLEHNFLMAD; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_LCNCNBKAMBA__CCTOR_OFFSET))();
	}

	::IJGKLDIBLLJ_LCIBPLJLDCE_PCPDHGNMBED BCHCOJFEOLE(::System::Single MCPGKIEMJMG)
	{
		return ((::IJGKLDIBLLJ_LCIBPLJLDCE_PCPDHGNMBED(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_LCNCNBKAMBA_BCHCOJFEOLE_OFFSET))(this, MCPGKIEMJMG);
	}
};
