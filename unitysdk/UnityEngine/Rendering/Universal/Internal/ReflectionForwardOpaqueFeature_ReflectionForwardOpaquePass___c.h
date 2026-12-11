#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class ReflectionForwardOpaqueFeature_ReflectionForwardOpaquePass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D692E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D69300)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS___C__RECORDRENDERGRAPH_B__8_0_OFFSET UNITYSDK_OFFSET(0x14D69310)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ReflectionForwardOpaqueFeature_ReflectionForwardOpaquePass___c_TypeDefinitionIndex = 47471;

	class ReflectionForwardOpaqueFeature_ReflectionForwardOpaquePass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__8_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ReflectionForwardOpaqueFeature_ReflectionForwardOpaquePass___c_TypeDefinitionIndex)->GetStaticField(0x29120, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReflectionForwardOpaqueFeature_ReflectionForwardOpaquePass___c_TypeDefinitionIndex)->GetStaticField(0x29128, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__8_0(::UnityEngine::Rendering::Universal::Internal::ReflectionForwardOpaqueFeature_ReflectionForwardOpaquePass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::ReflectionForwardOpaqueFeature_ReflectionForwardOpaquePass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS___C__RECORDRENDERGRAPH_B__8_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
