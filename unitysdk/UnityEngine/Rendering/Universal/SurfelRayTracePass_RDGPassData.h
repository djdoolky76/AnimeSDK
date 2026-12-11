#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering::Universal { class SurfelGI_SurfelGIPerFrameData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS_RDGPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D26210)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelRayTracePass_RDGPassData_TypeDefinitionIndex = 47233;

	class SurfelRayTracePass_RDGPassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIPerFrameData* PerFrameData; // 0x10
		::UnityEngine::Camera* Cam; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_GBufferNormal; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle SkyViewLut; // 0x28
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_CameraDepthTexture; // 0x30
		::UnityEngine::Vector3 MainLightDir; // 0x38
		::UnityEngine::Vector3 MainLightColor; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELRAYTRACEPASS_RDGPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
