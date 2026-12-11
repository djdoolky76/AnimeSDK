#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/CubemapFace.h"

namespace UnityEngine { class RenderTexture; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RenderPipeline_StandardRequest_TypeDefinitionIndex = 52324;

	class RenderPipeline_StandardRequest : public ::System::Object
	{
	public:
		::UnityEngine::RenderTexture* destination; // 0x10
		::System::Int32 mipLevel; // 0x18
		::UnityEngine::CubemapFace face; // 0x1C
		::System::Int32 slice; // 0x20
	};
}
