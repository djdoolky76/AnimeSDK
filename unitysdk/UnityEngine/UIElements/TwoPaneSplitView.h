#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/TwoPaneSplitViewOrientation.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class GeometryChangedEvent; }
namespace UnityEngine::UIElements { class TwoPaneSplitViewResizer; }

#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_COLLAPSECHILD_OFFSET UNITYSDK_OFFSET(0x15320D40)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_GET_CONTENTCONTAINER_OFFSET UNITYSDK_OFFSET(0x1531ED80)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_GET_DRAGLINE_OFFSET UNITYSDK_OFFSET(0x153228E0)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_GET_FIXEDPANEDIMENSION_OFFSET UNITYSDK_OFFSET(0x15320C90)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_GET_FIXEDPANEINDEX_OFFSET UNITYSDK_OFFSET(0x15322360)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_GET_FIXEDPANE_OFFSET UNITYSDK_OFFSET(0x15320D30)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_GET_FLEXEDPANE_OFFSET UNITYSDK_OFFSET(0x153228F0)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_GET_ORIENTATION_OFFSET UNITYSDK_OFFSET(0x15322D20)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_IDENTIFYLEFTANDRIGHTPANE_OFFSET UNITYSDK_OFFSET(0x15320CB0)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_INIT_OFFSET UNITYSDK_OFFSET(0x1531ED90)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_ONANCHORPOSTDISPLAYSETUP_OFFSET UNITYSDK_OFFSET(0x15322370)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_ONPOSTDISPLAYSETUP_OFFSET UNITYSDK_OFFSET(0x15322690)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_ONSIZECHANGE_OFFSET UNITYSDK_OFFSET(0x15322680)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_ONVIEWDATAREADY_OFFSET UNITYSDK_OFFSET(0x15322870)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_POSTDISPLAYSETUP_OFFSET UNITYSDK_OFFSET(0x1531F360)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_REPLACEPANESBASEDONANCHOR_OFFSET UNITYSDK_OFFSET(0x15322490)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_SETDRAGLINEOFFSET_OFFSET UNITYSDK_OFFSET(0x15322020)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_SETFIXEDPANEDIMENSION_OFFSET UNITYSDK_OFFSET(0x153221C0)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_SET_FIXEDPANEDIMENSION_OFFSET UNITYSDK_OFFSET(0x1530E9B0)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_UPDATELAYOUT_OFFSET UNITYSDK_OFFSET(0x153213D0)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW__CCTOR_OFFSET UNITYSDK_OFFSET(0x15322D30)
#define UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x15322900)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TwoPaneSplitView_TypeDefinitionIndex = 49497;

	class TwoPaneSplitView : public ::UnityEngine::UIElements::VisualElement
	{
	public:
		static ::System::String** StaticGet_s_ContentContainerClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TwoPaneSplitView_TypeDefinitionIndex)->GetStaticField(0x2BA20, 2);
		}
		static ::System::String** StaticGet_s_HandleDragLineClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TwoPaneSplitView_TypeDefinitionIndex)->GetStaticField(0x2BA28, 2);
		}
		static ::System::String** StaticGet_s_HandleDragLineVerticalClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TwoPaneSplitView_TypeDefinitionIndex)->GetStaticField(0x2BA30, 2);
		}
		static ::System::String** StaticGet_s_HorizontalClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TwoPaneSplitView_TypeDefinitionIndex)->GetStaticField(0x2BA38, 2);
		}
		static ::System::String** StaticGet_s_VerticalClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TwoPaneSplitView_TypeDefinitionIndex)->GetStaticField(0x2BA40, 2);
		}
		static ::System::String** StaticGet_s_HandleDragLineHorizontalClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TwoPaneSplitView_TypeDefinitionIndex)->GetStaticField(0x2BA48, 2);
		}
		static ::System::String** StaticGet_s_UssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TwoPaneSplitView_TypeDefinitionIndex)->GetStaticField(0x2BA50, 2);
		}
		static ::System::String** StaticGet_s_HandleDragLineAnchorHorizontalClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TwoPaneSplitView_TypeDefinitionIndex)->GetStaticField(0x2BA58, 2);
		}
		static ::System::String** StaticGet_s_HandleDragLineAnchorVerticalClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TwoPaneSplitView_TypeDefinitionIndex)->GetStaticField(0x2BA60, 2);
		}
		static ::System::String** StaticGet_s_HandleDragLineAnchorClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TwoPaneSplitView_TypeDefinitionIndex)->GetStaticField(0x2BA68, 2);
		}
		::UnityEngine::UIElements::VisualElement* m_LeftPane; // 0x3C8
		::UnityEngine::UIElements::VisualElement* m_RightPane; // 0x3D0
		::UnityEngine::UIElements::VisualElement* m_FixedPane; // 0x3D8
		::UnityEngine::UIElements::VisualElement* m_FlexedPane; // 0x3E0
		::System::Single m_FixedPaneDimension; // 0x3E8
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::VisualElement* m_DragLine; // 0x3F0
		::UnityEngine::UIElements::VisualElement* m_DragLineAnchor; // 0x3F8
		::System::Boolean m_CollapseMode; // 0x400
		::System::Boolean m_CollapseChildCalledBeforeSetupComplete; // 0x401
		::System::Byte _padding1[0x2];
		::System::Int32 m_CollapsedChildIndex; // 0x404
		::UnityEngine::UIElements::VisualElement* m_Content; // 0x408
		::UnityEngine::UIElements::TwoPaneSplitViewOrientation m_Orientation; // 0x410
		::System::Int32 m_FixedPaneIndex; // 0x414
		::System::Single m_FixedPaneInitialDimension; // 0x418
		::System::Byte _padding2[0x4];
		::UnityEngine::UIElements::TwoPaneSplitViewResizer* m_Resizer; // 0x420

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW__CCTOR_OFFSET))();
		}

		::UnityEngine::UIElements::VisualElement* get_contentContainer()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_GET_CONTENTCONTAINER_OFFSET))(this);
		}

		::System::Void Init(::System::Int32 B46E759A12FE04B7, ::System::Single B325CF2530E4A130, ::UnityEngine::UIElements::TwoPaneSplitViewOrientation F9F302CC8D487C44)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::UnityEngine::UIElements::TwoPaneSplitViewOrientation))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_INIT_OFFSET))(this, B46E759A12FE04B7, B325CF2530E4A130, F9F302CC8D487C44);
		}

		::System::Void PostDisplaySetup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_POSTDISPLAYSETUP_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_fixedPane()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_GET_FIXEDPANE_OFFSET))(this);
		}

		::System::Void set_fixedPaneDimension(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_SET_FIXEDPANEDIMENSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CollapseChild(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_COLLAPSECHILD_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void UpdateLayout(::System::Boolean FB0EA4C302AE0940, ::System::Boolean ABE2A61D7A6AF6BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_UPDATELAYOUT_OFFSET))(this, FB0EA4C302AE0940, ABE2A61D7A6AF6BF);
		}

		::System::Void SetDragLineOffset(::System::Single A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_SETDRAGLINEOFFSET_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Int32 get_fixedPaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_GET_FIXEDPANEINDEX_OFFSET))(this);
		}

		::System::Void OnAnchorPostDisplaySetup(::UnityEngine::UIElements::GeometryChangedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_ONANCHORPOSTDISPLAYSETUP_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnSizeChange(::UnityEngine::UIElements::GeometryChangedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_ONSIZECHANGE_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnPostDisplaySetup(::UnityEngine::UIElements::GeometryChangedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_ONPOSTDISPLAYSETUP_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void SetFixedPaneDimension(::System::Single E6D3DB19A8A77FC9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_SETFIXEDPANEDIMENSION_OFFSET))(this, E6D3DB19A8A77FC9);
		}

		::System::Void OnViewDataReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_ONVIEWDATAREADY_OFFSET))(this);
		}

		::System::Void IdentifyLeftAndRightPane()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_IDENTIFYLEFTANDRIGHTPANE_OFFSET))(this);
		}

		::System::Single get_fixedPaneDimension()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_GET_FIXEDPANEDIMENSION_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_dragLine()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_GET_DRAGLINE_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_flexedPane()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_GET_FLEXEDPANE_OFFSET))(this);
		}

		::System::Void ReplacePanesBasedOnAnchor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_REPLACEPANESBASEDONANCHOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::TwoPaneSplitViewOrientation get_orientation()
		{
			return ((::UnityEngine::UIElements::TwoPaneSplitViewOrientation(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TWOPANESPLITVIEW_GET_ORIENTATION_OFFSET))(this);
		}
	};
}
