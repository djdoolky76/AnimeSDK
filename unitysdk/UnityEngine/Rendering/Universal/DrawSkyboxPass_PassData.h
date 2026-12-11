#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal { class DrawSkyboxPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSKYBOXPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF7320)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DrawSkyboxPass_PassData_TypeDefinitionIndex = 48371;

	class DrawSkyboxPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DrawSkyboxPass* pass; // 0x10
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depth; // 0x4C0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle color; // 0x4C8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSKYBOXPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
