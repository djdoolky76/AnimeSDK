#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/EventTriggerType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

class MonoAudioBinder;
namespace DG::Tweening { class DOTweenAnimation; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace TMPro { class TMP_Dropdown; }
namespace TMPro { class TMP_InputField; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class BaseEventData; }
namespace UnityEngine::EventSystems { class EventTrigger; }
namespace UnityEngine::Events { class UnityAction; }
namespace UnityEngine::Events { class UnityEventBase; }
namespace UnityEngine::Events { template <typename T> class UnityAction_1; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Dropdown; }
namespace UnityEngine::UI { class InputField; }
namespace UnityEngine::UI { class ScrollRect; }
namespace UnityEngine::UI { class Slider; }
namespace UnityEngine::UI { class Toggle; }
namespace XLua { class LuaFunction; }
namespace miHoYo::HYG::Input { class UIJoyStick; }
namespace miHoYo::HYG::UI { class ButtonEx; }
namespace miHoYo::HYG::UI { class DraggableUI; }
namespace miHoYo::HYG::UI { class DropTarget; }
namespace miHoYo::HYG::UI { class LinkText; }
namespace miHoYo::HYG::UI { class MonoViewBinder_AnimationDelegate; }
namespace miHoYo::HYG::UI { class MultiStepSwitch; }
namespace miHoYo::HYG::UI { class NumberLongPressSelector; }
namespace miHoYo::HYG::UI { class SerializedField; }
namespace miHoYo::HYG::UI { class SliderEx; }
namespace miHoYo::HYG::UI { class ThreeStageSwitch; }
namespace miHoYo::HYG::UI { class ToggleEx; }
namespace miHoYo::HYG::UI { class UIAnimationHelper; }
namespace miHoYo::HYG::UI { class UIPassEvent; }

#define MIHOYO_HYG_UI_MONOVIEWBINDER_ADDANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xBD45600)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_ADDBEGINDRAGCALLBACK_OFFSET UNITYSDK_OFFSET(0xBD44E80)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_ADDCLICKCALLBACK_OFFSET UNITYSDK_OFFSET(0xBD450E0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_ADDDRAGCALLBACK_OFFSET UNITYSDK_OFFSET(0xBD44C10)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_ADDENDDRAGCALLBACK_OFFSET UNITYSDK_OFFSET(0xBD47550)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_ADDPOINTERCHANGECALLBACK_OFFSET UNITYSDK_OFFSET(0xBD43180)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_ADDVALUECHANGEDCALLBACK_1_OFFSET UNITYSDK_OFFSET(0xBD45700)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_ADDVALUECHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xBD40A20)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_ANIMATIONENDTRIGGER_OFFSET UNITYSDK_OFFSET(0xBD40FC0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_ANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xBD46060)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDCLICKEVENT_OFFSET UNITYSDK_OFFSET(0xBD43D80)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDSLIDERTRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xBD426E0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_10_OFFSET UNITYSDK_OFFSET(0xBD448F0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_11_OFFSET UNITYSDK_OFFSET(0xBD45340)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_12_OFFSET UNITYSDK_OFFSET(0xBD45970)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_13_OFFSET UNITYSDK_OFFSET(0xBD45CF0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_14_OFFSET UNITYSDK_OFFSET(0xBD46130)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_15_OFFSET UNITYSDK_OFFSET(0xBD468C0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_16_OFFSET UNITYSDK_OFFSET(0xBD43E50)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_17_OFFSET UNITYSDK_OFFSET(0xBD46B30)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_1_OFFSET UNITYSDK_OFFSET(0xBD407B0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_2_OFFSET UNITYSDK_OFFSET(0xBD40C90)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_3_OFFSET UNITYSDK_OFFSET(0xBD413D0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_4_OFFSET UNITYSDK_OFFSET(0xBD42160)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_5_OFFSET UNITYSDK_OFFSET(0xBD42480)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_6_OFFSET UNITYSDK_OFFSET(0xBD42C40)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_7_OFFSET UNITYSDK_OFFSET(0xBD42EC0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_8_OFFSET UNITYSDK_OFFSET(0xBD44240)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_9_OFFSET UNITYSDK_OFFSET(0xBD44690)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_OFFSET UNITYSDK_OFFSET(0xBD403A0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_CLEARALLLUACALLBACK_OFFSET UNITYSDK_OFFSET(0xBD42B10)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_CLEARANIMATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xBD417E0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_CLEAR_OFFSET UNITYSDK_OFFSET(0xBD42A60)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_GETCOMPONENTFIELD_2_OFFSET UNITYSDK_OFFSET(0xBD479D0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_GETCOMPONENTFIELD_OFFSET UNITYSDK_OFFSET(0xBD416E0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_GETGAMEOBJECTFIELD_OFFSET UNITYSDK_OFFSET(0xBD3FFF0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_GETOBJECTFIELD_OFFSET UNITYSDK_OFFSET(0xBD43B70)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_GETTRANSFORMFIELD_OFFSET UNITYSDK_OFFSET(0xBD43C40)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_GET_AUDIOBINDER_OFFSET UNITYSDK_OFFSET(0xBD40710)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xBD40210)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_INIT_OFFSET UNITYSDK_OFFSET(0xBD47C70)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_ISPLAYANIM_OFFSET UNITYSDK_OFFSET(0xBD44560)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_PAUSEALLANIM_OFFSET UNITYSDK_OFFSET(0xBD463A0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xBD477C0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_PLAYANIM_OFFSET UNITYSDK_OFFSET(0xBD43760)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_PLAYENTERANIM_OFFSET UNITYSDK_OFFSET(0xBD46E60)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_PLAYEXITANIM_OFFSET UNITYSDK_OFFSET(0xBD43970)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_SETANIMPLAYSPEED_OFFSET UNITYSDK_OFFSET(0xBD43530)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_SETENTERANIMSPEED_OFFSET UNITYSDK_OFFSET(0xBD433E0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_SETEXITANIMSPEED_OFFSET UNITYSDK_OFFSET(0xBD47060)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_STOPANIMATION_OFFSET UNITYSDK_OFFSET(0xBD412A0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_TRYADDANIMATIONENDEVENT_OFFSET UNITYSDK_OFFSET(0xBD46550)
#define MIHOYO_HYG_UI_MONOVIEWBINDER_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0xBD418F0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER__CTOR_OFFSET UNITYSDK_OFFSET(0xBD471B0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoViewBinder_TypeDefinitionIndex = 10607;

