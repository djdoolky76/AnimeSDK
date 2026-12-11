#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering::Universal { class DistanceFieldCloud_DistanceFiledCloudTracingPass_ReconstructPassData; }
namespace UnityEngine::Rendering::Universal { class DistanceFieldCloud_DistanceFiledCloudTracingPass_UpsamplePassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS___C__DISPLAYCLASS23_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7AFD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS___C__DISPLAYCLASS23_0__RECORDRENDERGRAPH_B__1_OFFSET UNITYSDK_OFFSET(0x14D7B840)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS___C__DISPLAYCLASS23_0__RECORDRENDERGRAPH_B__2_OFFSET UNITYSDK_OFFSET(0x14D7C0E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistanceFieldCloud_DistanceFiledCloudTracingPass___c__DisplayClass23_0_TypeDefinitionIndex = 47515;

	class DistanceFieldCloud_DistanceFiledCloudTracingPass___c__DisplayClass23_0 : public ::System::Object
	{
	public:
		::System::Int32 halfHeight; // 0x10
		::System::Boolean useHistory; // 0x14
		::System::Byte _padding0[0x3];
		::System::Int32 halfWidth; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS___C__DISPLAYCLASS23_0__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__1(::UnityEngine::Rendering::Universal::DistanceFieldCloud_DistanceFiledCloudTracingPass_ReconstructPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DistanceFieldCloud_DistanceFiledCloudTracingPass_ReconstructPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS___C__DISPLAYCLASS23_0__RECORDRENDERGRAPH_B__1_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void _RecordRenderGraph_b__2(::UnityEngine::Rendering::Universal::DistanceFieldCloud_DistanceFiledCloudTracingPass_UpsamplePassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DistanceFieldCloud_DistanceFiledCloudTracingPass_UpsamplePassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS___C__DISPLAYCLASS23_0__RECORDRENDERGRAPH_B__2_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
