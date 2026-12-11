#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DistanceFieldCloud_CloudTraceResolution.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_TRACEPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7B080)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistanceFieldCloud_DistanceFiledCloudTracingPass_TracePassData_TypeDefinitionIndex = 47510;

	class DistanceFieldCloud_DistanceFiledCloudTracingPass_TracePassData : public ::System::Object
	{
	public:
		::UnityEngine::Camera* mainCam; // 0x10
		::UnityEngine::ComputeShader* traceShader; // 0x18
		::UnityEngine::Rendering::CommandBuffer* cmd; // 0x20
		::System::Int32 halfWidth; // 0x28
		::System::Int32 halfHeight; // 0x2C
		::System::Int32 quarterHeight; // 0x30
		::UnityEngine::Vector4 cloudLightColor; // 0x34
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cloudColor; // 0x44
		::System::Int32 quarterWidth; // 0x4C
		::UnityEngine::Rendering::Universal::DistanceFieldCloud_CloudTraceResolution resolution; // 0x50
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cloudTransmittance; // 0x54
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle jitteredCBQuarterDepth; // 0x5C
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle jitterIndex; // 0x64
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cloudDepth; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_TRACEPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
