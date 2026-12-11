#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class DistortionPassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D4D820)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4D860)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS___C__RECORDRENDERGRAPH_B__16_0_OFFSET UNITYSDK_OFFSET(0x14D4D870)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistortionPass___c_TypeDefinitionIndex = 47348;

	class DistortionPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DistortionPass___c_TypeDefinitionIndex)->GetStaticField(0x290A8, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::UnityEngine::Rendering::Universal::DistortionPassData*>** StaticGet___9__16_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::UnityEngine::Rendering::Universal::DistortionPassData*>**)Il2CppClass::FromTypeDefinitionIndex(DistortionPass___c_TypeDefinitionIndex)->GetStaticField(0x290B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__16_0(::UnityEngine::Rendering::Universal::DistortionPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DistortionPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONPASS___C__RECORDRENDERGRAPH_B__16_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
