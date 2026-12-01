#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DDPEFJBAJLC_EQUALS_OFFSET UNITYSDK_OFFSET(0x7623E0)

inline static constexpr unsigned int DDPEFJBAJLC_TypeDefinitionIndex = 61017;

struct alignas(4) DDPEFJBAJLC
{
	::System::Int32 BIOCAHKFBAA; // 0x10
	::System::Boolean IKGPBBMLMBB; // 0x14

	/*
	::System::Boolean Equals(::DDPEFJBAJLC AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::DDPEFJBAJLC))((::PBYTE)hIl2Cpp + DDPEFJBAJLC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/
};
