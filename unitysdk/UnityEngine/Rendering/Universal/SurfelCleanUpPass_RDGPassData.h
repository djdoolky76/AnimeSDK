#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering::Universal { class SurfelGI_SurfelGIPerFrameData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELCLEANUPPASS_RDGPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF6A50)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelCleanUpPass_RDGPassData_TypeDefinitionIndex = 47781;

	class SurfelCleanUpPass_RDGPassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIPerFrameData* PerFrameData; // 0x10
		::UnityEngine::Camera* m_Cam; // 0x18
		::System::Int32 m_ScreenHeight; // 0x20
		::System::Int32 m_ScreenWidth; // 0x24
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_GBufferNormal; // 0x28
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_CameraDepthTexture; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELCLEANUPPASS_RDGPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
