#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define JPEANIJLLCA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x9876B0)
#define JPEANIJLLCA_EQUALS_OFFSET UNITYSDK_OFFSET(0x987660)
#define JPEANIJLLCA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x9876C0)
#define JPEANIJLLCA_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x987770)
#define JPEANIJLLCA_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x987710)
#define JPEANIJLLCA__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int JPEANIJLLCA_TypeDefinitionIndex = 97499;

struct alignas(4) JPEANIJLLCA
{
	::System::Int32 BCOLLCJHNFN; // 0x10

	::System::Void _ctor(::System::Int32 INFBLNFOFKL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JPEANIJLLCA__CTOR_OFFSET))(this, INFBLNFOFKL);
	}

	/*
	::System::Boolean Equals(::JPEANIJLLCA AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JPEANIJLLCA))((::PBYTE)hIl2Cpp + JPEANIJLLCA_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JPEANIJLLCA_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPEANIJLLCA_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPEANIJLLCA_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JPEANIJLLCA_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
