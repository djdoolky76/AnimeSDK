#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_RDGPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAA89A60)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BuildHizMipsFeature_BuildHiZPass_RDGPassData_TypeDefinitionIndex = 3955;

	class BuildHizMipsFeature_BuildHiZPass_RDGPassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::CommandBuffer* m_Cmd; // 0x10
		::UnityEngine::Camera* m_Cam; // 0x18
		::UnityEngine::ComputeShader* m_HiZShader; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* m_RTTempOutputs; // 0x28
		::UnityEngine::RenderTexture* m_rtHiZ; // 0x30
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_CameraDepthTexture; // 0x38
		::System::Single m_CamVelFlickerThres; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS_RDGPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
