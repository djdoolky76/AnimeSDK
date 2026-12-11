#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/SliderDirection.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::UIElements { class RepeatButton; }
namespace UnityEngine::UIElements { class Slider; }
namespace UnityEngine::UIElements { template <typename T> class ChangeEvent_1; }

#define UNITYENGINE_UIELEMENTS_SCROLLER_ADD_VALUECHANGED_OFFSET UNITYSDK_OFFSET(0x151DB710)
#define UNITYENGINE_UIELEMENTS_SCROLLER_ADJUST_OFFSET UNITYSDK_OFFSET(0x151DB780)
#define UNITYENGINE_UIELEMENTS_SCROLLER_GET_HIGHBUTTON_OFFSET UNITYSDK_OFFSET(0x151DB690)
#define UNITYENGINE_UIELEMENTS_SCROLLER_GET_HIGHVALUE_OFFSET UNITYSDK_OFFSET(0x151DA650)
#define UNITYENGINE_UIELEMENTS_SCROLLER_GET_LOWBUTTON_OFFSET UNITYSDK_OFFSET(0x151DA640)
#define UNITYENGINE_UIELEMENTS_SCROLLER_GET_LOWVALUE_OFFSET UNITYSDK_OFFSET(0x151DB6E0)
#define UNITYENGINE_UIELEMENTS_SCROLLER_GET_SLIDER_OFFSET UNITYSDK_OFFSET(0x151DA630)
#define UNITYENGINE_UIELEMENTS_SCROLLER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x151DA600)
#define UNITYENGINE_UIELEMENTS_SCROLLER_ONSLIDERVALUECHANGE_OFFSET UNITYSDK_OFFSET(0x151DB210)
#define UNITYENGINE_UIELEMENTS_SCROLLER_REMOVE_VALUECHANGED_OFFSET UNITYSDK_OFFSET(0x151DA740)
#define UNITYENGINE_UIELEMENTS_SCROLLER_SCROLLPAGEDOWN_1_OFFSET UNITYSDK_OFFSET(0x151DB110)
#define UNITYENGINE_UIELEMENTS_SCROLLER_SCROLLPAGEDOWN_OFFSET UNITYSDK_OFFSET(0x151DB050)
#define UNITYENGINE_UIELEMENTS_SCROLLER_SCROLLPAGEUP_1_OFFSET UNITYSDK_OFFSET(0x151DA870)
#define UNITYENGINE_UIELEMENTS_SCROLLER_SCROLLPAGEUP_OFFSET UNITYSDK_OFFSET(0x151DA7B0)
#define UNITYENGINE_UIELEMENTS_SCROLLER_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x151DB410)
#define UNITYENGINE_UIELEMENTS_SCROLLER_SET_HIGHBUTTON_OFFSET UNITYSDK_OFFSET(0x151DB6C0)
#define UNITYENGINE_UIELEMENTS_SCROLLER_SET_HIGHVALUE_OFFSET UNITYSDK_OFFSET(0x151DB030)
#define UNITYENGINE_UIELEMENTS_SCROLLER_SET_LOWBUTTON_OFFSET UNITYSDK_OFFSET(0x151DA5F0)
#define UNITYENGINE_UIELEMENTS_SCROLLER_SET_LOWVALUE_OFFSET UNITYSDK_OFFSET(0x151DB6A0)
#define UNITYENGINE_UIELEMENTS_SCROLLER_SET_SLIDER_OFFSET UNITYSDK_OFFSET(0x151DB6D0)
#define UNITYENGINE_UIELEMENTS_SCROLLER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x151DB1E0)
#define UNITYENGINE_UIELEMENTS_SCROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x151DA680)
#define UNITYENGINE_UIELEMENTS_SCROLLER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x151DA960)
#define UNITYENGINE_UIELEMENTS_SCROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x151DA940)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Scroller_TypeDefinitionIndex = 48618;

	class Scroller : public ::UnityEngine::UIElements::VisualElement
	{
	public:
		static ::System::String** StaticGet_horizontalVariantUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Scroller_TypeDefinitionIndex)->GetStaticField(0x2AF98, 2);
		}
		static ::System::String** StaticGet_lowButtonUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Scroller_TypeDefinitionIndex)->GetStaticField(0x2AFA0, 2);
		}
		static ::System::String** StaticGet_sliderUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Scroller_TypeDefinitionIndex)->GetStaticField(0x2AFA8, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Scroller_TypeDefinitionIndex)->GetStaticField(0x2AFB0, 2);
		}
		static ::System::String** StaticGet_verticalVariantUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Scroller_TypeDefinitionIndex)->GetStaticField(0x2AFB8, 2);
		}
		static ::System::String** StaticGet_highButtonUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Scroller_TypeDefinitionIndex)->GetStaticField(0x2AFC0, 2);
		}
		::System::Action_1<::System::Single>* valueChanged; // 0x3C8
		::UnityEngine::UIElements::Slider* _slider_k__BackingField; // 0x3D0
		::UnityEngine::UIElements::RepeatButton* _lowButton_k__BackingField; // 0x3D8
		::UnityEngine::UIElements::RepeatButton* _highButton_k__BackingField; // 0x3E0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Single BA34D019A74E2DEE, ::System::Single F61BD054DE2475FB, ::System::Action_1<::System::Single>* BDD2034D0DEE85D9, ::UnityEngine::UIElements::SliderDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Action_1<::System::Single>*, ::UnityEngine::UIElements::SliderDirection))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER__CTOR_1_OFFSET))(this, BA34D019A74E2DEE, F61BD054DE2475FB, BDD2034D0DEE85D9, EB43923D60F530A4);
		}

		::System::Void set_lowButton(::UnityEngine::UIElements::RepeatButton* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::RepeatButton*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_SET_LOWBUTTON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_GET_VALUE_OFFSET))(this);
		}

		::UnityEngine::UIElements::Slider* get_slider()
		{
			return ((::UnityEngine::UIElements::Slider*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_GET_SLIDER_OFFSET))(this);
		}

		::UnityEngine::UIElements::RepeatButton* get_lowButton()
		{
			return ((::UnityEngine::UIElements::RepeatButton*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_GET_LOWBUTTON_OFFSET))(this);
		}

		::System::Single get_highValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_GET_HIGHVALUE_OFFSET))(this);
		}

		::System::Void remove_valueChanged(::System::Action_1<::System::Single>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_REMOVE_VALUECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ScrollPageUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_SCROLLPAGEUP_OFFSET))(this);
		}

		::System::Void set_highValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_SET_HIGHVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ScrollPageDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_SCROLLPAGEDOWN_OFFSET))(this);
		}

		::System::Void set_value(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnSliderValueChange(::UnityEngine::UIElements::ChangeEvent_1<::System::Single>* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ChangeEvent_1<::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_ONSLIDERVALUECHANGE_OFFSET))(this, E69733F733EB6B08);
		}

		::UnityEngine::UIElements::RepeatButton* get_highButton()
		{
			return ((::UnityEngine::UIElements::RepeatButton*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_GET_HIGHBUTTON_OFFSET))(this);
		}

		::System::Void set_direction(::UnityEngine::UIElements::SliderDirection E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::SliderDirection))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_SET_DIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ScrollPageUp_1(::System::Single A96B0837C7D3986F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_SCROLLPAGEUP_1_OFFSET))(this, A96B0837C7D3986F);
		}

		::System::Void set_lowValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_SET_LOWVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_highButton(::UnityEngine::UIElements::RepeatButton* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::RepeatButton*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_SET_HIGHBUTTON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_slider(::UnityEngine::UIElements::Slider* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Slider*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_SET_SLIDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ScrollPageDown_1(::System::Single A96B0837C7D3986F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_SCROLLPAGEDOWN_1_OFFSET))(this, A96B0837C7D3986F);
		}

		::System::Single get_lowValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_GET_LOWVALUE_OFFSET))(this);
		}

		::System::Void add_valueChanged(::System::Action_1<::System::Single>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_ADD_VALUECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Adjust(::System::Single A96B0837C7D3986F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_ADJUST_OFFSET))(this, A96B0837C7D3986F);
		}
	};
}
