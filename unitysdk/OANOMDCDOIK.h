#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define OANOMDCDOIK_EJKIDPOPJHP_OFFSET UNITYSDK_OFFSET(0x15026F10)
#define OANOMDCDOIK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7C8FB0)
#define OANOMDCDOIK_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C8F50)
#define OANOMDCDOIK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C8FC0)
#define OANOMDCDOIK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7C9070)
#define OANOMDCDOIK_JEPMDHFJGPG_OFFSET UNITYSDK_OFFSET(0x15026F60)
#define OANOMDCDOIK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7C9010)

inline static constexpr unsigned int OANOMDCDOIK_TypeDefinitionIndex = 60979;

struct alignas(4) OANOMDCDOIK
{
	::System::Int32 ONBOCLMFMOK; // 0x10
	::System::Int32 NKIDKCCIFKG; // 0x14

	/*
	::System::Boolean Equals(::OANOMDCDOIK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::OANOMDCDOIK))((::PBYTE)hIl2Cpp + OANOMDCDOIK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OANOMDCDOIK_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OANOMDCDOIK_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OANOMDCDOIK_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::OANOMDCDOIK EJKIDPOPJHP(::System::Int32 MAICBCLEJJL)
	{
		return ((::OANOMDCDOIK(*)(::System::Int32))((::PBYTE)hIl2Cpp + OANOMDCDOIK_EJKIDPOPJHP_OFFSET))(MAICBCLEJJL);
	}
	*/

	/*
	static ::OANOMDCDOIK JEPMDHFJGPG(::System::Int32 EGAPOICJIBD)
	{
		return ((::OANOMDCDOIK(*)(::System::Int32))((::PBYTE)hIl2Cpp + OANOMDCDOIK_JEPMDHFJGPG_OFFSET))(EGAPOICJIBD);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OANOMDCDOIK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
