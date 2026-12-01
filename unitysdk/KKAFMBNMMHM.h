#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"

#define KKAFMBNMMHM_EQUALS_OFFSET UNITYSDK_OFFSET(0x87CD90)

inline static constexpr unsigned int KKAFMBNMMHM_TypeDefinitionIndex = 66690;

struct alignas(4) KKAFMBNMMHM
{
	::System::Int32 BHANFLAPKDC; // 0x10
	::UnityEngine::Bounds EGNGKLCFCCN; // 0x14

	/*
	::System::Boolean Equals(::KKAFMBNMMHM AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::KKAFMBNMMHM))((::PBYTE)hIl2Cpp + KKAFMBNMMHM_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/
};
