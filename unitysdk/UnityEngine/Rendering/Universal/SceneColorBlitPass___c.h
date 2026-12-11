#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class SceneColorBlitPassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DB9340)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB9360)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS___C__RECORDCOPYCOLORPASS_B__10_0_OFFSET UNITYSDK_OFFSET(0x14DB9370)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS___C__RECORDDRAWOBJECTSPASS_B__11_0_OFFSET UNITYSDK_OFFSET(0x14DB93B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SceneColorBlitPass___c_TypeDefinitionIndex = 47660;

	class SceneColorBlitPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneColorBlitPass___c_TypeDefinitionIndex)->GetStaticField(0x29588, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::UnityEngine::Rendering::Universal::SceneColorBlitPassData*>** StaticGet___9__10_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::UnityEngine::Rendering::Universal::SceneColorBlitPassData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneColorBlitPass___c_TypeDefinitionIndex)->GetStaticField(0x29590, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::UnityEngine::Rendering::Universal::SceneColorBlitPassData*>** StaticGet___9__11_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::UnityEngine::Rendering::Universal::SceneColorBlitPassData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneColorBlitPass___c_TypeDefinitionIndex)->GetStaticField(0x29598, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordCopyColorPass_b__10_0(::UnityEngine::Rendering::Universal::SceneColorBlitPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SceneColorBlitPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS___C__RECORDCOPYCOLORPASS_B__10_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void _RecordDrawObjectsPass_b__11_0(::UnityEngine::Rendering::Universal::SceneColorBlitPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SceneColorBlitPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITPASS___C__RECORDDRAWOBJECTSPASS_B__11_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
