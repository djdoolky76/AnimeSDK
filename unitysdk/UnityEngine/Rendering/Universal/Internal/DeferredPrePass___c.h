#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class DeferredPrePass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DFC0C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFC100)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS___C__RECORDRENDERGRAPH_B__5_0_OFFSET UNITYSDK_OFFSET(0x14DFC110)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DeferredPrePass___c_TypeDefinitionIndex = 47799;

	class DeferredPrePass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__5_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DeferredPrePass___c_TypeDefinitionIndex)->GetStaticField(0x296B8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DeferredPrePass___c_TypeDefinitionIndex)->GetStaticField(0x296C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__5_0(::UnityEngine::Rendering::Universal::Internal::DeferredPrePass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::DeferredPrePass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS___C__RECORDRENDERGRAPH_B__5_0_OFFSET))(this, AB86B43DFE29D347, B3A520062982CAA4);
		}
	};
}
