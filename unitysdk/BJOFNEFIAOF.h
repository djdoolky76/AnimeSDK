#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define BJOFNEFIAOF_BCCHMGBPBDH_OFFSET UNITYSDK_OFFSET(0x15A89A60)
#define BJOFNEFIAOF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7E5B20)
#define BJOFNEFIAOF_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E5AD0)
#define BJOFNEFIAOF_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x15A89960)
#define BJOFNEFIAOF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E5B30)
#define BJOFNEFIAOF_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7E5B80)
#define BJOFNEFIAOF_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7E5BE0)

inline static constexpr unsigned int BJOFNEFIAOF_TypeDefinitionIndex = 61783;

struct alignas(4) BJOFNEFIAOF
{
	::System::Int32 OPOFDMMLMAN; // 0x10

	/*
	::System::Boolean Equals(::BJOFNEFIAOF AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::BJOFNEFIAOF))((::PBYTE)hIl2Cpp + BJOFNEFIAOF_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BJOFNEFIAOF_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJOFNEFIAOF_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::BJOFNEFIAOF FMPEKGHEDAM()
	{
		return ((::BJOFNEFIAOF(*)())((::PBYTE)hIl2Cpp + BJOFNEFIAOF_FMPEKGHEDAM_OFFSET))();
	}
	*/

	/*
	static ::BJOFNEFIAOF BCCHMGBPBDH()
	{
		return ((::BJOFNEFIAOF(*)())((::PBYTE)hIl2Cpp + BJOFNEFIAOF_BCCHMGBPBDH_OFFSET))();
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BJOFNEFIAOF_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJOFNEFIAOF_KFOEDOONLKE_OFFSET))(this);
	}
};
