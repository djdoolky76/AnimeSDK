#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_MERGEPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7B0B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistanceFieldCloud_DistanceFiledCloudTracingPass_MergePassData_TypeDefinitionIndex = 47513;

	class DistanceFieldCloud_DistanceFiledCloudTracingPass_MergePassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::CommandBuffer* cmd; // 0x10
		::UnityEngine::Material* mat; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cloudTransmittance; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cloudColor; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS_MERGEPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
