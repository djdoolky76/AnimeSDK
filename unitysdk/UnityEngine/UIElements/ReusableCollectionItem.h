#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/Experimental/StyleValues.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine::UIElements { class GeometryChangedEvent; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class EventCallback_1; }
namespace UnityEngine::UIElements::Experimental { template <typename T> class ValueAnimation_1; }

#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_ADD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1531DD70)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_ADD_ONGEOMETRYCHANGED_OFFSET UNITYSDK_OFFSET(0x1531E460)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_DESTROYELEMENT_OFFSET UNITYSDK_OFFSET(0x1531E4F0)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_DETACHELEMENT_OFFSET UNITYSDK_OFFSET(0x1531E020)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_GET_ANIMATOR_OFFSET UNITYSDK_OFFSET(0x1531E570)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_GET_BINDABLEELEMENT_OFFSET UNITYSDK_OFFSET(0x1531DD60)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0x1531E510)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x1531E550)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_GET_ISDRAGGHOST_OFFSET UNITYSDK_OFFSET(0x1531E290)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_GET_ROOTELEMENT_OFFSET UNITYSDK_OFFSET(0x1531E1E0)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_INIT_OFFSET UNITYSDK_OFFSET(0x1531E280)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_ONGEOMETRYCHANGED_OFFSET UNITYSDK_OFFSET(0x1531E520)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_PREATTACHELEMENT_OFFSET UNITYSDK_OFFSET(0x1531E340)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_REMOVE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1531E1F0)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_REMOVE_ONGEOMETRYCHANGED_OFFSET UNITYSDK_OFFSET(0x1531E2B0)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_SETDRAGGHOST_OFFSET UNITYSDK_OFFSET(0x1531DBC0)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_SETSELECTED_OFFSET UNITYSDK_OFFSET(0x1531DE00)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_SET_ANIMATOR_OFFSET UNITYSDK_OFFSET(0x1531E2A0)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_SET_BINDABLEELEMENT_OFFSET UNITYSDK_OFFSET(0x1531E560)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_SET_ID_OFFSET UNITYSDK_OFFSET(0x1531DFA0)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x1531E580)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_SET_ISDRAGGHOST_OFFSET UNITYSDK_OFFSET(0x1531E540)
#define UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1531DFB0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ReusableCollectionItem_TypeDefinitionIndex = 49489;

	class ReusableCollectionItem : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::VisualElement* _bindableElement_k__BackingField; // 0x10
		::UnityEngine::UIElements::Experimental::ValueAnimation_1<::UnityEngine::UIElements::Experimental::StyleValues>* _animator_k__BackingField; // 0x18
		::System::Int32 _index_k__BackingField; // 0x20
		::System::Int32 _id_k__BackingField; // 0x24
		::System::Boolean _isDragGhost_k__BackingField; // 0x28
		::System::Byte _padding0[0x7];
		::System::Action_1<::UnityEngine::UIElements::ReusableCollectionItem*>* onGeometryChanged; // 0x30
		::UnityEngine::UIElements::EventCallback_1<::UnityEngine::UIElements::GeometryChangedEvent*>* m_GeometryChangedEventCallback; // 0x38
		::System::Action_1<::UnityEngine::UIElements::ReusableCollectionItem*>* onDestroy; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM__CTOR_OFFSET))(this);
		}

		::System::Void SetDragGhost(::System::Boolean AE4C2978041D558E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_SETDRAGGHOST_OFFSET))(this, AE4C2978041D558E);
		}

		::UnityEngine::UIElements::VisualElement* get_bindableElement()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_GET_BINDABLEELEMENT_OFFSET))(this);
		}

		::System::Void add_onDestroy(::System::Action_1<::UnityEngine::UIElements::ReusableCollectionItem*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::ReusableCollectionItem*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_ADD_ONDESTROY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetSelected(::System::Boolean BC691CF8F3179009)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_SETSELECTED_OFFSET))(this, BC691CF8F3179009);
		}

		::System::Void set_id(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DetachElement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_DETACHELEMENT_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_rootElement()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_GET_ROOTELEMENT_OFFSET))(this);
		}

		::System::Void remove_onDestroy(::System::Action_1<::UnityEngine::UIElements::ReusableCollectionItem*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::ReusableCollectionItem*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_REMOVE_ONDESTROY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_INIT_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Boolean get_isDragGhost()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_GET_ISDRAGGHOST_OFFSET))(this);
		}

		::System::Void set_animator(::UnityEngine::UIElements::Experimental::ValueAnimation_1<::UnityEngine::UIElements::Experimental::StyleValues>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Experimental::ValueAnimation_1<::UnityEngine::UIElements::Experimental::StyleValues>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_SET_ANIMATOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_onGeometryChanged(::System::Action_1<::UnityEngine::UIElements::ReusableCollectionItem*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::ReusableCollectionItem*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_REMOVE_ONGEOMETRYCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void PreAttachElement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_PREATTACHELEMENT_OFFSET))(this);
		}

		::System::Void add_onGeometryChanged(::System::Action_1<::UnityEngine::UIElements::ReusableCollectionItem*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::ReusableCollectionItem*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_ADD_ONGEOMETRYCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DestroyElement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_DESTROYELEMENT_OFFSET))(this);
		}

		::System::Int32 get_id()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_GET_ID_OFFSET))(this);
		}

		::System::Void OnGeometryChanged(::UnityEngine::UIElements::GeometryChangedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_ONGEOMETRYCHANGED_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_isDragGhost(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_SET_ISDRAGGHOST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_GET_INDEX_OFFSET))(this);
		}

		::System::Void set_bindableElement(::UnityEngine::UIElements::VisualElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_SET_BINDABLEELEMENT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::Experimental::ValueAnimation_1<::UnityEngine::UIElements::Experimental::StyleValues>* get_animator()
		{
			return ((::UnityEngine::UIElements::Experimental::ValueAnimation_1<::UnityEngine::UIElements::Experimental::StyleValues>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_GET_ANIMATOR_OFFSET))(this);
		}

		::System::Void set_index(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLECOLLECTIONITEM_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}
	};
}
