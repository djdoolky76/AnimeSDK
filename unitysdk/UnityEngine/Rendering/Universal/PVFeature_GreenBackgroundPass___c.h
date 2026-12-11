#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class PVFeature_GreenBackgroundPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E14310)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E14350)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS___C__RECORDRENDERGRAPH_B__10_0_OFFSET UNITYSDK_OFFSET(0x14E14360)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PVFeature_GreenBackgroundPass___c_TypeDefinitionIndex = 47843;

	class PVFeature_GreenBackgroundPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_GreenBackgroundPass___c_TypeDefinitionIndex)->GetStaticField(0x29808, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__10_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_GreenBackgroundPass___c_TypeDefinitionIndex)->GetStaticField(0x29810, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__10_0(::UnityEngine::Rendering::Universal::PVFeature_GreenBackgroundPass_PassData* AC63F4234E5AC364, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PVFeature_GreenBackgroundPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENBACKGROUNDPASS___C__RECORDRENDERGRAPH_B__10_0_OFFSET))(this, AC63F4234E5AC364, EFF8DE3240CAF48C);
		}
	};
}
