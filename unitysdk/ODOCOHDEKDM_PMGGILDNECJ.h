#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNBBCCGBHDM.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define ODOCOHDEKDM_PMGGILDNECJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x8A0EC0)
#define ODOCOHDEKDM_PMGGILDNECJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8A0E60)
#define ODOCOHDEKDM_PMGGILDNECJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8A0ED0)
#define ODOCOHDEKDM_PMGGILDNECJ_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x8A0F80)
#define ODOCOHDEKDM_PMGGILDNECJ_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x8A0F20)
#define ODOCOHDEKDM_PMGGILDNECJ__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int ODOCOHDEKDM_PMGGILDNECJ_TypeDefinitionIndex = 72579;

struct alignas(4) ODOCOHDEKDM_PMGGILDNECJ
{
	::FNBBCCGBHDM ADLNOIFINBM; // 0x10
	::System::Int32 EIHLHAHOKEK; // 0x14

	::System::Void _ctor(::FNBBCCGBHDM FOGMDAHKDOC, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::FNBBCCGBHDM, ::System::Int32))((::PBYTE)hIl2Cpp + ODOCOHDEKDM_PMGGILDNECJ__CTOR_OFFSET))(this, FOGMDAHKDOC, IBCFHHIGMCB);
	}

	/*
	::System::Boolean Equals(::ODOCOHDEKDM_PMGGILDNECJ AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::ODOCOHDEKDM_PMGGILDNECJ))((::PBYTE)hIl2Cpp + ODOCOHDEKDM_PMGGILDNECJ_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ODOCOHDEKDM_PMGGILDNECJ_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODOCOHDEKDM_PMGGILDNECJ_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODOCOHDEKDM_PMGGILDNECJ_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ODOCOHDEKDM_PMGGILDNECJ_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
