#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering::Universal { class SurfelSpawnPass; }
namespace UnityEngine::Rendering::Universal { class SurfelSpawnPass_RDGPassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELSPAWNPASS___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14D76270)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELSPAWNPASS___C__DISPLAYCLASS5_0__RECORDRENDERGRAPH_B__0_OFFSET UNITYSDK_OFFSET(0x14D76290)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelSpawnPass___c__DisplayClass5_0_TypeDefinitionIndex = 47497;

	class SurfelSpawnPass___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::SurfelSpawnPass* __4__this; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* renderGraph; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELSPAWNPASS___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__0(::UnityEngine::Rendering::Universal::SurfelSpawnPass_RDGPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SurfelSpawnPass_RDGPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELSPAWNPASS___C__DISPLAYCLASS5_0__RECORDRENDERGRAPH_B__0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
