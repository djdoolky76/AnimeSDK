#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFKJPDLCEHI.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define PPDOLPLHMCB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x850500)
#define PPDOLPLHMCB_EQUALS_OFFSET UNITYSDK_OFFSET(0x8504A0)
#define PPDOLPLHMCB_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define PPDOLPLHMCB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x850510)
#define PPDOLPLHMCB_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x850560)
#define PPDOLPLHMCB_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x8505C0)
#define PPDOLPLHMCB_ODEIBJJGJHK_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define PPDOLPLHMCB__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int PPDOLPLHMCB_TypeDefinitionIndex = 90041;

struct alignas(4) PPDOLPLHMCB
{
	::EFKJPDLCEHI _HAKGKOGJNJM_k__BackingField; // 0x10
	::System::Int32 _DJACAOPNIII_k__BackingField; // 0x14

	::System::Void _ctor(::EFKJPDLCEHI EDLHIBBHHIK, ::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::EFKJPDLCEHI, ::System::Int32))((::PBYTE)hIl2Cpp + PPDOLPLHMCB__CTOR_OFFSET))(this, EDLHIBBHHIK, NPEBDKCKMOI);
	}

	/*
	::System::Boolean Equals(::PPDOLPLHMCB AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PPDOLPLHMCB))((::PBYTE)hIl2Cpp + PPDOLPLHMCB_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PPDOLPLHMCB_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOLPLHMCB_GETHASHCODE_OFFSET))(this);
	}

	::EFKJPDLCEHI ODEIBJJGJHK()
	{
		return ((::EFKJPDLCEHI(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOLPLHMCB_ODEIBJJGJHK_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PPDOLPLHMCB_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOLPLHMCB_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOLPLHMCB_GCMLPAGIIPE_OFFSET))(this);
	}
};
