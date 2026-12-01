#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define CELKKJNJAAE_BGFPAPEJEIG_OFFSET UNITYSDK_OFFSET(0x40B4A0)
#define CELKKJNJAAE_BKBMBKEGEJN_OFFSET UNITYSDK_OFFSET(0x49AFC0)
#define CELKKJNJAAE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x883450)
#define CELKKJNJAAE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8833B0)
#define CELKKJNJAAE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x883460)
#define CELKKJNJAAE_HKDKNCIJDGJ_OFFSET UNITYSDK_OFFSET(0x883580)
#define CELKKJNJAAE_ICMKMPEALIE_OFFSET UNITYSDK_OFFSET(0x398D50)
#define CELKKJNJAAE_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x883510)
#define CELKKJNJAAE_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x8835E0)
#define CELKKJNJAAE__CTOR_OFFSET UNITYSDK_OFFSET(0x8833A0)

inline static constexpr unsigned int CELKKJNJAAE_TypeDefinitionIndex = 91386;

struct alignas(4) CELKKJNJAAE
{
	::System::Boolean _AENEIJKFEII_k__BackingField; // 0x10
	::System::Boolean _EKFCFJKJBEA_k__BackingField; // 0x11
	::System::Boolean _BMNECNMBGLG_k__BackingField; // 0x12

	::System::Void _ctor(::System::Boolean LCAENALHFNF, ::System::Boolean JGFJJLANEBF, ::System::Boolean OHCGNIOPJKI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CELKKJNJAAE__CTOR_OFFSET))(this, LCAENALHFNF, JGFJJLANEBF, OHCGNIOPJKI);
	}

	/*
	::System::Boolean Equals(::CELKKJNJAAE AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::CELKKJNJAAE))((::PBYTE)hIl2Cpp + CELKKJNJAAE_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CELKKJNJAAE_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CELKKJNJAAE_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CELKKJNJAAE_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean HKDKNCIJDGJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CELKKJNJAAE_HKDKNCIJDGJ_OFFSET))(this);
	}

	::System::Boolean ICMKMPEALIE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CELKKJNJAAE_ICMKMPEALIE_OFFSET))(this);
	}

	::System::Boolean BKBMBKEGEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CELKKJNJAAE_BKBMBKEGEJN_OFFSET))(this);
	}

	::System::Boolean BGFPAPEJEIG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CELKKJNJAAE_BGFPAPEJEIG_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CELKKJNJAAE_KFOEDOONLKE_OFFSET))(this);
	}
};
