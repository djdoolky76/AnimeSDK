#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define HFLECJCLMOM_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x8203F0)
#define HFLECJCLMOM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x820310)
#define HFLECJCLMOM_EQUALS_OFFSET UNITYSDK_OFFSET(0x8202A0)
#define HFLECJCLMOM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x820320)
#define HFLECJCLMOM_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x820380)
#define HFLECJCLMOM_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x820470)
#define HFLECJCLMOM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x820370)

inline static constexpr unsigned int HFLECJCLMOM_TypeDefinitionIndex = 66193;

struct alignas(4) HFLECJCLMOM
{
	::System::Int32 IKMKIFGMEAL; // 0x10
	::System::Int32 LCEPGOEFNCI; // 0x14
	::System::Int32 LOGLKAEPNIM; // 0x18

	/*
	::System::Boolean Equals(::HFLECJCLMOM AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HFLECJCLMOM))((::PBYTE)hIl2Cpp + HFLECJCLMOM_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HFLECJCLMOM_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLECJCLMOM_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLECJCLMOM_TOSTRING_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HFLECJCLMOM_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLECJCLMOM_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLECJCLMOM_KFOEDOONLKE_OFFSET))(this);
	}
};
