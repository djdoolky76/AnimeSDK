#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace UnityEngine { class Texture; }

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int TextureBlitter_BlitInfo_TypeDefinitionIndex = 48466;

	struct alignas(8) TextureBlitter_BlitInfo
	{
		::UnityEngine::Texture* src; // 0x10
		::UnityEngine::RectInt srcRect; // 0x18
		::UnityEngine::Vector2Int dstPos; // 0x28
		::System::Int32 border; // 0x30
		::UnityEngine::Color tint; // 0x34
	};
}
