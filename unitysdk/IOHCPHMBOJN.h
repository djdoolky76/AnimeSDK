#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define IOHCPHMBOJN_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x97C300)
#define IOHCPHMBOJN_EQUALS_OFFSET UNITYSDK_OFFSET(0x97C2B0)
#define IOHCPHMBOJN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x97C310)
#define IOHCPHMBOJN_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x97C3C0)
#define IOHCPHMBOJN_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x97C360)

inline static constexpr unsigned int IOHCPHMBOJN_TypeDefinitionIndex = 97897;

struct alignas(4) IOHCPHMBOJN
{
	::System::Int32 GOHFIHEMDHB; // 0x10

	/*
	::System::Boolean Equals(::IOHCPHMBOJN AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::IOHCPHMBOJN))((::PBYTE)hIl2Cpp + IOHCPHMBOJN_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IOHCPHMBOJN_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHCPHMBOJN_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHCPHMBOJN_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IOHCPHMBOJN_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
