#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_UPSAMPLEPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7B0A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistanceFieldCloud_DistanceFiledCloudTracingPass_UpsamplePassData_TypeDefinitionIndex = 47512;

	class DistanceFieldCloud_DistanceFiledCloudTracingPass_UpsamplePassData : public ::System::Object
	{
	public:
		::UnityEngine::ComputeShader* blurCompute; // 0x10
		::UnityEngine::Material* mat; // 0x18
		::UnityEngine::Rendering::CommandBuffer* cmd; // 0x20
		::UnityEngine::Vector4 uvScale; // 0x28
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle blurredTransmittance; // 0x38
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle reconstructColor; // 0x40
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle reconstructDepth; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_UPSAMPLEPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
