#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanInfoFeature_OceanInfoPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D68480)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D684A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS___C__RECORDRENDERGRAPH_B__18_0_OFFSET UNITYSDK_OFFSET(0x14D684B0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OceanInfoFeature_OceanInfoPass___c_TypeDefinitionIndex = 47458;

	class OceanInfoFeature_OceanInfoPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OceanInfoFeature_OceanInfoPass___c_TypeDefinitionIndex)->GetStaticField(0x29110, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__18_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(OceanInfoFeature_OceanInfoPass___c_TypeDefinitionIndex)->GetStaticField(0x29118, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__18_0(::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_OceanInfoPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::OceanInfoFeature_OceanInfoPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANINFOFEATURE_OCEANINFOPASS___C__RECORDRENDERGRAPH_B__18_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
