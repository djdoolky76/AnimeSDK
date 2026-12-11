#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENDEPTHOCCLUSIONPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E14E60)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PVFeature_GreenDepthOcclusionPass_PassData_TypeDefinitionIndex = 47845;

	class PVFeature_GreenDepthOcclusionPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Material* material; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle greenColor; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depthAfter; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle output; // 0x28
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depthBefore; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENDEPTHOCCLUSIONPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
