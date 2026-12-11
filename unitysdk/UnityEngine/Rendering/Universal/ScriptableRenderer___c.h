#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer_DrawGizmosPassData; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer_PassData; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer_VFXProcessCameraPassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DAF860)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14DAF880)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER___C__DRAWRENDERGRAPHGIZMOS_B__150_0_OFFSET UNITYSDK_OFFSET(0x14DB0460)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER___C__INITRENDERGRAPHFRAME_B__145_0_OFFSET UNITYSDK_OFFSET(0x14DAF890)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER___C__PROCESSVFXCAMERACOMMAND_B__147_0_OFFSET UNITYSDK_OFFSET(0x14DAFF50)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER___C__SETUPRENDERGRAPHCAMERAPROPERTIES_B__148_0_OFFSET UNITYSDK_OFFSET(0x14DB00D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScriptableRenderer___c_TypeDefinitionIndex = 47621;

	class ScriptableRenderer___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__145_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer___c_TypeDefinitionIndex)->GetStaticField(0x29560, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__147_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer___c_TypeDefinitionIndex)->GetStaticField(0x29568, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__148_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer___c_TypeDefinitionIndex)->GetStaticField(0x29570, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__150_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer___c_TypeDefinitionIndex)->GetStaticField(0x29578, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer___c_TypeDefinitionIndex)->GetStaticField(0x29580, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER___C__CTOR_OFFSET))(this);
		}

		::System::Void _InitRenderGraphFrame_b__145_0(::UnityEngine::Rendering::Universal::ScriptableRenderer_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B6B1EF9EE184DA03)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER___C__INITRENDERGRAPHFRAME_B__145_0_OFFSET))(this, AB86B43DFE29D347, B6B1EF9EE184DA03);
		}

		::System::Void _ProcessVFXCameraCommand_b__147_0(::UnityEngine::Rendering::Universal::ScriptableRenderer_VFXProcessCameraPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer_VFXProcessCameraPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER___C__PROCESSVFXCAMERACOMMAND_B__147_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void _SetupRenderGraphCameraProperties_b__148_0(::UnityEngine::Rendering::Universal::ScriptableRenderer_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER___C__SETUPRENDERGRAPHCAMERAPROPERTIES_B__148_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void _DrawRenderGraphGizmos_b__150_0(::UnityEngine::Rendering::Universal::ScriptableRenderer_DrawGizmosPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B6B1EF9EE184DA03)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer_DrawGizmosPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER___C__DRAWRENDERGRAPHGIZMOS_B__150_0_OFFSET))(this, AB86B43DFE29D347, B6B1EF9EE184DA03);
		}
	};
}
