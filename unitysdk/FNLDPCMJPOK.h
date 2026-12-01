#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define FNLDPCMJPOK_EQUALS_OFFSET UNITYSDK_OFFSET(0x889F00)

inline static constexpr unsigned int FNLDPCMJPOK_TypeDefinitionIndex = 72584;

struct alignas(4) FNLDPCMJPOK
{
	::System::Single KJCACKGPKJB; // 0x10
	::UnityEngine::Vector2 JAOGJPMOIDG; // 0x14
	::UnityEngine::Vector2 KNECIIEDELH; // 0x1C
	::System::Int32 DGGKLEBDNPD; // 0x24
	::System::Int32 KNCHBANGCGA; // 0x28
	::System::Int32 IFMBJEINIJC; // 0x2C

	/*
	::System::Boolean Equals(::FNLDPCMJPOK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNLDPCMJPOK))((::PBYTE)hIl2Cpp + FNLDPCMJPOK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/
};
