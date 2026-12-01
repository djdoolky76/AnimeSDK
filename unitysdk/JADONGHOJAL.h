#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define JADONGHOJAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F7EF0)

inline static constexpr unsigned int JADONGHOJAL_TypeDefinitionIndex = 71876;

struct alignas(4) JADONGHOJAL
{
	::System::Single PMIDJMJBKBC; // 0x10

	/*
	::System::Boolean Equals(::JADONGHOJAL AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JADONGHOJAL))((::PBYTE)hIl2Cpp + JADONGHOJAL_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/
};
