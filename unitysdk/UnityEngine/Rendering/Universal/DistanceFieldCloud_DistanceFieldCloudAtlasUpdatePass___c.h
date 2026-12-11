#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class DistanceFieldCloud_DistanceFieldCloudAtlasUpdatePass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFIELDCLOUDATLASUPDATEPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D78E50)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFIELDCLOUDATLASUPDATEPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D78E90)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFIELDCLOUDATLASUPDATEPASS___C__RECORDRENDERGRAPH_B__3_0_OFFSET UNITYSDK_OFFSET(0x14D78EA0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistanceFieldCloud_DistanceFieldCloudAtlasUpdatePass___c_TypeDefinitionIndex = 47507;

	class DistanceFieldCloud_DistanceFieldCloudAtlasUpdatePass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__3_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DistanceFieldCloud_DistanceFieldCloudAtlasUpdatePass___c_TypeDefinitionIndex)->GetStaticField(0x29508, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DistanceFieldCloud_DistanceFieldCloudAtlasUpdatePass___c_TypeDefinitionIndex)->GetStaticField(0x29510, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFIELDCLOUDATLASUPDATEPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFIELDCLOUDATLASUPDATEPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__3_0(::UnityEngine::Rendering::Universal::DistanceFieldCloud_DistanceFieldCloudAtlasUpdatePass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DistanceFieldCloud_DistanceFieldCloudAtlasUpdatePass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFIELDCLOUDATLASUPDATEPASS___C__RECORDRENDERGRAPH_B__3_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
