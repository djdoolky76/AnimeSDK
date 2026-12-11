#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/MinMaxSlider_DragState.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class GeometryChangedEvent; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class ClampedDragger_1; }

#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_CLAMPVALUES_OFFSET UNITYSDK_OFFSET(0x152CCEC0)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_COMPUTEVALUEFROMDRAGGINGTHUMB_OFFSET UNITYSDK_OFFSET(0x152CF6A0)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_COMPUTEVALUEFROMPOSITION_OFFSET UNITYSDK_OFFSET(0x152CF890)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_EXECUTEDEFAULTACTION_OFFSET UNITYSDK_OFFSET(0x152CCCE0)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_CLAMPEDDRAGGER_OFFSET UNITYSDK_OFFSET(0x152CEA50)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_DRAGELEMENT_OFFSET UNITYSDK_OFFSET(0x152CE8B0)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_DRAGMAXTHUMB_OFFSET UNITYSDK_OFFSET(0x152CFAB0)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_DRAGMINTHUMB_OFFSET UNITYSDK_OFFSET(0x152CFCF0)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_HIGHLIMIT_OFFSET UNITYSDK_OFFSET(0x152CE050)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_LOWLIMIT_OFFSET UNITYSDK_OFFSET(0x152CE040)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x152CE070)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x152CE020)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x152CFE80)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_REGISTEREDITINGCALLBACKS_OFFSET UNITYSDK_OFFSET(0x152CEA60)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SETSLIDERVALUEFROMCLICK_OFFSET UNITYSDK_OFFSET(0x152CFF10)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SETSLIDERVALUEFROMDRAG_OFFSET UNITYSDK_OFFSET(0x152CFCA0)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SETVALUEWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x152CFE90)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_CLAMPEDDRAGGER_OFFSET UNITYSDK_OFFSET(0x152D04B0)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_DRAGELEMENT_OFFSET UNITYSDK_OFFSET(0x152CCE40)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_DRAGMAXTHUMB_OFFSET UNITYSDK_OFFSET(0x152D0350)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_DRAGMINTHUMB_OFFSET UNITYSDK_OFFSET(0x152CFAA0)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_HIGHLIMIT_OFFSET UNITYSDK_OFFSET(0x152CE8C0)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_LOWLIMIT_OFFSET UNITYSDK_OFFSET(0x152CFD00)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x152CCF40)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x152CCE50)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x152D0430)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SLIDERLERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0x152CCF30)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SLIDERNORMALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x152CE060)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_UNREGISTEREDITINGCALLBACKS_OFFSET UNITYSDK_OFFSET(0x152CFAC0)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_UPDATEDRAGELEMENTPOSITION_1_OFFSET UNITYSDK_OFFSET(0x152CCDE0)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_UPDATEDRAGELEMENTPOSITION_OFFSET UNITYSDK_OFFSET(0x152CCFB0)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_UPDATEDRAGTHUMBSRECT_OFFSET UNITYSDK_OFFSET(0x152CE0A0)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_UPDATEMIXEDVALUECONTENT_OFFSET UNITYSDK_OFFSET(0x152D04A0)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x152D0360)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x152CEC60)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x152CEC30)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MinMaxSlider_TypeDefinitionIndex = 49245;

	class MinMaxSlider
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MinMaxSlider_TypeDefinitionIndex)->GetStaticField(0x2B8B0, 2);
		}
		static ::System::String** StaticGet_trackerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MinMaxSlider_TypeDefinitionIndex)->GetStaticField(0x2B8B8, 2);
		}
		static ::System::String** StaticGet_maxThumbUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MinMaxSlider_TypeDefinitionIndex)->GetStaticField(0x2B8C0, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MinMaxSlider_TypeDefinitionIndex)->GetStaticField(0x2B8C8, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MinMaxSlider_TypeDefinitionIndex)->GetStaticField(0x2B8D0, 2);
		}
		static ::System::String** StaticGet_minThumbUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MinMaxSlider_TypeDefinitionIndex)->GetStaticField(0x2B8D8, 2);
		}
		static ::System::String** StaticGet_draggerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MinMaxSlider_TypeDefinitionIndex)->GetStaticField(0x2B8E0, 2);
		}
		::UnityEngine::UIElements::VisualElement* _dragElement_k__BackingField; // 0x440
		::UnityEngine::UIElements::VisualElement* _dragMinThumb_k__BackingField; // 0x448
		::UnityEngine::UIElements::VisualElement* _dragMaxThumb_k__BackingField; // 0x450
		::UnityEngine::UIElements::ClampedDragger_1<::System::Single>* _clampedDragger_k__BackingField; // 0x458
		::UnityEngine::Vector2 m_DragElementStartPos; // 0x460
		::UnityEngine::Vector2 m_ValueStartPos; // 0x468
		::UnityEngine::Rect m_DragMinThumbRect; // 0x470
		::UnityEngine::Rect m_DragMaxThumbRect; // 0x480
		::UnityEngine::UIElements::MinMaxSlider_DragState m_DragState; // 0x490
		::System::Single m_MinLimit; // 0x494
		::System::Single m_MaxLimit; // 0x498

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* BBA57A1F07D4D913, ::System::Single F9A4B8BE36964FBB, ::System::Single E4E3FB031173C8B4, ::System::Single B81C1E476AD15870, ::System::Single B567C225CEEB66E4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER__CTOR_1_OFFSET))(this, BBA57A1F07D4D913, F9A4B8BE36964FBB, E4E3FB031173C8B4, B81C1E476AD15870, B567C225CEEB66E4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER__CCTOR_OFFSET))();
		}

		::System::Void ExecuteDefaultAction(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_EXECUTEDEFAULTACTION_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_dragElement(::UnityEngine::UIElements::VisualElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_DRAGELEMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_minValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_MINVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single SliderLerpUnclamped(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Single FC465517AD2C6A48)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SLIDERLERPUNCLAMPED_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0, FC465517AD2C6A48);
		}

		::System::Void set_maxValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_MAXVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateDragElementPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_UPDATEDRAGELEMENTPOSITION_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_dragElement()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_DRAGELEMENT_OFFSET))(this);
		}

		::System::Void set_highLimit(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_HIGHLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::ClampedDragger_1<::System::Single>* get_clampedDragger()
		{
			return ((::UnityEngine::UIElements::ClampedDragger_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_CLAMPEDDRAGGER_OFFSET))(this);
		}

		::System::Single get_minValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_MINVALUE_OFFSET))(this);
		}

		::System::Void RegisterEditingCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_REGISTEREDITINGCALLBACKS_OFFSET))(this);
		}

		::System::Void ComputeValueFromDraggingThumb(::System::Single F564FBCD16CD27AD, ::System::Single E7D0776A6516D341)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_COMPUTEVALUEFROMDRAGGINGTHUMB_OFFSET))(this, F564FBCD16CD27AD, E7D0776A6516D341);
		}

		::System::Single get_maxValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_MAXVALUE_OFFSET))(this);
		}

		::System::Void set_dragMinThumb(::UnityEngine::UIElements::VisualElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_DRAGMINTHUMB_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::VisualElement* get_dragMaxThumb()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_DRAGMAXTHUMB_OFFSET))(this);
		}

		::System::Void UnregisterEditingCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_UNREGISTEREDITINGCALLBACKS_OFFSET))(this);
		}

		::System::Void SetSliderValueFromDrag()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SETSLIDERVALUEFROMDRAG_OFFSET))(this);
		}

		::System::Void UpdateDragElementPosition_1(::UnityEngine::UIElements::GeometryChangedEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::GeometryChangedEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_UPDATEDRAGELEMENTPOSITION_1_OFFSET))(this, E69733F733EB6B08);
		}

		::UnityEngine::UIElements::VisualElement* get_dragMinThumb()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_DRAGMINTHUMB_OFFSET))(this);
		}

		::UnityEngine::Vector2 ClampValues(::UnityEngine::Vector2 FA9A4C389DC7F605)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_CLAMPVALUES_OFFSET))(this, FA9A4C389DC7F605);
		}

		::System::Single ComputeValueFromPosition(::System::Single E82063091D53AEEA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_COMPUTEVALUEFROMPOSITION_OFFSET))(this, E82063091D53AEEA);
		}

		::System::Single SliderNormalizeValue(::System::Single B369914EFD0DE513, ::System::Single E6470D3DE9FDF4B3, ::System::Single B927CD1675B83756)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SLIDERNORMALIZEVALUE_OFFSET))(this, B369914EFD0DE513, E6470D3DE9FDF4B3, B927CD1675B83756);
		}

		::UnityEngine::Vector2 get_value()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_VALUE_OFFSET))(this);
		}

		::System::Void SetValueWithoutNotify(::UnityEngine::Vector2 ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SETVALUEWITHOUTNOTIFY_OFFSET))(this, ECDDFC3D05167075);
		}

		::System::Void SetSliderValueFromClick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SETSLIDERVALUEFROMCLICK_OFFSET))(this);
		}

		::System::Void set_dragMaxThumb(::UnityEngine::UIElements::VisualElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_DRAGMAXTHUMB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_lowLimit()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_LOWLIMIT_OFFSET))(this);
		}

		::System::Single get_highLimit()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_GET_HIGHLIMIT_OFFSET))(this);
		}

		::System::Void set_value(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateDragThumbsRect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_UPDATEDRAGTHUMBSRECT_OFFSET))(this);
		}

		::System::Void UpdateMixedValueContent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_UPDATEMIXEDVALUECONTENT_OFFSET))(this);
		}

		::System::Void set_lowLimit(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_LOWLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_clampedDragger(::UnityEngine::UIElements::ClampedDragger_1<::System::Single>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ClampedDragger_1<::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_SET_CLAMPEDDRAGGER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
