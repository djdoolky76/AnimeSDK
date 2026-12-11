#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class SplatFeature_SplatCanvasPass_Data; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E5FE80)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E5FEA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS___C__RECORDRENDERGRAPH_B__15_0_OFFSET UNITYSDK_OFFSET(0x14E5FEB0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int SplatFeature_SplatCanvasPass___c_TypeDefinitionIndex = 48024;

	class SplatFeature_SplatCanvasPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__15_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(SplatFeature_SplatCanvasPass___c_TypeDefinitionIndex)->GetStaticField(0x29950, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SplatFeature_SplatCanvasPass___c_TypeDefinitionIndex)->GetStaticField(0x29958, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__15_0(::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatCanvasPass_Data* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatCanvasPass_Data*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS___C__RECORDRENDERGRAPH_B__15_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
