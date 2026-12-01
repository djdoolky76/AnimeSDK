#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define LHNPLGGLIJC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x928160)
#define LHNPLGGLIJC_EQUALS_OFFSET UNITYSDK_OFFSET(0x928150)
#define LHNPLGGLIJC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x928240)
#define LHNPLGGLIJC_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x9282B0)
#define LHNPLGGLIJC_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x928250)
#define LHNPLGGLIJC__CTOR_OFFSET UNITYSDK_OFFSET(0x418BB0)

inline static constexpr unsigned int LHNPLGGLIJC_TypeDefinitionIndex = 97395;

struct alignas(4) LHNPLGGLIJC
{
	::System::Single COHNCEDBGMN; // 0x10
	::System::Boolean KDILCLEPMME; // 0x14

	::System::Void _ctor(::System::Single DCKEKMDIJLG, ::System::Boolean LBGJBBOIAFC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + LHNPLGGLIJC__CTOR_OFFSET))(this, DCKEKMDIJLG, LBGJBBOIAFC);
	}

	/*
	::System::Boolean Equals(::LHNPLGGLIJC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::LHNPLGGLIJC))((::PBYTE)hIl2Cpp + LHNPLGGLIJC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LHNPLGGLIJC_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNPLGGLIJC_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNPLGGLIJC_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LHNPLGGLIJC_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
