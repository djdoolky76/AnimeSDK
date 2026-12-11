#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/KeyboardNavigationOperation.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/UIElements/GenericDropdownMenu___c__DisplayClass39_0.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class AttachToPanelEvent; }
namespace UnityEngine::UIElements { class DetachFromPanelEvent; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class FocusOutEvent; }
namespace UnityEngine::UIElements { class GenericDropdownMenu_MenuItem; }
namespace UnityEngine::UIElements { class GeometryChangedEvent; }
namespace UnityEngine::UIElements { class KeyboardNavigationManipulator; }
namespace UnityEngine::UIElements { class PointerDownEvent; }
namespace UnityEngine::UIElements { class PointerMoveEvent; }
namespace UnityEngine::UIElements { class PointerUpEvent; }
namespace UnityEngine::UIElements { class ScrollView; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ADDITEM_1_OFFSET UNITYSDK_OFFSET(0x152759C0)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ADDITEM_2_OFFSET UNITYSDK_OFFSET(0x15276110)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ADDITEM_OFFSET UNITYSDK_OFFSET(0x15271040)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ADDSEPARATOR_OFFSET UNITYSDK_OFFSET(0x15271500)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_APPLY_1_OFFSET UNITYSDK_OFFSET(0x15276140)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_APPLY_OFFSET UNITYSDK_OFFSET(0x15274E70)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_CHANGESELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0x15270D10)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_DROPDOWN_OFFSET UNITYSDK_OFFSET(0x15272270)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ENSUREVISIBILITYINPARENT_OFFSET UNITYSDK_OFFSET(0x15273A60)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_GETSELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0x15274C20)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_GET_CLOSEONPARENTRESIZE_OFFSET UNITYSDK_OFFSET(0x152764F0)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_GET_CONTENTCONTAINER_OFFSET UNITYSDK_OFFSET(0x15273A30)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_GET_ISSINGLESELECTIONDROPDOWN_OFFSET UNITYSDK_OFFSET(0x152764E0)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_HIDE_OFFSET UNITYSDK_OFFSET(0x152750A0)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONATTACHTOPANEL_OFFSET UNITYSDK_OFFSET(0x15275230)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONCONTAINERGEOMETRYCHANGED_OFFSET UNITYSDK_OFFSET(0x15275880)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONDETACHFROMPANEL_OFFSET UNITYSDK_OFFSET(0x15275AD0)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONFOCUSOUT_OFFSET UNITYSDK_OFFSET(0x15276180)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONPARENTRESIZED_OFFSET UNITYSDK_OFFSET(0x15275220)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x152759F0)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONPOINTERMOVE_OFFSET UNITYSDK_OFFSET(0x15275890)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x15276320)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONTARGETELEMENTDETACHFROMPANEL_OFFSET UNITYSDK_OFFSET(0x15275870)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_SET_CLOSEONPARENTRESIZE_OFFSET UNITYSDK_OFFSET(0x15270D00)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_SET_ISSINGLESELECTIONDROPDOWN_OFFSET UNITYSDK_OFFSET(0x15276300)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_UPDATESELECTION_OFFSET UNITYSDK_OFFSET(0x152749C0)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU__APPLY_G__UPDATESELECTIONDOWN_39_0_OFFSET UNITYSDK_OFFSET(0x15274DA0)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU__APPLY_G__UPDATESELECTIONUP_39_1_OFFSET UNITYSDK_OFFSET(0x15271C90)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU__CCTOR_OFFSET UNITYSDK_OFFSET(0x15274CD0)
#define UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU__CTOR_OFFSET UNITYSDK_OFFSET(0x15271D70)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int GenericDropdownMenu_TypeDefinitionIndex = 49134;

	class GenericDropdownMenu : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_separatorUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GenericDropdownMenu_TypeDefinitionIndex)->GetStaticField(0x2B5B0, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GenericDropdownMenu_TypeDefinitionIndex)->GetStaticField(0x2B5B8, 2);
		}
		static ::System::String** StaticGet_containerInnerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GenericDropdownMenu_TypeDefinitionIndex)->GetStaticField(0x2B5C0, 2);
		}
		static ::System::String** StaticGet_checkmarkUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GenericDropdownMenu_TypeDefinitionIndex)->GetStaticField(0x2B5C8, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GenericDropdownMenu_TypeDefinitionIndex)->GetStaticField(0x2B5D0, 2);
		}
		static ::System::String** StaticGet_itemUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GenericDropdownMenu_TypeDefinitionIndex)->GetStaticField(0x2B5D8, 2);
		}
		static ::System::String** StaticGet_containerOuterUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GenericDropdownMenu_TypeDefinitionIndex)->GetStaticField(0x2B5E0, 2);
		}
		::System::Collections::Generic::List_1<::System::Object*>* m_Items; // 0x10
		::UnityEngine::UIElements::VisualElement* m_MenuContainer; // 0x18
		::UnityEngine::UIElements::VisualElement* m_OuterContainer; // 0x20
		::UnityEngine::UIElements::ScrollView* m_ScrollView; // 0x28
		::UnityEngine::UIElements::VisualElement* m_PanelRootVisualContainer; // 0x30
		::UnityEngine::UIElements::VisualElement* m_TargetElement; // 0x38
		::UnityEngine::Rect m_DesiredRect; // 0x40
		::UnityEngine::UIElements::KeyboardNavigationManipulator* m_NavigationManipulator; // 0x50
		::System::Boolean _isSingleSelectionDropdown_k__BackingField; // 0x58
		::System::Boolean _closeOnParentResize_k__BackingField; // 0x59
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector2 m_MousePosition; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU__CCTOR_OFFSET))();
		}

		::System::Void set_closeOnParentResize(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_SET_CLOSEONPARENTRESIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ChangeSelectedIndex(::System::Int32 E28C3F0DFFE5E8D2, ::System::Int32 E4593CE658261A9E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_CHANGESELECTEDINDEX_OFFSET))(this, E28C3F0DFFE5E8D2, E4593CE658261A9E);
		}

		::UnityEngine::UIElements::GenericDropdownMenu_MenuItem* AddItem(::System::String* AF7B2F67FC82ADD5, ::System::Boolean B6B268CA2873EB01, ::System::Boolean B7E1278EFD1FD08D, ::System::Object* AB86B43DFE29D347)
		{
			return ((::UnityEngine::UIElements::GenericDropdownMenu_MenuItem*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ADDITEM_OFFSET))(this, AF7B2F67FC82ADD5, B6B268CA2873EB01, B7E1278EFD1FD08D, AB86B43DFE29D347);
		}

		::System::Void _Apply_g__UpdateSelectionUp_39_1(::System::Int32 E28C3F0DFFE5E8D2, ::UnityEngine::UIElements::GenericDropdownMenu___c__DisplayClass39_0& param_1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::UIElements::GenericDropdownMenu___c__DisplayClass39_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU__APPLY_G__UPDATESELECTIONUP_39_1_OFFSET))(this, E28C3F0DFFE5E8D2, param_1);
		}

		::System::Void DropDown(::UnityEngine::Rect E9B0D312D0999C8E, ::UnityEngine::UIElements::VisualElement* E8DCD1161226F279, ::System::Boolean FDB8B1EC4501D15C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect, ::UnityEngine::UIElements::VisualElement*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_DROPDOWN_OFFSET))(this, E9B0D312D0999C8E, E8DCD1161226F279, FDB8B1EC4501D15C);
		}

		::System::Void UpdateSelection(::UnityEngine::UIElements::VisualElement* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_UPDATESELECTION_OFFSET))(this, A729875DF9D84702);
		}

		::System::Void _Apply_g__UpdateSelectionDown_39_0(::System::Int32 E28C3F0DFFE5E8D2, ::UnityEngine::UIElements::GenericDropdownMenu___c__DisplayClass39_0& param_1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::UIElements::GenericDropdownMenu___c__DisplayClass39_0&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU__APPLY_G__UPDATESELECTIONDOWN_39_0_OFFSET))(this, E28C3F0DFFE5E8D2, param_1);
		}

		::System::Boolean Apply(::UnityEngine::UIElements::KeyboardNavigationOperation E6B49DF44A8CE329)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::KeyboardNavigationOperation))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_APPLY_OFFSET))(this, E6B49DF44A8CE329);
		}

		::System::Void OnParentResized(::UnityEngine::UIElements::GeometryChangedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONPARENTRESIZED_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnAttachToPanel(::UnityEngine::UIElements::AttachToPanelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::AttachToPanelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONATTACHTOPANEL_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnTargetElementDetachFromPanel(::UnityEngine::UIElements::DetachFromPanelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DetachFromPanelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONTARGETELEMENTDETACHFROMPANEL_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Int32 GetSelectedIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_GETSELECTEDINDEX_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_contentContainer()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_GET_CONTENTCONTAINER_OFFSET))(this);
		}

		::System::Void OnContainerGeometryChanged(::UnityEngine::UIElements::GeometryChangedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONCONTAINERGEOMETRYCHANGED_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void AddSeparator(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ADDSEPARATOR_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Void OnPointerMove(::UnityEngine::UIElements::PointerMoveEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerMoveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONPOINTERMOVE_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void Hide(::System::Boolean E3B29B2858CDBD89)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_HIDE_OFFSET))(this, E3B29B2858CDBD89);
		}

		::System::Void AddItem_1(::System::String* AF7B2F67FC82ADD5, ::System::Boolean B6B268CA2873EB01, ::System::Action* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ADDITEM_1_OFFSET))(this, AF7B2F67FC82ADD5, B6B268CA2873EB01, B68FE63E3C4511BA);
		}

		::System::Void OnPointerDown(::UnityEngine::UIElements::PointerDownEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONPOINTERDOWN_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnDetachFromPanel(::UnityEngine::UIElements::DetachFromPanelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DetachFromPanelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONDETACHFROMPANEL_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void AddItem_2(::System::String* AF7B2F67FC82ADD5, ::System::Boolean B6B268CA2873EB01, ::System::Action_1<::System::Object*>* B68FE63E3C4511BA, ::System::Object* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action_1<::System::Object*>*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ADDITEM_2_OFFSET))(this, AF7B2F67FC82ADD5, B6B268CA2873EB01, B68FE63E3C4511BA, AB86B43DFE29D347);
		}

		::System::Void Apply_1(::UnityEngine::UIElements::KeyboardNavigationOperation E6B49DF44A8CE329, ::UnityEngine::UIElements::EventBase* B4A452117C86D2A8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::KeyboardNavigationOperation, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_APPLY_1_OFFSET))(this, E6B49DF44A8CE329, B4A452117C86D2A8);
		}

		::System::Void OnFocusOut(::UnityEngine::UIElements::FocusOutEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::FocusOutEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONFOCUSOUT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_isSingleSelectionDropdown(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_SET_ISSINGLESELECTIONDROPDOWN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void EnsureVisibilityInParent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ENSUREVISIBILITYINPARENT_OFFSET))(this);
		}

		::System::Void OnPointerUp(::UnityEngine::UIElements::PointerUpEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_ONPOINTERUP_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Boolean get_isSingleSelectionDropdown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_GET_ISSINGLESELECTIONDROPDOWN_OFFSET))(this);
		}

		::System::Boolean get_closeOnParentResize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GENERICDROPDOWNMENU_GET_CLOSEONPARENTRESIZE_OFFSET))(this);
		}
	};
}
