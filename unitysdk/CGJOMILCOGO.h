#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define CGJOMILCOGO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x981620)
#define CGJOMILCOGO_EQUALS_OFFSET UNITYSDK_OFFSET(0x981580)
#define CGJOMILCOGO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x981630)
#define CGJOMILCOGO_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x981720)
#define CGJOMILCOGO_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x9816C0)
#define CGJOMILCOGO__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int CGJOMILCOGO_TypeDefinitionIndex = 97524;

struct alignas(4) CGJOMILCOGO
{
	::System::Int32 JNEOGKDHNBI; // 0x10

	::System::Void _ctor(::System::Int32 MCDNIHAKEPA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CGJOMILCOGO__CTOR_OFFSET))(this, MCDNIHAKEPA);
	}

	/*
	::System::Boolean Equals(::CGJOMILCOGO AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::CGJOMILCOGO))((::PBYTE)hIl2Cpp + CGJOMILCOGO_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CGJOMILCOGO_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGJOMILCOGO_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGJOMILCOGO_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CGJOMILCOGO_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
