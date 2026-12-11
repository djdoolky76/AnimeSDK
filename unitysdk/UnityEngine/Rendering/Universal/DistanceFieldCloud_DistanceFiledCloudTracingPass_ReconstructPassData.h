#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_RECONSTRUCTPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7B090)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistanceFieldCloud_DistanceFiledCloudTracingPass_ReconstructPassData_TypeDefinitionIndex = 47511;

	class DistanceFieldCloud_DistanceFiledCloudTracingPass_ReconstructPassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::CommandBuffer* cmd; // 0x10
		::UnityEngine::ComputeShader* reconstructShader; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle historyColor; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle jitteredCBQuarterDepth; // 0x28
		::UnityEngine::Matrix4x4 reprojMatrix; // 0x30
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle CBHalfDepth; // 0x70
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle jitterIndex; // 0x78
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cloudColor; // 0x80
		::System::Int32 reconstructHeight; // 0x88
		::System::Boolean useHistory; // 0x8C
		::System::Byte _padding0[0x3];
		::System::Int32 reconstructWidth; // 0x90
		::System::Int32 tracedHeight; // 0x94
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle historyDepth; // 0x98
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cloudTransmittance; // 0xA0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle reconstructColor; // 0xA8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle reconstructDepth; // 0xB0
		::System::Int32 tracedWidth; // 0xB8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cloudDepth; // 0xBC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_RECONSTRUCTPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
