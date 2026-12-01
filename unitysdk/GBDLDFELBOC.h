#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define GBDLDFELBOC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x874080)
#define GBDLDFELBOC_EQUALS_OFFSET UNITYSDK_OFFSET(0x874030)
#define GBDLDFELBOC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x874090)
#define GBDLDFELBOC_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x8740E0)
#define GBDLDFELBOC_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x874140)
#define GBDLDFELBOC__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int GBDLDFELBOC_TypeDefinitionIndex = 51688;

struct alignas(4) GBDLDFELBOC
{
	::System::UInt32 NJLCBBHJMDJ; // 0x10

	::System::Void _ctor(::System::UInt32 OHKPLGECPDB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GBDLDFELBOC__CTOR_OFFSET))(this, OHKPLGECPDB);
	}

	/*
	::System::Boolean Equals(::GBDLDFELBOC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBDLDFELBOC))((::PBYTE)hIl2Cpp + GBDLDFELBOC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GBDLDFELBOC_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDLDFELBOC_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GBDLDFELBOC_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDLDFELBOC_KFOEDOONLKE_OFFSET))(this);
	}
};
