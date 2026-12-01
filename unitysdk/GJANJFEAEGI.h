#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define GJANJFEAEGI_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x97C110)
#define GJANJFEAEGI_EQUALS_OFFSET UNITYSDK_OFFSET(0x97C0C0)
#define GJANJFEAEGI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x97C1A0)
#define GJANJFEAEGI_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x97C250)
#define GJANJFEAEGI_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x97C1F0)

inline static constexpr unsigned int GJANJFEAEGI_TypeDefinitionIndex = 97631;

struct alignas(4) GJANJFEAEGI
{
	/*
	::System::Boolean Equals(::GJANJFEAEGI AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GJANJFEAEGI))((::PBYTE)hIl2Cpp + GJANJFEAEGI_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GJANJFEAEGI_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJANJFEAEGI_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJANJFEAEGI_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GJANJFEAEGI_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
