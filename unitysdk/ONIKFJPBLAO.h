#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define ONIKFJPBLAO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x928350)
#define ONIKFJPBLAO_EQUALS_OFFSET UNITYSDK_OFFSET(0x928340)
#define ONIKFJPBLAO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x928430)
#define ONIKFJPBLAO_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x9284A0)
#define ONIKFJPBLAO_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x928440)
#define ONIKFJPBLAO__CTOR_OFFSET UNITYSDK_OFFSET(0x399110)

inline static constexpr unsigned int ONIKFJPBLAO_TypeDefinitionIndex = 97347;

struct alignas(4) ONIKFJPBLAO
{
	::System::Single AMOBFNCPFAI; // 0x10

	::System::Void _ctor(::System::Single HCCJHAKIOEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ONIKFJPBLAO__CTOR_OFFSET))(this, HCCJHAKIOEI);
	}

	/*
	::System::Boolean Equals(::ONIKFJPBLAO AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::ONIKFJPBLAO))((::PBYTE)hIl2Cpp + ONIKFJPBLAO_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ONIKFJPBLAO_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONIKFJPBLAO_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONIKFJPBLAO_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ONIKFJPBLAO_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
