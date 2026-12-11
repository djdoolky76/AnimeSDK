#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class AOVolumeFeature_AOVolumePass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D97A70)
#define UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D97A90)
#define UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS___C__RECORDRENDERGRAPH_B__6_0_OFFSET UNITYSDK_OFFSET(0x14D97AA0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int AOVolumeFeature_AOVolumePass___c_TypeDefinitionIndex = 47577;

	class AOVolumeFeature_AOVolumePass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AOVolumeFeature_AOVolumePass___c_TypeDefinitionIndex)->GetStaticField(0x292D8, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__6_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AOVolumeFeature_AOVolumePass___c_TypeDefinitionIndex)->GetStaticField(0x292E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__6_0(::UnityEngine::Rendering::Universal::AOVolumeFeature_AOVolumePass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::AOVolumeFeature_AOVolumePass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS___C__RECORDRENDERGRAPH_B__6_0_OFFSET))(this, AB86B43DFE29D347, B3A520062982CAA4);
		}
	};
}
