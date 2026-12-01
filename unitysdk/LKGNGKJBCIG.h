#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJHBIMNLMFB.h"
#include "unitysdk/System/ValueType.h"

#define LKGNGKJBCIG__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int LKGNGKJBCIG_TypeDefinitionIndex = 76038;

struct alignas(4) LKGNGKJBCIG
{
	::KJHBIMNLMFB HHGIBGEOEJH; // 0x10
	::System::Int32 BMAOBLNPINB; // 0x14

	::System::Void _ctor(::KJHBIMNLMFB EDLHIBBHHIK, ::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::KJHBIMNLMFB, ::System::Int32))((::PBYTE)hIl2Cpp + LKGNGKJBCIG__CTOR_OFFSET))(this, EDLHIBBHHIK, NPEBDKCKMOI);
	}
};
