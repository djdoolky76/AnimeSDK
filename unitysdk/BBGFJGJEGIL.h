#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBFMOACIFFC.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define BBGFJGJEGIL__CTOR_OFFSET UNITYSDK_OFFSET(0x7CCAC0)

inline static constexpr unsigned int BBGFJGJEGIL_TypeDefinitionIndex = 80671;

struct alignas(4) BBGFJGJEGIL
{
	::JBFMOACIFFC KHLGBBCGAAP; // 0x10
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x14

	::System::Void _ctor(::UnityEngine::Vector3 FAMHCMKDHNF, ::JBFMOACIFFC EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::JBFMOACIFFC))((::PBYTE)hIl2Cpp + BBGFJGJEGIL__CTOR_OFFSET))(this, FAMHCMKDHNF, EDLHIBBHHIK);
	}
};
