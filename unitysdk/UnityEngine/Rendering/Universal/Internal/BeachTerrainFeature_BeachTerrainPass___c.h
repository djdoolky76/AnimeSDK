#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class BeachTerrainFeature_BeachTerrainPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14ED8160)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14ED8180)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS___C__RECORDRENDERGRAPH_B__46_0_OFFSET UNITYSDK_OFFSET(0x14ED8190)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BeachTerrainFeature_BeachTerrainPass___c_TypeDefinitionIndex = 48317;

	class BeachTerrainFeature_BeachTerrainPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__46_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BeachTerrainFeature_BeachTerrainPass___c_TypeDefinitionIndex)->GetStaticField(0x29C60, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BeachTerrainFeature_BeachTerrainPass___c_TypeDefinitionIndex)->GetStaticField(0x29C68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__46_0(::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_BeachTerrainPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_BeachTerrainPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_BEACHTERRAINPASS___C__RECORDRENDERGRAPH_B__46_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
