#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define MODCIJKDLDK_KBHJIFLDODG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x8D5CB0)
#define MODCIJKDLDK_KBHJIFLDODG_EQUALS_OFFSET UNITYSDK_OFFSET(0x4E67B0)
#define MODCIJKDLDK_KBHJIFLDODG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8D5D10)

inline static constexpr unsigned int MODCIJKDLDK_KBHJIFLDODG_TypeDefinitionIndex = 15081;

struct alignas(4) MODCIJKDLDK_KBHJIFLDODG
{
	::System::Int32 LCKFAEKFIFF; // 0x10
	::System::Int32 ANCJIPLOCIP; // 0x14

	/*
	::System::Boolean Equals(::MODCIJKDLDK_KBHJIFLDODG AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MODCIJKDLDK_KBHJIFLDODG))((::PBYTE)hIl2Cpp + MODCIJKDLDK_KBHJIFLDODG_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MODCIJKDLDK_KBHJIFLDODG_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MODCIJKDLDK_KBHJIFLDODG_GETHASHCODE_OFFSET))(this);
	}
};
