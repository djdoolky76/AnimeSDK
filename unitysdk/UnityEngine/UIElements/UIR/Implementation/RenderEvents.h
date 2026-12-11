#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Implementation/ClipMethod.h"
#include "unitysdk/UnityEngine/UIElements/UIR/ChainBuilderStats.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements::UIR { class RenderChain; }
namespace UnityEngine::UIElements::UIR { class UIRenderDevice; }

#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_DEPTHFIRSTONCHILDADDED_OFFSET UNITYSDK_OFFSET(0x152339A0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_DEPTHFIRSTONCHILDREMOVING_OFFSET UNITYSDK_OFFSET(0x15234BC0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_DEPTHFIRSTONCLIPPINGCHANGED_OFFSET UNITYSDK_OFFSET(0x15231A40)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_DEPTHFIRSTONOPACITYCHANGED_OFFSET UNITYSDK_OFFSET(0x1522FEF0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_DEPTHFIRSTONTRANSFORMORSIZECHANGED_OFFSET UNITYSDK_OFFSET(0x152305D0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_DEPTHFIRSTONVISUALSCHANGED_OFFSET UNITYSDK_OFFSET(0x15232BC0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_DETERMINESELFCLIPMETHOD_OFFSET UNITYSDK_OFFSET(0x152331F0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_GETCLIPRECTIDCLIPINFO_OFFSET UNITYSDK_OFFSET(0x15230BE0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_GETLASTDEEPESTCHILD_OFFSET UNITYSDK_OFFSET(0x152338F0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_GETTRANSFORMIDTRANSFORMINFO_OFFSET UNITYSDK_OFFSET(0x15231320)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_INITCOLORIDS_OFFSET UNITYSDK_OFFSET(0x1522F440)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_ISELEMENTHIERARCHYHIDDEN_OFFSET UNITYSDK_OFFSET(0x1522FE30)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_NEEDSCOLORID_OFFSET UNITYSDK_OFFSET(0x15233980)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_NEEDSTEXTCORESETTINGS_OFFSET UNITYSDK_OFFSET(0x15233460)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_NEEDSTRANSFORMID_OFFSET UNITYSDK_OFFSET(0x15234190)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_ONCOLORCHANGED_OFFSET UNITYSDK_OFFSET(0x15232180)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_PROCESSONCLIPPINGCHANGED_OFFSET UNITYSDK_OFFSET(0x15231930)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_PROCESSONCOLORCHANGED_OFFSET UNITYSDK_OFFSET(0x15233170)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_PROCESSONOPACITYCHANGED_OFFSET UNITYSDK_OFFSET(0x15234AC0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_PROCESSONTRANSFORMORSIZECHANGED_OFFSET UNITYSDK_OFFSET(0x152333A0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_PROCESSONVISUALSCHANGED_OFFSET UNITYSDK_OFFSET(0x152329C0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_SETCOLORVALUES_OFFSET UNITYSDK_OFFSET(0x1522EB60)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_UPDATELOCALFLIPSWINDING_OFFSET UNITYSDK_OFFSET(0x152310C0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_UPDATETEXTCORESETTINGS_OFFSET UNITYSDK_OFFSET(0x15232390)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_UPDATEWORLDFLIPSWINDING_OFFSET UNITYSDK_OFFSET(0x152318E0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_UPDATEZEROSCALING_OFFSET UNITYSDK_OFFSET(0x152311B0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x1522FEE0)

namespace UnityEngine::UIElements::UIR::Implementation
{
	inline static constexpr unsigned int RenderEvents_TypeDefinitionIndex = 48894;

