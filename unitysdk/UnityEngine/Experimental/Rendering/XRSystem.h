#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/XRPassCreateInfo.h"
#include "unitysdk/UnityEngine/Rendering/FoveatedRenderingCaps.h"
#include "unitysdk/UnityEngine/Rendering/MSAASamples.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Experimental::Rendering { class XRLayout; }
namespace UnityEngine::Experimental::Rendering { class XRPass; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_CREATEDEFAULTLAYOUT_OFFSET UNITYSDK_OFFSET(0x14D09B90)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D0A280)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_ENDLAYOUT_OFFSET UNITYSDK_OFFSET(0x14D09960)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_GETDISPLAYMSAASAMPLES_OFFSET UNITYSDK_OFFSET(0x14D0A210)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_GET_DISPLAYACTIVE_OFFSET UNITYSDK_OFFSET(0x14D099F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_GET_DUMPDEBUGINFO_OFFSET UNITYSDK_OFFSET(0x14D09930)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_GET_FOVEATEDRENDERINGCAPS_OFFSET UNITYSDK_OFFSET(0x14D0A1E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_GET_ISHDRDISPLAYOUTPUTACTIVE_OFFSET UNITYSDK_OFFSET(0x14D09D80)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_GET_SINGLEPASSALLOWED_OFFSET UNITYSDK_OFFSET(0x14D09D40)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14D09D90)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_NEWLAYOUT_OFFSET UNITYSDK_OFFSET(0x14D09A10)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_RECONFIGUREPASS_OFFSET UNITYSDK_OFFSET(0x14D09A00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_REFRESHDEVICEINFO_OFFSET UNITYSDK_OFFSET(0x14D09AB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_RENDERMIRRORVIEW_OFFSET UNITYSDK_OFFSET(0x14D09D70)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_SETDISPLAYMSAASAMPLES_OFFSET UNITYSDK_OFFSET(0x14D0A190)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_SETDISPLAYZRANGE_OFFSET UNITYSDK_OFFSET(0x14D0A270)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_SETLAYOUTOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14D09AC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_SETRENDERSCALE_OFFSET UNITYSDK_OFFSET(0x14D09BA0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_SET_DUMPDEBUGINFO_OFFSET UNITYSDK_OFFSET(0x14D09D10)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_SET_FOVEATEDRENDERINGCAPS_OFFSET UNITYSDK_OFFSET(0x14D09BB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_SET_SINGLEPASSALLOWED_OFFSET UNITYSDK_OFFSET(0x14D0A240)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_XRSYSTEMINIT_OFFSET UNITYSDK_OFFSET(0x14D09AF0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D09BE0)

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int XRSystem_TypeDefinitionIndex = 54554;

	class XRSystem : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::XRLayout** StaticGet_s_Layout()
		{
			return (::UnityEngine::Experimental::Rendering::XRLayout**)Il2CppClass::FromTypeDefinitionIndex(XRSystem_TypeDefinitionIndex)->GetStaticField(0x28298, 2);
		}
		static ::System::Func_2<::UnityEngine::Experimental::Rendering::XRPassCreateInfo, ::UnityEngine::Experimental::Rendering::XRPass*>** StaticGet_s_PassAllocator()
		{
			return (::System::Func_2<::UnityEngine::Experimental::Rendering::XRPassCreateInfo, ::UnityEngine::Experimental::Rendering::XRPass*>**)Il2CppClass::FromTypeDefinitionIndex(XRSystem_TypeDefinitionIndex)->GetStaticField(0x282A0, 2);
		}
		static ::System::Action_2<::UnityEngine::Experimental::Rendering::XRLayout*, ::UnityEngine::Camera*>** StaticGet_s_LayoutOverride()
		{
			return (::System::Action_2<::UnityEngine::Experimental::Rendering::XRLayout*, ::UnityEngine::Camera*>**)Il2CppClass::FromTypeDefinitionIndex(XRSystem_TypeDefinitionIndex)->GetStaticField(0x282A8, 2);
		}
		static ::UnityEngine::Material** StaticGet_s_MirrorViewMaterial()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(XRSystem_TypeDefinitionIndex)->GetStaticField(0x282B0, 2);
		}
		static ::UnityEngine::Material** StaticGet_s_OcclusionMeshMaterial()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(XRSystem_TypeDefinitionIndex)->GetStaticField(0x282B8, 2);
		}
		static ::UnityEngine::Experimental::Rendering::XRPass** StaticGet_emptyPass()
		{
			return (::UnityEngine::Experimental::Rendering::XRPass**)Il2CppClass::FromTypeDefinitionIndex(XRSystem_TypeDefinitionIndex)->GetStaticField(0x282C0, 2);
		}
		static ::System::Boolean* StaticGet__dumpDebugInfo_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(XRSystem_TypeDefinitionIndex)->GetStaticField(0xAA44, 1);
		}
		static ::System::Boolean* StaticGet__singlePassAllowed_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(XRSystem_TypeDefinitionIndex)->GetStaticField(0xAA45, 1);
		}
		static ::UnityEngine::Rendering::MSAASamples* StaticGet_s_MSAASamples()
		{
			return (::UnityEngine::Rendering::MSAASamples*)Il2CppClass::FromTypeDefinitionIndex(XRSystem_TypeDefinitionIndex)->GetStaticField(0xAA48, 1);
		}
		static ::UnityEngine::Rendering::FoveatedRenderingCaps* StaticGet__foveatedRenderingCaps_k__BackingField()
		{
			return (::UnityEngine::Rendering::FoveatedRenderingCaps*)Il2CppClass::FromTypeDefinitionIndex(XRSystem_TypeDefinitionIndex)->GetStaticField(0xAA4C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM__CCTOR_OFFSET))();
		}

		static ::System::Boolean get_dumpDebugInfo()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_GET_DUMPDEBUGINFO_OFFSET))();
		}

		static ::System::Void EndLayout()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_ENDLAYOUT_OFFSET))();
		}

		static ::System::Boolean get_displayActive()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_GET_DISPLAYACTIVE_OFFSET))();
		}

		static ::System::Void ReconfigurePass(::UnityEngine::Experimental::Rendering::XRPass* A12DE1F76B2EFDC5, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::XRPass*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_RECONFIGUREPASS_OFFSET))(A12DE1F76B2EFDC5, F5E5245F24835D14);
		}

		static ::UnityEngine::Experimental::Rendering::XRLayout* NewLayout()
		{
			return ((::UnityEngine::Experimental::Rendering::XRLayout*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_NEWLAYOUT_OFFSET))();
		}

		static ::System::Void SetLayoutOverride(::System::Action_2<::UnityEngine::Experimental::Rendering::XRLayout*, ::UnityEngine::Camera*>* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::System::Action_2<::UnityEngine::Experimental::Rendering::XRLayout*, ::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_SETLAYOUTOVERRIDE_OFFSET))(B68FE63E3C4511BA);
		}

		static ::System::Void XRSystemInit()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_XRSYSTEMINIT_OFFSET))();
		}

		static ::System::Void CreateDefaultLayout(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_CREATEDEFAULTLAYOUT_OFFSET))(F5E5245F24835D14);
		}

		static ::System::Void SetRenderScale(::System::Single B007EE90929D96B5)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_SETRENDERSCALE_OFFSET))(B007EE90929D96B5);
		}

		static ::System::Void set_foveatedRenderingCaps(::UnityEngine::Rendering::FoveatedRenderingCaps E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::FoveatedRenderingCaps))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_SET_FOVEATEDRENDERINGCAPS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_dumpDebugInfo(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_SET_DUMPDEBUGINFO_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean get_singlePassAllowed()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_GET_SINGLEPASSALLOWED_OFFSET))();
		}

		static ::System::Void RenderMirrorView(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_RENDERMIRRORVIEW_OFFSET))(BA7C6ED53DB25D8F, F5E5245F24835D14);
		}

		static ::System::Boolean get_isHDRDisplayOutputActive()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_GET_ISHDRDISPLAYOUTPUTACTIVE_OFFSET))();
		}

		static ::System::Void Initialize(::System::Func_2<::UnityEngine::Experimental::Rendering::XRPassCreateInfo, ::UnityEngine::Experimental::Rendering::XRPass*>* FACFD4E0EF8D7F59, ::UnityEngine::Shader* FFA41AF836D954A2, ::UnityEngine::Shader* AA7D41059FC3232C)
		{
			return ((::System::Void(*)(::System::Func_2<::UnityEngine::Experimental::Rendering::XRPassCreateInfo, ::UnityEngine::Experimental::Rendering::XRPass*>*, ::UnityEngine::Shader*, ::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_INITIALIZE_OFFSET))(FACFD4E0EF8D7F59, FFA41AF836D954A2, AA7D41059FC3232C);
		}

		static ::System::Void SetDisplayMSAASamples(::UnityEngine::Rendering::MSAASamples A3C89369213EBED1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::MSAASamples))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_SETDISPLAYMSAASAMPLES_OFFSET))(A3C89369213EBED1);
		}

		static ::UnityEngine::Rendering::FoveatedRenderingCaps get_foveatedRenderingCaps()
		{
			return ((::UnityEngine::Rendering::FoveatedRenderingCaps(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_GET_FOVEATEDRENDERINGCAPS_OFFSET))();
		}

		static ::System::Void RefreshDeviceInfo()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_REFRESHDEVICEINFO_OFFSET))();
		}

		static ::UnityEngine::Rendering::MSAASamples GetDisplayMSAASamples()
		{
			return ((::UnityEngine::Rendering::MSAASamples(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_GETDISPLAYMSAASAMPLES_OFFSET))();
		}

		static ::System::Void set_singlePassAllowed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_SET_SINGLEPASSALLOWED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void SetDisplayZRange(::System::Single E6E00ED70CCCB5F6, ::System::Single BE06091DEFBAC32E)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_SETDISPLAYZRANGE_OFFSET))(E6E00ED70CCCB5F6, BE06091DEFBAC32E);
		}

		static ::System::Void Dispose()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRSYSTEM_DISPOSE_OFFSET))();
		}
	};
}
