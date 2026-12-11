#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/GPUTextureCompressionQuality.h"
#include "unitysdk/UnityEngine/TextureCompressionResampleMode.h"

namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }

namespace UnityEngine
{
	inline static constexpr unsigned int TextureCompressionRequest_TypeDefinitionIndex = 60983;

	struct alignas(8) TextureCompressionRequest
	{
		::UnityEngine::Texture* sourceTexture; // 0x10
		::UnityEngine::Texture2D* destinationTexture; // 0x18
		::System::Boolean readbackToCPU; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 priority; // 0x24
		::UnityEngine::TextureCompressionResampleMode resampleMode; // 0x28
		::UnityEngine::GPUTextureCompressionQuality quality; // 0x2C
	};
}