	class RenderEvents : public ::System::Object
	{
	public:
		static ::System::Single* StaticGet_VisibilityTreshold()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(RenderEvents_TypeDefinitionIndex)->GetStaticField(0xCD48, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS__CCTOR_OFFSET))();
		}

		static ::System::Void SetColorValues(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_SETCOLORVALUES_OFFSET))(EEA0F1466F7AEE67, F0C4ECA279DECEFD);
		}

		static ::System::Boolean InitColorIDs(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_INITCOLORIDS_OFFSET))(EEA0F1466F7AEE67, F0C4ECA279DECEFD);
		}

		static ::System::Boolean IsElementHierarchyHidden(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_ISELEMENTHIERARCHYHIDDEN_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::System::Void DepthFirstOnOpacityChanged(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::System::Single FAB5D40CF2951B09, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::UInt32 AF9E77EC9176C8C0, ::System::Boolean BF1FE0D3ED4ED25A, ::UnityEngine::UIElements::UIR::ChainBuilderStats& BB2787C93F195A44, ::System::Boolean EC6186B22C0D1B53)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::System::Single, ::UnityEngine::UIElements::VisualElement*, ::System::UInt32, ::System::Boolean, ::UnityEngine::UIElements::UIR::ChainBuilderStats&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_DEPTHFIRSTONOPACITYCHANGED_OFFSET))(EEA0F1466F7AEE67, FAB5D40CF2951B09, F0C4ECA279DECEFD, AF9E77EC9176C8C0, BF1FE0D3ED4ED25A, BB2787C93F195A44, EC6186B22C0D1B53);
		}

		static ::System::Void DepthFirstOnTransformOrSizeChanged(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* EF161BAA3C9EB0E2, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::UInt32 AF9E77EC9176C8C0, ::UnityEngine::UIElements::UIR::UIRenderDevice* EB64A76F246F8DD5, ::System::Boolean B3288343D8DC4370, ::System::Boolean E90C5CB3463FA1AA, ::UnityEngine::UIElements::UIR::ChainBuilderStats& BB2787C93F195A44)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*, ::System::UInt32, ::UnityEngine::UIElements::UIR::UIRenderDevice*, ::System::Boolean, ::System::Boolean, ::UnityEngine::UIElements::UIR::ChainBuilderStats&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_DEPTHFIRSTONTRANSFORMORSIZECHANGED_OFFSET))(EEA0F1466F7AEE67, EF161BAA3C9EB0E2, F0C4ECA279DECEFD, AF9E77EC9176C8C0, EB64A76F246F8DD5, B3288343D8DC4370, E90C5CB3463FA1AA, BB2787C93F195A44);
		}

		static ::System::Void UpdateWorldFlipsWinding(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_UPDATEWORLDFLIPSWINDING_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::System::Void ProcessOnClippingChanged(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::UInt32 AF9E77EC9176C8C0, ::UnityEngine::UIElements::UIR::ChainBuilderStats& BB2787C93F195A44)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*, ::System::UInt32, ::UnityEngine::UIElements::UIR::ChainBuilderStats&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_PROCESSONCLIPPINGCHANGED_OFFSET))(EEA0F1466F7AEE67, F0C4ECA279DECEFD, AF9E77EC9176C8C0, BB2787C93F195A44);
		}

		static ::System::Void OnColorChanged(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::UInt32 AF9E77EC9176C8C0, ::UnityEngine::UIElements::UIR::ChainBuilderStats& BB2787C93F195A44)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*, ::System::UInt32, ::UnityEngine::UIElements::UIR::ChainBuilderStats&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_ONCOLORCHANGED_OFFSET))(EEA0F1466F7AEE67, F0C4ECA279DECEFD, AF9E77EC9176C8C0, BB2787C93F195A44);
		}

		static ::System::Void ProcessOnVisualsChanged(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::UInt32 AF9E77EC9176C8C0, ::UnityEngine::UIElements::UIR::ChainBuilderStats& BB2787C93F195A44)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*, ::System::UInt32, ::UnityEngine::UIElements::UIR::ChainBuilderStats&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_PROCESSONVISUALSCHANGED_OFFSET))(EEA0F1466F7AEE67, F0C4ECA279DECEFD, AF9E77EC9176C8C0, BB2787C93F195A44);
		}

		static ::System::Void ProcessOnColorChanged(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::UInt32 AF9E77EC9176C8C0, ::UnityEngine::UIElements::UIR::ChainBuilderStats& BB2787C93F195A44)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*, ::System::UInt32, ::UnityEngine::UIElements::UIR::ChainBuilderStats&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_PROCESSONCOLORCHANGED_OFFSET))(EEA0F1466F7AEE67, F0C4ECA279DECEFD, AF9E77EC9176C8C0, BB2787C93F195A44);
		}

		static ::UnityEngine::UIElements::UIR::Implementation::ClipMethod DetermineSelfClipMethod(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::UnityEngine::UIElements::UIR::Implementation::ClipMethod(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_DETERMINESELFCLIPMETHOD_OFFSET))(EEA0F1466F7AEE67, F0C4ECA279DECEFD);
		}

		static ::System::Void ProcessOnTransformOrSizeChanged(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::UInt32 AF9E77EC9176C8C0, ::UnityEngine::UIElements::UIR::ChainBuilderStats& BB2787C93F195A44)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*, ::System::UInt32, ::UnityEngine::UIElements::UIR::ChainBuilderStats&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_PROCESSONTRANSFORMORSIZECHANGED_OFFSET))(EEA0F1466F7AEE67, F0C4ECA279DECEFD, AF9E77EC9176C8C0, BB2787C93F195A44);
		}

		static ::System::Boolean NeedsTextCoreSettings(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_NEEDSTEXTCORESETTINGS_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::UnityEngine::Matrix4x4 GetTransformIDTransformInfo(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_GETTRANSFORMIDTRANSFORMINFO_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::UnityEngine::UIElements::VisualElement* GetLastDeepestChild(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_GETLASTDEEPESTCHILD_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::System::Boolean NeedsColorID(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_NEEDSCOLORID_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::UnityEngine::Vector4 GetClipRectIDClipInfo(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_GETCLIPRECTIDCLIPINFO_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::System::Void UpdateZeroScaling(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_UPDATEZEROSCALING_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::System::UInt32 DepthFirstOnChildAdded(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* EF161BAA3C9EB0E2, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::Int32 A49D34EC4D431153, ::System::Boolean EF800FC8CCDA73F6)
		{
			return ((::System::UInt32(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_DEPTHFIRSTONCHILDADDED_OFFSET))(EEA0F1466F7AEE67, EF161BAA3C9EB0E2, F0C4ECA279DECEFD, A49D34EC4D431153, EF800FC8CCDA73F6);
		}

		static ::System::Void DepthFirstOnVisualsChanged(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::UInt32 AF9E77EC9176C8C0, ::System::Boolean E07B7001843C7CBD, ::System::Boolean BF1FE0D3ED4ED25A, ::UnityEngine::UIElements::UIR::ChainBuilderStats& BB2787C93F195A44)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::UnityEngine::UIElements::UIR::ChainBuilderStats&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_DEPTHFIRSTONVISUALSCHANGED_OFFSET))(EEA0F1466F7AEE67, F0C4ECA279DECEFD, AF9E77EC9176C8C0, E07B7001843C7CBD, BF1FE0D3ED4ED25A, BB2787C93F195A44);
		}

		static ::System::Boolean UpdateTextCoreSettings(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_UPDATETEXTCORESETTINGS_OFFSET))(EEA0F1466F7AEE67, F0C4ECA279DECEFD);
		}

		static ::System::Void DepthFirstOnClippingChanged(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* EF161BAA3C9EB0E2, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::UInt32 AF9E77EC9176C8C0, ::System::Boolean BF1FE0D3ED4ED25A, ::System::Boolean BEC12D84226AF82C, ::System::Boolean B9F3ABBEE933C0E5, ::System::Boolean B16877653D8691CE, ::System::Boolean A74A3B7A2D4E594D, ::UnityEngine::UIElements::UIR::UIRenderDevice* EB64A76F246F8DD5, ::UnityEngine::UIElements::UIR::ChainBuilderStats& BB2787C93F195A44)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::UIElements::UIR::UIRenderDevice*, ::UnityEngine::UIElements::UIR::ChainBuilderStats&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_DEPTHFIRSTONCLIPPINGCHANGED_OFFSET))(EEA0F1466F7AEE67, EF161BAA3C9EB0E2, F0C4ECA279DECEFD, AF9E77EC9176C8C0, BF1FE0D3ED4ED25A, BEC12D84226AF82C, B9F3ABBEE933C0E5, B16877653D8691CE, A74A3B7A2D4E594D, EB64A76F246F8DD5, BB2787C93F195A44);
		}

		static ::System::Boolean NeedsTransformID(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_NEEDSTRANSFORMID_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::System::Void ProcessOnOpacityChanged(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::UInt32 AF9E77EC9176C8C0, ::UnityEngine::UIElements::UIR::ChainBuilderStats& BB2787C93F195A44)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*, ::System::UInt32, ::UnityEngine::UIElements::UIR::ChainBuilderStats&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_PROCESSONOPACITYCHANGED_OFFSET))(EEA0F1466F7AEE67, F0C4ECA279DECEFD, AF9E77EC9176C8C0, BB2787C93F195A44);
		}

		static ::System::Boolean UpdateLocalFlipsWinding(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_UPDATELOCALFLIPSWINDING_OFFSET))(F0C4ECA279DECEFD);
		}

		static ::System::UInt32 DepthFirstOnChildRemoving(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::UInt32(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_RENDEREVENTS_DEPTHFIRSTONCHILDREMOVING_OFFSET))(EEA0F1466F7AEE67, F0C4ECA279DECEFD);
		}
	};
}
