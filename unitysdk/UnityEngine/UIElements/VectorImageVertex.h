#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VectorImageVertex_TypeDefinitionIndex = 49387;

	struct alignas(4) VectorImageVertex
	{
		::UnityEngine::Vector3 position; // 0x10
		::UnityEngine::Color32 tint; // 0x1C
		::UnityEngine::Vector2 uv; // 0x20
		::System::UInt32 settingIndex; // 0x28
		::UnityEngine::Color32 flags; // 0x2C
		::UnityEngine::Vector4 circle; // 0x30
	};
}
