#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class PGHLCICCBAO;
namespace System { class Object; }

#define POELAKLPEEN_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x85F800)
#define POELAKLPEEN_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x85F730)
#define POELAKLPEEN_EQUALS_OFFSET UNITYSDK_OFFSET(0x85F6E0)
#define POELAKLPEEN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x85F740)
#define POELAKLPEEN_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x85F790)
#define POELAKLPEEN_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x85F810)
#define POELAKLPEEN_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x85F7F0)

inline static constexpr unsigned int POELAKLPEEN_TypeDefinitionIndex = 61242;

struct alignas(4) POELAKLPEEN
{
	::System::UInt32 HIEFBLJIGBM; // 0x10

	/*
	::System::Boolean Equals(::POELAKLPEEN AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::POELAKLPEEN))((::PBYTE)hIl2Cpp + POELAKLPEEN_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + POELAKLPEEN_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POELAKLPEEN_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + POELAKLPEEN_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::PGHLCICCBAO* LKFGEHPMPCB()
	{
		return ((::PGHLCICCBAO*(*)(::PVOID))((::PBYTE)hIl2Cpp + POELAKLPEEN_LKFGEHPMPCB_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POELAKLPEEN_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POELAKLPEEN_KFOEDOONLKE_OFFSET))(this);
	}
};
