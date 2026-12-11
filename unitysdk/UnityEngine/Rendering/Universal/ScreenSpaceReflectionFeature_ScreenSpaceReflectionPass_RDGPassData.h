#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceReflectionFeature_SSRSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_RDGPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFBDA0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_RDGPassData_TypeDefinitionIndex = 48379;

	class ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_RDGPassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings* m_SsrSettings; // 0x10
		::UnityEngine::Material* m_Mat; // 0x18
		::UnityEngine::Rendering::CommandBuffer* m_Cmd; // 0x20
		::UnityEngine::Camera* m_MainCam; // 0x28
		::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings* m_WaterSsrSettings; // 0x30
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_ReflBufRT; // 0x38
		::UnityEngine::Vector2Int m_CameraDescSize; // 0x40
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_GBufferColor; // 0x48
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_ReflBlurBufRT; // 0x50
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_CameraDepthTexture; // 0x58
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_SsrMaskRT; // 0x60
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_CameraColorHistory; // 0x68
		::UnityEngine::Matrix4x4 m_WaterCurViewProj; // 0x70
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_CameraColorTexture; // 0xB0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle ssr; // 0xB8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_GBufferNormal; // 0xC0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_SSRHiZRT; // 0xC8
		::UnityEngine::Matrix4x4 m_WaterPrevViewProj; // 0xD0
		::UnityEngine::Vector2Int m_CameraColorHistorySize; // 0x110
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_GBufferRoughness; // 0x118
		::System::Boolean m_UseColorHistory; // 0x120
		::System::Boolean m_WaterUseColorHistory; // 0x121
		::System::Boolean m_HasMotionMatrices; // 0x122
		::System::Byte _padding0[0x1];
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_SSRHiZRTTemp; // 0x124

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS_RDGPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
