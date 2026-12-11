#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine { class Texture2D; }

namespace UnityEngine
{
	inline static constexpr unsigned int SecondarySpriteTexture_TypeDefinitionIndex = 52148;

	struct alignas(8) SecondarySpriteTexture
	{
		::System::String* name; // 0x10
		::UnityEngine::Texture2D* texture; // 0x18
	};
}
