#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class GrassMotionFeature_GrassMotionPass_Data; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D188D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D188F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS___C__RECORDRENDERGRAPH_B__22_0_OFFSET UNITYSDK_OFFSET(0x14D18900)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int GrassMotionFeature_GrassMotionPass___c_TypeDefinitionIndex = 47200;

	class GrassMotionFeature_GrassMotionPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__22_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GrassMotionFeature_GrassMotionPass___c_TypeDefinitionIndex)->GetStaticField(0x292A0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GrassMotionFeature_GrassMotionPass___c_TypeDefinitionIndex)->GetStaticField(0x292A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__22_0(::UnityEngine::Rendering::Universal::Internal::GrassMotionFeature_GrassMotionPass_Data* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::GrassMotionFeature_GrassMotionPass_Data*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_GRASSMOTIONPASS___C__RECORDRENDERGRAPH_B__22_0_OFFSET))(this, AB86B43DFE29D347, B3A520062982CAA4);
		}
	};
}
