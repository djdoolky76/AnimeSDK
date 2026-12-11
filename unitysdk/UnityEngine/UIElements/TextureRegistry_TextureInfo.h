#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Texture; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextureRegistry_TextureInfo_TypeDefinitionIndex = 49068;

	struct alignas(8) TextureRegistry_TextureInfo
	{
		::UnityEngine::Texture* texture; // 0x10
		::System::Boolean dynamic; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 refCount; // 0x1C
	};
}
