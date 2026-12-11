#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class PVFeature_GreenTransparentPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E15710)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E15750)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS___C__RECORDRENDERGRAPH_B__6_0_OFFSET UNITYSDK_OFFSET(0x14E15760)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PVFeature_GreenTransparentPass___c_TypeDefinitionIndex = 47849;

	class PVFeature_GreenTransparentPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__6_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_GreenTransparentPass___c_TypeDefinitionIndex)->GetStaticField(0x29818, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_GreenTransparentPass___c_TypeDefinitionIndex)->GetStaticField(0x29820, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__6_0(::UnityEngine::Rendering::Universal::PVFeature_GreenTransparentPass_PassData* AC63F4234E5AC364, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PVFeature_GreenTransparentPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS___C__RECORDRENDERGRAPH_B__6_0_OFFSET))(this, AC63F4234E5AC364, EFF8DE3240CAF48C);
		}
	};
}
