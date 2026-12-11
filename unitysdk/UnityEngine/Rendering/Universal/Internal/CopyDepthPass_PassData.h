#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBB8B0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int CopyDepthPass_PassData_TypeDefinitionIndex = 47665;

	class CopyDepthPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Material* copyDepthMaterial; // 0x10
		::UnityEngine::Rendering::CommandBuffer* cmd; // 0x18
		::UnityEngine::Rendering::Universal::CameraData cameraData; // 0x20
		::System::String* texName; // 0x3D8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle destination; // 0x3E0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle source; // 0x3E8
		::System::Boolean copyToDepth; // 0x3F0
		::System::Boolean copyResolvedDepth; // 0x3F1
		::System::Byte _padding0[0x2];
		::System::Int32 msaaSamples; // 0x3F4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
