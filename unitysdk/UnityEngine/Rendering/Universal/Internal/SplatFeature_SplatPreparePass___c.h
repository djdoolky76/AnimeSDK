#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class SplatFeature_SplatPreparePass_PrepareData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPREPAREPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E5DEE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPREPAREPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E5DF20)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPREPAREPASS___C__RECORDRENDERGRAPH_B__6_0_OFFSET UNITYSDK_OFFSET(0x14E5DF30)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int SplatFeature_SplatPreparePass___c_TypeDefinitionIndex = 48020;

	class SplatFeature_SplatPreparePass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__6_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(SplatFeature_SplatPreparePass___c_TypeDefinitionIndex)->GetStaticField(0x29970, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SplatFeature_SplatPreparePass___c_TypeDefinitionIndex)->GetStaticField(0x29978, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPREPAREPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPREPAREPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__6_0(::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatPreparePass_PrepareData* AA42009FA25CF70C, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatPreparePass_PrepareData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPREPAREPASS___C__RECORDRENDERGRAPH_B__6_0_OFFSET))(this, AA42009FA25CF70C, EFF8DE3240CAF48C);
		}
	};
}
