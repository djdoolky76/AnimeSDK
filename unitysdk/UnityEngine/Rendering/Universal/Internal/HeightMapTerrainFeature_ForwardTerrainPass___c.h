#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class HeightMapTerrainFeature_ForwardTerrainPass_ForwardPassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_FORWARDTERRAINPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E9F320)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_FORWARDTERRAINPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E9F360)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_FORWARDTERRAINPASS___C__RECORDRENDERGRAPH_B__4_0_OFFSET UNITYSDK_OFFSET(0x14E9F370)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int HeightMapTerrainFeature_ForwardTerrainPass___c_TypeDefinitionIndex = 48214;

	class HeightMapTerrainFeature_ForwardTerrainPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainFeature_ForwardTerrainPass___c_TypeDefinitionIndex)->GetStaticField(0x29C70, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__4_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainFeature_ForwardTerrainPass___c_TypeDefinitionIndex)->GetStaticField(0x29C78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_FORWARDTERRAINPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_FORWARDTERRAINPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__4_0(::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_ForwardTerrainPass_ForwardPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_ForwardTerrainPass_ForwardPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_FORWARDTERRAINPASS___C__RECORDRENDERGRAPH_B__4_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
