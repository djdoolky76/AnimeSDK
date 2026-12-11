#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class OpaqueAlphaFeature_OpaqueAlphaPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE_OPAQUEALPHAPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DC7C80)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE_OPAQUEALPHAPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC7CC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE_OPAQUEALPHAPASS___C__RECORDRENDERGRAPH_B__5_0_OFFSET UNITYSDK_OFFSET(0x14DC7CD0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OpaqueAlphaFeature_OpaqueAlphaPass___c_TypeDefinitionIndex = 47698;

	class OpaqueAlphaFeature_OpaqueAlphaPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__5_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(OpaqueAlphaFeature_OpaqueAlphaPass___c_TypeDefinitionIndex)->GetStaticField(0x29390, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OpaqueAlphaFeature_OpaqueAlphaPass___c_TypeDefinitionIndex)->GetStaticField(0x29398, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE_OPAQUEALPHAPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE_OPAQUEALPHAPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__5_0(::UnityEngine::Rendering::Universal::Internal::OpaqueAlphaFeature_OpaqueAlphaPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::OpaqueAlphaFeature_OpaqueAlphaPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE_OPAQUEALPHAPASS___C__RECORDRENDERGRAPH_B__5_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
