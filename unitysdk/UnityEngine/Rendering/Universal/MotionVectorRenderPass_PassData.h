#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DebugVertexHeatmap_PassData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetBinding.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD77D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MotionVectorRenderPass_PassData_TypeDefinitionIndex = 47747;

	class MotionVectorRenderPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Material* objectMaterial; // 0x10
		::UnityEngine::Material* cameraMaterial; // 0x18
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x20
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* gbuffers; // 0x4C8
		::UnityEngine::Rendering::RenderTargetBinding rtBindings; // 0x4D0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepthTexture; // 0x528
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle motionVectorColor; // 0x530
		::System::Boolean drawOutlineMV; // 0x538
		::System::Byte _padding0[0x3];
		::System::UInt32 renderingLayerMask; // 0x53C
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle motionVectorDepth; // 0x540
		::UnityEngine::Rendering::Universal::DebugVertexHeatmap_PassData vertexHeatmapData; // 0x548

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORRENDERPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
