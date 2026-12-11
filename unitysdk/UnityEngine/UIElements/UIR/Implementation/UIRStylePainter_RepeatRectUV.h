#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace UnityEngine::UIElements::UIR::Implementation
{
	inline static constexpr unsigned int UIRStylePainter_RepeatRectUV_TypeDefinitionIndex = 49503;

	struct alignas(4) UIRStylePainter_RepeatRectUV
	{
		::UnityEngine::Rect rect; // 0x10
		::UnityEngine::Rect uv; // 0x20
	};
}
