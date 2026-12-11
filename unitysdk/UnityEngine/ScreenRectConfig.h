#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/ScreenRectRegion.h"

namespace UnityEngine
{
	inline static constexpr unsigned int ScreenRectConfig_TypeDefinitionIndex = 61011;

	struct alignas(4) ScreenRectConfig
	{
		::System::Boolean enabled; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::ScreenRectRegion region; // 0x14
	};
}
