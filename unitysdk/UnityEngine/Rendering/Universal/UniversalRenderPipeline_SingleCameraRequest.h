#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/CubemapFace.h"

namespace UnityEngine { class RenderTexture; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SINGLECAMERAREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0x14D92A50)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderPipeline_SingleCameraRequest_TypeDefinitionIndex = 47545;

	class UniversalRenderPipeline_SingleCameraRequest : public ::System::Object
	{
	public:
		::UnityEngine::RenderTexture* destination; // 0x10
		::System::Int32 mipLevel; // 0x18
		::UnityEngine::CubemapFace face; // 0x1C
		::System::Int32 slice; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SINGLECAMERAREQUEST__CTOR_OFFSET))(this);
		}
	};
}
