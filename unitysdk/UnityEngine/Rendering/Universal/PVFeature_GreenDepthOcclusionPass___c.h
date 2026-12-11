#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class PVFeature_GreenDepthOcclusionPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENDEPTHOCCLUSIONPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E14E70)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENDEPTHOCCLUSIONPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E14EB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENDEPTHOCCLUSIONPASS___C__RECORDRENDERGRAPH_B__6_0_OFFSET UNITYSDK_OFFSET(0x14E14EC0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PVFeature_GreenDepthOcclusionPass___c_TypeDefinitionIndex = 47846;

	class PVFeature_GreenDepthOcclusionPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__6_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_GreenDepthOcclusionPass___c_TypeDefinitionIndex)->GetStaticField(0x29740, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_GreenDepthOcclusionPass___c_TypeDefinitionIndex)->GetStaticField(0x29748, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENDEPTHOCCLUSIONPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENDEPTHOCCLUSIONPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__6_0(::UnityEngine::Rendering::Universal::PVFeature_GreenDepthOcclusionPass_PassData* AC63F4234E5AC364, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PVFeature_GreenDepthOcclusionPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENDEPTHOCCLUSIONPASS___C__RECORDRENDERGRAPH_B__6_0_OFFSET))(this, AC63F4234E5AC364, EFF8DE3240CAF48C);
		}
	};
}
