#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class ScatterBlurFeature_ScatterBlurPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xADB6D20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0xADB6D60)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS___C__RECORDRENDERGRAPH_B__9_0_OFFSET UNITYSDK_OFFSET(0xADB6D70)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScatterBlurFeature_ScatterBlurPass___c_TypeDefinitionIndex = 5195;

	class ScatterBlurFeature_ScatterBlurPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ScatterBlurFeature_ScatterBlurPass___c_TypeDefinitionIndex)->GetStaticField(0xB4A0, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__9_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScatterBlurFeature_ScatterBlurPass___c_TypeDefinitionIndex)->GetStaticField(0xB4A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__9_0(::UnityEngine::Rendering::Universal::ScatterBlurFeature_ScatterBlurPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScatterBlurFeature_ScatterBlurPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_SCATTERBLURPASS___C__RECORDRENDERGRAPH_B__9_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
