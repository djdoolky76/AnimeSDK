#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/ReusableCollectionItem.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine::UIElements { class GeometryChangedEvent; }
namespace UnityEngine::UIElements { class PointerUpEvent; }
namespace UnityEngine::UIElements { class Toggle; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class ChangeEvent_1; }
namespace UnityEngine::UIElements { template <typename T> class EventCallback_1; }

#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_ADD_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x152628D0)
#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_ADD_ONTOGGLEVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x15262820)
#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_DETACHELEMENT_OFFSET UNITYSDK_OFFSET(0x152615B0)
#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_GET_ROOTELEMENT_OFFSET UNITYSDK_OFFSET(0x152628C0)
#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_INDENT_OFFSET UNITYSDK_OFFSET(0x15261830)
#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_INITEXPANDHIERARCHY_OFFSET UNITYSDK_OFFSET(0x15261F10)
#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_INIT_OFFSET UNITYSDK_OFFSET(0x15261DC0)
#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x152629F0)
#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_ONTOGGLEGEOMETRYCHANGED_OFFSET UNITYSDK_OFFSET(0x15262640)
#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_ONTOGGLEVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x15261810)
#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_PREATTACHELEMENT_OFFSET UNITYSDK_OFFSET(0x15261AF0)
#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_REMOVE_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x15262960)
#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_REMOVE_ONTOGGLEVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x15261D30)
#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_SETEXPANDEDWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x15261590)
#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_SETTOGGLEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x152628B0)
#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_UPDATEINDENTLAYOUT_OFFSET UNITYSDK_OFFSET(0x15261850)
#define UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x152619B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ReusableTreeViewItem_TypeDefinitionIndex = 49060;

	class ReusableTreeViewItem : public ::UnityEngine::UIElements::ReusableCollectionItem
	{
	public:
		::UnityEngine::UIElements::Toggle* m_Toggle; // 0x48
		::UnityEngine::UIElements::VisualElement* m_Container; // 0x50
		::UnityEngine::UIElements::VisualElement* m_IndentElement; // 0x58
		::UnityEngine::UIElements::VisualElement* m_BindableContainer; // 0x60
		::UnityEngine::UIElements::VisualElement* m_Checkmark; // 0x68
		::System::Action_1<::UnityEngine::UIElements::PointerUpEvent*>* onPointerUp; // 0x70
		::System::Action_1<::UnityEngine::UIElements::ChangeEvent_1<::System::Boolean>*>* onToggleValueChanged; // 0x78
		::System::Int32 m_Depth; // 0x80
		::System::Single m_IndentWidth; // 0x84
		::UnityEngine::UIElements::EventCallback_1<::UnityEngine::UIElements::PointerUpEvent*>* m_PointerUpCallback; // 0x88
		::UnityEngine::UIElements::EventCallback_1<::UnityEngine::UIElements::ChangeEvent_1<::System::Boolean>*>* m_ToggleValueChangedCallback; // 0x90
		::UnityEngine::UIElements::EventCallback_1<::UnityEngine::UIElements::GeometryChangedEvent*>* m_ToggleGeometryChangedCallback; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM__CTOR_OFFSET))(this);
		}

		::System::Void SetExpandedWithoutNotify(::System::Boolean E0A063ECAA8B33E0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_SETEXPANDEDWITHOUTNOTIFY_OFFSET))(this, E0A063ECAA8B33E0);
		}

		::System::Void DetachElement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_DETACHELEMENT_OFFSET))(this);
		}

		::System::Void OnToggleValueChanged(::UnityEngine::UIElements::ChangeEvent_1<::System::Boolean>* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ChangeEvent_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_ONTOGGLEVALUECHANGED_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void Indent(::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_INDENT_OFFSET))(this, E3BFEC822C6B4AC6);
		}

		::System::Void PreAttachElement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_PREATTACHELEMENT_OFFSET))(this);
		}

		::System::Void remove_onToggleValueChanged(::System::Action_1<::UnityEngine::UIElements::ChangeEvent_1<::System::Boolean>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::ChangeEvent_1<::System::Boolean>*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_REMOVE_ONTOGGLEVALUECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_INIT_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void OnToggleGeometryChanged(::UnityEngine::UIElements::GeometryChangedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_ONTOGGLEGEOMETRYCHANGED_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void add_onToggleValueChanged(::System::Action_1<::UnityEngine::UIElements::ChangeEvent_1<::System::Boolean>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::ChangeEvent_1<::System::Boolean>*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_ADD_ONTOGGLEVALUECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InitExpandHierarchy(::UnityEngine::UIElements::VisualElement* BC540AF61DCC47B7, ::UnityEngine::UIElements::VisualElement* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_INITEXPANDHIERARCHY_OFFSET))(this, BC540AF61DCC47B7, BFADF3D8BE4A3DE6);
		}

		::System::Void SetToggleVisibility(::System::Boolean A1C40090928E984D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_SETTOGGLEVISIBILITY_OFFSET))(this, A1C40090928E984D);
		}

		::UnityEngine::UIElements::VisualElement* get_rootElement()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_GET_ROOTELEMENT_OFFSET))(this);
		}

		::System::Void UpdateIndentLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_UPDATEINDENTLAYOUT_OFFSET))(this);
		}

		::System::Void add_onPointerUp(::System::Action_1<::UnityEngine::UIElements::PointerUpEvent*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::PointerUpEvent*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_ADD_ONPOINTERUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_onPointerUp(::System::Action_1<::UnityEngine::UIElements::PointerUpEvent*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::PointerUpEvent*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_REMOVE_ONPOINTERUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnPointerUp(::UnityEngine::UIElements::PointerUpEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLETREEVIEWITEM_ONPOINTERUP_OFFSET))(this, E69733F733EB6B08);
		}
	};
}
