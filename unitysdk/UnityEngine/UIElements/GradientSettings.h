#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/AddressMode.h"
#include "unitysdk/UnityEngine/UIElements/GradientType.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int GradientSettings_TypeDefinitionIndex = 48789;

	struct alignas(4) GradientSettings
	{
		::UnityEngine::UIElements::GradientType gradientType; // 0x10
		::UnityEngine::UIElements::AddressMode addressMode; // 0x14
		::UnityEngine::Vector2 radialFocus; // 0x18
		::UnityEngine::RectInt location; // 0x20
	};
}
