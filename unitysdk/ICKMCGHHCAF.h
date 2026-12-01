#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define ICKMCGHHCAF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x88E270)
#define ICKMCGHHCAF__CTOR_OFFSET UNITYSDK_OFFSET(0x88E240)

inline static constexpr unsigned int ICKMCGHHCAF_TypeDefinitionIndex = 93628;

struct alignas(4) ICKMCGHHCAF
{
	::System::Int32 MIGDODOJLHK; // 0x10
	::System::Boolean GJJHEIGGJOP; // 0x14
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 ILKCANLBMLK; // 0x18
	::System::Single KIAHACLDFFI; // 0x24

	::System::Void _ctor(::System::Int32 OAOLNNMKIOH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ICKMCGHHCAF__CTOR_OFFSET))(this, OAOLNNMKIOH);
	}

	::System::Void _ctor_1(::System::Int32 OAOLNNMKIOH, ::UnityEngine::Vector3 CLKKHCMIAPD, ::System::Single GOIJNAGBAJI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + ICKMCGHHCAF__CTOR_1_OFFSET))(this, OAOLNNMKIOH, CLKKHCMIAPD, GOIJNAGBAJI);
	}
};
