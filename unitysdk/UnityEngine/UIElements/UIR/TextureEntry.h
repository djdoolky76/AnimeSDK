#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/TextureId.h"

namespace UnityEngine { class Texture; }

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int TextureEntry_TypeDefinitionIndex = 49145;

	struct alignas(8) TextureEntry
	{
		::UnityEngine::Texture* source; // 0x10
		::UnityEngine::UIElements::TextureId actual; // 0x18
		::System::Boolean replaced; // 0x1C
	};
}