	class MonoViewBinder : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::SerializedField*>* fields; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* _name2IndexDic; // 0x28
		::System::Collections::Generic::List_1<::DG::Tweening::DOTweenAnimation*>* anims; // 0x30
		::UnityEngine::Animation* _animation; // 0x38
		::System::String* _animEnterName; // 0x40
		::System::String* _animExitName; // 0x48
		::System::Int32 _playDTAnimNum; // 0x50
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::XLua::LuaFunction*>* _animationCallbacks; // 0x58
		::miHoYo::HYG::UI::MonoViewBinder_AnimationDelegate* OnAnimetionEvent; // 0x60
		::miHoYo::HYG::UI::UIAnimationHelper* _uiAnimationHelper; // 0x68
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* animsObjs; // 0x70
		::System::Collections::Generic::List_1<::UnityEngine::Events::UnityEventBase*>* _bindedEvents; // 0x78
		::System::Collections::Generic::List_1<::UnityEngine::EventSystems::EventTrigger*>* _bindedEventTriggers; // 0x80
		::MonoAudioBinder* _audioBinder; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER__CTOR_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetGameObjectField(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_GETGAMEOBJECTFIELD_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void BindViewCallback(::miHoYo::HYG::UI::ThreeStageSwitch* F282A6C52C2783CD, ::UnityEngine::Events::UnityAction_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::ThreeStageSwitch*, ::UnityEngine::Events::UnityAction_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_OFFSET))(this, F282A6C52C2783CD, B3D271288425E9AB);
		}

		::System::Void BindViewCallback_1(::UnityEngine::UI::InputField* A9BBB94035631A46, ::UnityEngine::Events::UnityAction_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::InputField*, ::UnityEngine::Events::UnityAction_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_1_OFFSET))(this, A9BBB94035631A46, B3D271288425E9AB);
		}

		::System::Void AddValueChangedCallback(::TMPro::TMP_InputField* A9BBB94035631A46, ::UnityEngine::Events::UnityAction_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_InputField*, ::UnityEngine::Events::UnityAction_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_ADDVALUECHANGEDCALLBACK_OFFSET))(this, A9BBB94035631A46, B3D271288425E9AB);
		}

		::System::Void BindViewCallback_2(::UnityEngine::UI::Slider* E081174DD185E585, ::UnityEngine::Events::UnityAction_1<::System::Single>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Slider*, ::UnityEngine::Events::UnityAction_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_2_OFFSET))(this, E081174DD185E585, B3D271288425E9AB);
		}

		::System::Void AnimationEndTrigger(::System::String* E42EBEB725F0143B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_ANIMATIONENDTRIGGER_OFFSET))(this, E42EBEB725F0143B);
		}

		::System::Void StopAnimation(::System::Boolean A30722B6F09A8C1E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_STOPANIMATION_OFFSET))(this, A30722B6F09A8C1E);
		}

		::System::Void BindViewCallback_3(::miHoYo::HYG::UI::SliderEx* E081174DD185E585, ::UnityEngine::Events::UnityAction_1<::System::Single>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::SliderEx*, ::UnityEngine::Events::UnityAction_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_3_OFFSET))(this, E081174DD185E585, B3D271288425E9AB);
		}

		::UnityEngine::Component* GetComponentField(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_GETCOMPONENTFIELD_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void ClearAnimationCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_CLEARANIMATIONCALLBACK_OFFSET))(this);
		}

		::System::Void UnbindView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_UNBINDVIEW_OFFSET))(this);
		}

		::System::Void BindViewCallback_4(::UnityEngine::UI::Dropdown* A247D9C2C16285C8, ::UnityEngine::Events::UnityAction_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Dropdown*, ::UnityEngine::Events::UnityAction_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_4_OFFSET))(this, A247D9C2C16285C8, B3D271288425E9AB);
		}

		::System::Void BindViewCallback_5(::miHoYo::HYG::UI::NumberLongPressSelector* FF8DCE8D2D6AE950, ::UnityEngine::Events::UnityAction_1<::System::Single>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::NumberLongPressSelector*, ::UnityEngine::Events::UnityAction_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_5_OFFSET))(this, FF8DCE8D2D6AE950, B3D271288425E9AB);
		}

		::System::Void BindSliderTriggerAction(::miHoYo::HYG::UI::SliderEx* E081174DD185E585, ::UnityEngine::Events::UnityAction_1<::System::Int32>* BDC7F83584C649D3, ::UnityEngine::Events::UnityAction_1<::System::Int32>* A85CB236754F7BC7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::SliderEx*, ::UnityEngine::Events::UnityAction_1<::System::Int32>*, ::UnityEngine::Events::UnityAction_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDSLIDERTRIGGERACTION_OFFSET))(this, E081174DD185E585, BDC7F83584C649D3, A85CB236754F7BC7);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_CLEAR_OFFSET))(this);
		}

		::System::Void BindViewCallback_6(::miHoYo::HYG::Input::UIJoyStick* E0C4716C3232CF07, ::UnityEngine::Events::UnityAction_1<::UnityEngine::Vector2>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::UIJoyStick*, ::UnityEngine::Events::UnityAction_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_6_OFFSET))(this, E0C4716C3232CF07, B3D271288425E9AB);
		}

		::miHoYo::HYG::UI::SerializedField* get_Item(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::miHoYo::HYG::UI::SerializedField*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_GET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void BindViewCallback_7(::UnityEngine::UI::ScrollRect* BED93F7CB6593D5F, ::UnityEngine::Events::UnityAction_1<::UnityEngine::Vector2>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::ScrollRect*, ::UnityEngine::Events::UnityAction_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_7_OFFSET))(this, BED93F7CB6593D5F, B3D271288425E9AB);
		}

		::System::Void AddPointerChangeCallback(::miHoYo::HYG::UI::ButtonEx* A651D8B7E8A04738, ::UnityEngine::Events::UnityAction_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::ButtonEx*, ::UnityEngine::Events::UnityAction_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_ADDPOINTERCHANGECALLBACK_OFFSET))(this, A651D8B7E8A04738, B3D271288425E9AB);
		}

		::System::Void SetEnterAnimSpeed(::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_SETENTERANIMSPEED_OFFSET))(this, F117D6EABE60D695);
		}

		::System::Void PlayAnim(::System::String* F91819856C862CCF, ::XLua::LuaFunction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::XLua::LuaFunction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_PLAYANIM_OFFSET))(this, F91819856C862CCF, B3D271288425E9AB);
		}

		::System::Void PlayExitAnim(::XLua::LuaFunction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::LuaFunction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_PLAYEXITANIM_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void SetAnimPlaySpeed(::System::String* F76087EBB39C3C8F, ::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_SETANIMPLAYSPEED_OFFSET))(this, F76087EBB39C3C8F, F117D6EABE60D695);
		}

		::UnityEngine::Object* GetObjectField(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_GETOBJECTFIELD_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::UnityEngine::Transform* GetTransformField(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_GETTRANSFORMFIELD_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void BindClickEvent(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::BaseEventData*>* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::BaseEventData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDCLICKEVENT_OFFSET))(this, E72BDBB74FF9E4A2, E72EDA4EF58A5DCB);
		}

		::System::Void BindViewCallback_8(::UnityEngine::UI::Toggle* AA6CC2C705DC4E0C, ::UnityEngine::Events::UnityAction_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Toggle*, ::UnityEngine::Events::UnityAction_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_8_OFFSET))(this, AA6CC2C705DC4E0C, B3D271288425E9AB);
		}

		::System::Boolean IsPlayAnim()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_ISPLAYANIM_OFFSET))(this);
		}

		::System::Void BindViewCallback_9(::miHoYo::HYG::UI::DropTarget* EB250D744A06789A, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::BaseEventData*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::DropTarget*, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::BaseEventData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_9_OFFSET))(this, EB250D744A06789A, B3D271288425E9AB);
		}

		::System::Void BindViewCallback_10(::miHoYo::HYG::UI::ToggleEx* AA6CC2C705DC4E0C, ::UnityEngine::Events::UnityAction_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::ToggleEx*, ::UnityEngine::Events::UnityAction_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_10_OFFSET))(this, AA6CC2C705DC4E0C, B3D271288425E9AB);
		}

		::System::Void AddDragCallback(::miHoYo::HYG::UI::DraggableUI* AC880B9C43A74BB6, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::BaseEventData*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::DraggableUI*, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::BaseEventData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_ADDDRAGCALLBACK_OFFSET))(this, AC880B9C43A74BB6, B3D271288425E9AB);
		}

		::System::Void AddBeginDragCallback(::miHoYo::HYG::UI::DraggableUI* AC880B9C43A74BB6, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::BaseEventData*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::DraggableUI*, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::BaseEventData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_ADDBEGINDRAGCALLBACK_OFFSET))(this, AC880B9C43A74BB6, B3D271288425E9AB);
		}

		::System::Void AddClickCallback(::miHoYo::HYG::UI::DraggableUI* AC880B9C43A74BB6, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::BaseEventData*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::DraggableUI*, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::BaseEventData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_ADDCLICKCALLBACK_OFFSET))(this, AC880B9C43A74BB6, B3D271288425E9AB);
		}

		::System::Void BindViewCallback_11(::miHoYo::HYG::UI::UIPassEvent* ED50F8B01A2A8630, ::UnityEngine::Events::UnityAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::UIPassEvent*, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_11_OFFSET))(this, ED50F8B01A2A8630, B3D271288425E9AB);
		}

		::System::Void AddAnimationEvent(::miHoYo::HYG::UI::MonoViewBinder_AnimationDelegate* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::MonoViewBinder_AnimationDelegate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_ADDANIMATIONEVENT_OFFSET))(this, E72EDA4EF58A5DCB);
		}

		::System::Void AddValueChangedCallback_1(::UnityEngine::UI::InputField* A9BBB94035631A46, ::UnityEngine::Events::UnityAction_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::InputField*, ::UnityEngine::Events::UnityAction_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_ADDVALUECHANGEDCALLBACK_1_OFFSET))(this, A9BBB94035631A46, B3D271288425E9AB);
		}

		::System::Void BindViewCallback_12(::UnityEngine::UI::Button* B8A2CDB54B80A4B6, ::UnityEngine::Events::UnityAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Button*, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_12_OFFSET))(this, B8A2CDB54B80A4B6, B3D271288425E9AB);
		}

		::System::Void BindViewCallback_13(::miHoYo::HYG::UI::MultiStepSwitch* FAE72E16B66DDB65, ::UnityEngine::Events::UnityAction_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::MultiStepSwitch*, ::UnityEngine::Events::UnityAction_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_13_OFFSET))(this, FAE72E16B66DDB65, B3D271288425E9AB);
		}

		::System::Void AnimationEvent(::System::String* F64050E4A68FF2EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_ANIMATIONEVENT_OFFSET))(this, F64050E4A68FF2EC);
		}

		::MonoAudioBinder* get_audioBinder()
		{
			return ((::MonoAudioBinder*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_GET_AUDIOBINDER_OFFSET))(this);
		}

		::System::Void BindViewCallback_14(::TMPro::TMP_InputField* A9BBB94035631A46, ::UnityEngine::Events::UnityAction_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_InputField*, ::UnityEngine::Events::UnityAction_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_14_OFFSET))(this, A9BBB94035631A46, B3D271288425E9AB);
		}

		::System::Void PauseAllAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_PAUSEALLANIM_OFFSET))(this);
		}

		::System::Void TryAddAnimationEndEvent(::System::String* F76087EBB39C3C8F, ::System::String* E42EBEB725F0143B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_TRYADDANIMATIONENDEVENT_OFFSET))(this, F76087EBB39C3C8F, E42EBEB725F0143B);
		}

		::System::Void BindViewCallback_15(::miHoYo::HYG::UI::LinkText* A2844BA7B3ADC246, ::UnityEngine::Events::UnityAction_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LinkText*, ::UnityEngine::Events::UnityAction_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_15_OFFSET))(this, A2844BA7B3ADC246, B3D271288425E9AB);
		}

		::System::Void BindViewCallback_16(::UnityEngine::Transform* A10143C709BB3C3D, ::UnityEngine::EventSystems::EventTriggerType F001312809ED3B48, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::BaseEventData*>* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::EventSystems::EventTriggerType, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::BaseEventData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_16_OFFSET))(this, A10143C709BB3C3D, F001312809ED3B48, E72EDA4EF58A5DCB);
		}

		::System::Void BindViewCallback_17(::TMPro::TMP_Dropdown* A247D9C2C16285C8, ::UnityEngine::Events::UnityAction_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_Dropdown*, ::UnityEngine::Events::UnityAction_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_BINDVIEWCALLBACK_17_OFFSET))(this, A247D9C2C16285C8, B3D271288425E9AB);
		}

		::System::Void PlayEnterAnim(::XLua::LuaFunction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::LuaFunction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_PLAYENTERANIM_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void SetExitAnimSpeed(::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_SETEXITANIMSPEED_OFFSET))(this, F117D6EABE60D695);
		}

		::System::Void AddEndDragCallback(::miHoYo::HYG::UI::DraggableUI* AC880B9C43A74BB6, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::BaseEventData*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::DraggableUI*, ::UnityEngine::Events::UnityAction_1<::UnityEngine::EventSystems::BaseEventData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_ADDENDDRAGCALLBACK_OFFSET))(this, AC880B9C43A74BB6, B3D271288425E9AB);
		}

		::System::Void PlayAnimation(::System::String* F76087EBB39C3C8F, ::XLua::LuaFunction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::XLua::LuaFunction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_PLAYANIMATION_OFFSET))(this, F76087EBB39C3C8F, B3D271288425E9AB);
		}

		::UnityEngine::Component* GetComponentField_2(::System::String* E72BDBB74FF9E4A2, ::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::Component*(*)(::PVOID, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_GETCOMPONENTFIELD_2_OFFSET))(this, E72BDBB74FF9E4A2, F001312809ED3B48);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_INIT_OFFSET))(this);
		}

		::System::Void ClearAllLuaCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER_CLEARALLLUACALLBACK_OFFSET))(this);
		}
	};
}
