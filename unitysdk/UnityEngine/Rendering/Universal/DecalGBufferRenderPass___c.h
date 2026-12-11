#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class DecalGBufferRenderPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F12CB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14F12CD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS___C__RECORDRENDERGRAPH_B__10_0_OFFSET UNITYSDK_OFFSET(0x14F12CE0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalGBufferRenderPass___c_TypeDefinitionIndex = 48453;

	class DecalGBufferRenderPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DecalGBufferRenderPass___c_TypeDefinitionIndex)->GetStaticField(0x29E48, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__10_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DecalGBufferRenderPass___c_TypeDefinitionIndex)->GetStaticField(0x29E50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__10_0(::UnityEngine::Rendering::Universal::DecalGBufferRenderPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalGBufferRenderPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS___C__RECORDRENDERGRAPH_B__10_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
