#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define HEPKALIBECO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x6FEDB0)
#define HEPKALIBECO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FEDA0)
#define HEPKALIBECO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FEE90)
#define HEPKALIBECO_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x6FEF00)
#define HEPKALIBECO_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x6FEEA0)
#define HEPKALIBECO__CTOR_OFFSET UNITYSDK_OFFSET(0x399110)

inline static constexpr unsigned int HEPKALIBECO_TypeDefinitionIndex = 97827;

struct alignas(4) HEPKALIBECO
{
	::System::Single AMOBFNCPFAI; // 0x10

	::System::Void _ctor(::System::Single HCCJHAKIOEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HEPKALIBECO__CTOR_OFFSET))(this, HCCJHAKIOEI);
	}

	/*
	::System::Boolean Equals(::HEPKALIBECO AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HEPKALIBECO))((::PBYTE)hIl2Cpp + HEPKALIBECO_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HEPKALIBECO_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPKALIBECO_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPKALIBECO_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HEPKALIBECO_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
