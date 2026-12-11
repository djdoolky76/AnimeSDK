#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class DistanceFieldCloud_DistanceFiledCloudTracingPass_MergePassData; }
namespace UnityEngine::Rendering::Universal { class DistanceFieldCloud_DistanceFiledCloudTracingPass_TracePassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D7B0C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7B100)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS___C__RECORDRENDERGRAPH_B__23_0_OFFSET UNITYSDK_OFFSET(0x14D7B110)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS___C__RECORDRENDERGRAPH_B__23_3_OFFSET UNITYSDK_OFFSET(0x14D7B6D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistanceFieldCloud_DistanceFiledCloudTracingPass___c_TypeDefinitionIndex = 47514;

	class DistanceFieldCloud_DistanceFiledCloudTracingPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__23_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DistanceFieldCloud_DistanceFiledCloudTracingPass___c_TypeDefinitionIndex)->GetStaticField(0x29518, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DistanceFieldCloud_DistanceFiledCloudTracingPass___c_TypeDefinitionIndex)->GetStaticField(0x29520, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__23_3()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DistanceFieldCloud_DistanceFiledCloudTracingPass___c_TypeDefinitionIndex)->GetStaticField(0x29528, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__23_0(::UnityEngine::Rendering::Universal::DistanceFieldCloud_DistanceFiledCloudTracingPass_TracePassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DistanceFieldCloud_DistanceFiledCloudTracingPass_TracePassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS___C__RECORDRENDERGRAPH_B__23_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void _RecordRenderGraph_b__23_3(::UnityEngine::Rendering::Universal::DistanceFieldCloud_DistanceFiledCloudTracingPass_MergePassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DistanceFieldCloud_DistanceFiledCloudTracingPass_MergePassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFILEDCLOUDTRACINGPASS___C__RECORDRENDERGRAPH_B__23_3_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
