#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_Anchors_PivotInfo_TypeDefinitionIndex = 25283;

	struct alignas(4) UIStateComponent_Anchors_PivotInfo
	{
		::UnityEngine::Vector2 anchorsMax; // 0x10
		::UnityEngine::Vector2 anchorsMin; // 0x18
		::UnityEngine::Vector2 pivot; // 0x20
	};
}
