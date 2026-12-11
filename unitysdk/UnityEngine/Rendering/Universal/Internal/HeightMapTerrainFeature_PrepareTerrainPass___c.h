#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class HeightMapTerrainFeature_PrepareTerrainPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E9EBF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E9EC30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS___C__RECORDRENDERGRAPH_B__39_0_OFFSET UNITYSDK_OFFSET(0x14E9EC40)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int HeightMapTerrainFeature_PrepareTerrainPass___c_TypeDefinitionIndex = 48211;

	class HeightMapTerrainFeature_PrepareTerrainPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainFeature_PrepareTerrainPass___c_TypeDefinitionIndex)->GetStaticField(0x29C80, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__39_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainFeature_PrepareTerrainPass___c_TypeDefinitionIndex)->GetStaticField(0x29C88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__39_0(::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_PrepareTerrainPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_PrepareTerrainPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_PREPARETERRAINPASS___C__RECORDRENDERGRAPH_B__39_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
