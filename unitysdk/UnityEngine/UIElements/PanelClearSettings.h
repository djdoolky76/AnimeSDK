#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PanelClearSettings_TypeDefinitionIndex = 48980;

	struct alignas(4) PanelClearSettings
	{
		::System::Boolean clearDepthStencil; // 0x10
		::System::Boolean clearColor; // 0x11
		::System::Byte _padding0[0x2];
		::UnityEngine::Color color; // 0x14
	};
}
