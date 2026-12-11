#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextVertex_TypeDefinitionIndex = 57777;

	struct alignas(4) TextVertex
	{
		::UnityEngine::Vector3 position; // 0x10
		::UnityEngine::Vector4 uv; // 0x1C
		::UnityEngine::Vector2 uv2; // 0x2C
		::UnityEngine::Color32 color; // 0x34
	};
}
