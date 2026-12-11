#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_RDGPassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EFBDB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFBDD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS___C__RECORDRENDERGRAPH_B__24_0_OFFSET UNITYSDK_OFFSET(0x14EFBDE0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass___c_TypeDefinitionIndex = 48380;

	class ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass___c_TypeDefinitionIndex)->GetStaticField(0x2A020, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__24_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass___c_TypeDefinitionIndex)->GetStaticField(0x2A028, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__24_0(::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_RDGPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass_RDGPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_SCREENSPACEREFLECTIONPASS___C__RECORDRENDERGRAPH_B__24_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
