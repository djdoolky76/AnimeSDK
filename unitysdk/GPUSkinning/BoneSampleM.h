#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUSkinning
{
	inline static constexpr unsigned int BoneSampleM_TypeDefinitionIndex = 18554;

	struct alignas(4) BoneSampleM
	{
		::UnityEngine::Vector4 r0; // 0x10
		::UnityEngine::Vector4 r1; // 0x20
		::UnityEngine::Vector4 r2; // 0x30
	};
}
