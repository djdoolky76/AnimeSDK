#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/Selectable_SelectionState.h"
#include "unitysdk/UnityEngine/UI/Slider.h"
#include "unitysdk/miHoYo/HYG/Input/ActionSlotDefinition.h"

class AFC22D5F1A6235AA;
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::Events { template <typename T> class UnityEvent_1; }
namespace UnityEngine::UI { class Image; }
namespace miHoYo::HYG::Input { class ActionBindingEntry; }
namespace miHoYo::HYG::Input { class JoypadTipEntry; }
namespace miHoYo::HYG::Input { class UINavigationActionCollector; }
namespace miHoYo::HYG::UI { class ButtonEx; }
namespace miHoYo::HYG::UI { class UIBinaryState; }
namespace miHoYo::HYG::UI { class UITransitionGroup; }

#define MIHOYO_HYG_UI_SLIDEREX_ADDCOMPONENTCLICKEVENT_OFFSET UNITYSDK_OFFSET(0xCE269A0)
#define MIHOYO_HYG_UI_SLIDEREX_ADDPOINTERDOWNACTION_OFFSET UNITYSDK_OFFSET(0xCE27AA0)
#define MIHOYO_HYG_UI_SLIDEREX_ADDPOINTERUPACTION_OFFSET UNITYSDK_OFFSET(0xCE29490)
#define MIHOYO_HYG_UI_SLIDEREX_APPLYMINFILLCLAMP_OFFSET UNITYSDK_OFFSET(0xCE25350)
#define MIHOYO_HYG_UI_SLIDEREX_APPLYNAVISTEP_OFFSET UNITYSDK_OFFSET(0xCE26A70)
#define MIHOYO_HYG_UI_SLIDEREX_AWAKE_OFFSET UNITYSDK_OFFSET(0xCE29330)
#define MIHOYO_HYG_UI_SLIDEREX_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xCE298B0)
#define MIHOYO_HYG_UI_SLIDEREX_EXECUTESLOT_OFFSET UNITYSDK_OFFSET(0xCE25D00)
#define MIHOYO_HYG_UI_SLIDEREX_GETBINDINGS_OFFSET UNITYSDK_OFFSET(0xCE29BF0)
#define MIHOYO_HYG_UI_SLIDEREX_GETCLAMPEDNORMALIZEDVALUE_OFFSET UNITYSDK_OFFSET(0xCE258B0)
#define MIHOYO_HYG_UI_SLIDEREX_GETRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xCE297E0)
#define MIHOYO_HYG_UI_SLIDEREX_GETSLOTDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xCE25C40)
#define MIHOYO_HYG_UI_SLIDEREX_GETTIPS_OFFSET UNITYSDK_OFFSET(0xCE27C30)
#define MIHOYO_HYG_UI_SLIDEREX_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xCE25CF0)
#define MIHOYO_HYG_UI_SLIDEREX_GET_ISMODAL_OFFSET UNITYSDK_OFFSET(0xCE27420)
#define MIHOYO_HYG_UI_SLIDEREX_GET_ISNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0xCE28530)
#define MIHOYO_HYG_UI_SLIDEREX_GET_MINFILLCLAMP_OFFSET UNITYSDK_OFFSET(0xCE296A0)
#define MIHOYO_HYG_UI_SLIDEREX_GET_ONTRIGGERLEFT_OFFSET UNITYSDK_OFFSET(0xCE291C0)
#define MIHOYO_HYG_UI_SLIDEREX_GET_ONTRIGGERRIGHT_OFFSET UNITYSDK_OFFSET(0xCE29A40)
#define MIHOYO_HYG_UI_SLIDEREX_GET_REGISTEREDBYCELL_OFFSET UNITYSDK_OFFSET(0xCE29BE0)
#define MIHOYO_HYG_UI_SLIDEREX_ISNAVIACTIVE_OFFSET UNITYSDK_OFFSET(0xCE25B70)
#define MIHOYO_HYG_UI_SLIDEREX_NAVIRESETHOLD_OFFSET UNITYSDK_OFFSET(0xCE25EB0)
#define MIHOYO_HYG_UI_SLIDEREX_NAVITRYSTEP_OFFSET UNITYSDK_OFFSET(0xCE25F50)
#define MIHOYO_HYG_UI_SLIDEREX_ONCONTROLLERUICHANGE_OFFSET UNITYSDK_OFFSET(0xCE27500)
#define MIHOYO_HYG_UI_SLIDEREX_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCE28D90)
#define MIHOYO_HYG_UI_SLIDEREX_ONDISABLEACTIONBINDING_OFFSET UNITYSDK_OFFSET(0xCE283B0)
#define MIHOYO_HYG_UI_SLIDEREX_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCE28120)
#define MIHOYO_HYG_UI_SLIDEREX_ONENABLEACTIONBINDING_OFFSET UNITYSDK_OFFSET(0xCE28810)
#define MIHOYO_HYG_UI_SLIDEREX_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCE28680)
#define MIHOYO_HYG_UI_SLIDEREX_ONNAVIACTION_OFFSET UNITYSDK_OFFSET(0xCE27100)
#define MIHOYO_HYG_UI_SLIDEREX_ONNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0xCE27B50)
#define MIHOYO_HYG_UI_SLIDEREX_ONNAVIRESET_OFFSET UNITYSDK_OFFSET(0xCE25AD0)
#define MIHOYO_HYG_UI_SLIDEREX_ONNAVISUBMIT_OFFSET UNITYSDK_OFFSET(0xCE291D0)
#define MIHOYO_HYG_UI_SLIDEREX_ONNAVIUNFOCUSED_OFFSET UNITYSDK_OFFSET(0xCE26690)
#define MIHOYO_HYG_UI_SLIDEREX_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xCE290E0)
#define MIHOYO_HYG_UI_SLIDEREX_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xCE25120)
#define MIHOYO_HYG_UI_SLIDEREX_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0xCE26590)
#define MIHOYO_HYG_UI_SLIDEREX_ONSLIDERVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xCE29270)
#define MIHOYO_HYG_UI_SLIDEREX_ONTRIGGERLEFTRELEASE_OFFSET UNITYSDK_OFFSET(0xCE28F80)
#define MIHOYO_HYG_UI_SLIDEREX_ONTRIGGERLEFT_OFFSET UNITYSDK_OFFSET(0xCE262B0)
#define MIHOYO_HYG_UI_SLIDEREX_ONTRIGGERRELEASE_OFFSET UNITYSDK_OFFSET(0xCE27F00)
#define MIHOYO_HYG_UI_SLIDEREX_ONTRIGGERRIGHTRELEASE_OFFSET UNITYSDK_OFFSET(0xCE29540)
#define MIHOYO_HYG_UI_SLIDEREX_ONTRIGGERRIGHT_OFFSET UNITYSDK_OFFSET(0xCE28CB0)
#define MIHOYO_HYG_UI_SLIDEREX_PROCESSHOLD_OFFSET UNITYSDK_OFFSET(0xCE26390)
#define MIHOYO_HYG_UI_SLIDEREX_REBINDINTERNALLISTENER_OFFSET UNITYSDK_OFFSET(0xCE28970)
#define MIHOYO_HYG_UI_SLIDEREX_REMOVEACTION_OFFSET UNITYSDK_OFFSET(0xCE252B0)
#define MIHOYO_HYG_UI_SLIDEREX_RESETHOLDSTATE_OFFSET UNITYSDK_OFFSET(0xCE28050)
#define MIHOYO_HYG_UI_SLIDEREX_RESETSTATE_OFFSET UNITYSDK_OFFSET(0xCE296B0)
#define MIHOYO_HYG_UI_SLIDEREX_SETSELECTTRANSITION_OFFSET UNITYSDK_OFFSET(0xCE28540)
#define MIHOYO_HYG_UI_SLIDEREX_SETSELECT_OFFSET UNITYSDK_OFFSET(0xCE28B10)
#define MIHOYO_HYG_UI_SLIDEREX_SETSTATE_OFFSET UNITYSDK_OFFSET(0xCE29A50)
#define MIHOYO_HYG_UI_SLIDEREX_SETTRIGGERVISIBLE_OFFSET UNITYSDK_OFFSET(0xCE267B0)
#define MIHOYO_HYG_UI_SLIDEREX_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xCE25110)
#define MIHOYO_HYG_UI_SLIDEREX_SET_ISNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0xCE28110)
#define MIHOYO_HYG_UI_SLIDEREX_SET_MINFILLCLAMP_OFFSET UNITYSDK_OFFSET(0xCE27CD0)
#define MIHOYO_HYG_UI_SLIDEREX_SET_REGISTEREDBYCELL_OFFSET UNITYSDK_OFFSET(0xCE284F0)
#define MIHOYO_HYG_UI_SLIDEREX_UPDATEBOUNDARYSTATE_OFFSET UNITYSDK_OFFSET(0xCE26CA0)
#define MIHOYO_HYG_UI_SLIDEREX_UPDATECONTROLMODEUI_OFFSET UNITYSDK_OFFSET(0xCE275B0)
#define MIHOYO_HYG_UI_SLIDEREX__CCTOR_OFFSET UNITYSDK_OFFSET(0xCE28EE0)
#define MIHOYO_HYG_UI_SLIDEREX__CTOR_OFFSET UNITYSDK_OFFSET(0xCE27D00)
#define MIHOYO_HYG_UI_SLIDEREX___IFIXBASEPROXY_AWAKE_OFFSET UNITYSDK_OFFSET(0xCE26A60)
#define MIHOYO_HYG_UI_SLIDEREX___IFIXBASEPROXY_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xCE28670)
#define MIHOYO_HYG_UI_SLIDEREX___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCE29A30)
#define MIHOYO_HYG_UI_SLIDEREX___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCE298A0)
#define MIHOYO_HYG_UI_SLIDEREX___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCE28100)
#define MIHOYO_HYG_UI_SLIDEREX___IFIXBASEPROXY_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xCE26A50)
#define MIHOYO_HYG_UI_SLIDEREX___IFIXBASEPROXY_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xCE27430)
#define MIHOYO_HYG_UI_SLIDEREX___IFIXBASEPROXY_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0xCE28500)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int SliderEx_TypeDefinitionIndex = 16430;

	class SliderEx : public ::UnityEngine::UI::Slider
	{
	public:
		static ::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>** StaticGet__sliderSlotDefs()
		{
			return (::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>**)Il2CppClass::FromTypeDefinitionIndex(SliderEx_TypeDefinitionIndex)->GetStaticField(0x10360, 2);
		}
		// static const ::System::Int32 SIDE_NONE = 0x0; // 0x0
		// static const ::System::Int32 SIDE_RIGHT = 0x1; // 0x0
		// static const ::System::Int32 SIDE_LEFT = 0x2; // 0x0
		// static const ::System::Single NaviInitialDelay; // 0x0
		// static const ::System::Single NaviRepeatStart; // 0x0
		// static const ::System::Single NaviRepeatMin; // 0x0
		// static const ::System::Single NaviAccelDuration; // 0x0
		// static const ::System::Single NaviIdleResetThreshold; // 0x0
		::System::Action* _pointerUpAction; // 0x168
		::System::Action* _pointerDownAction; // 0x170
		::miHoYo::HYG::UI::ButtonEx* _rightButton; // 0x178
		::miHoYo::HYG::UI::ButtonEx* _leftButton; // 0x180
		::miHoYo::HYG::UI::UIBinaryState* _triggerL; // 0x188
		::miHoYo::HYG::UI::UIBinaryState* _triggerR; // 0x190
		::System::Boolean _showTriggerOnlyWhenFocused; // 0x198
		::System::Byte _padding0[0x3];
		::System::Single _minFillClamp; // 0x19C
		::UnityEngine::RectTransform* _cachedFillRect; // 0x1A0
		::UnityEngine::UI::Image* _cachedFillImage; // 0x1A8
		::System::Boolean _cachedFillImageEnabled; // 0x1B0
		::System::Byte _padding1[0x7];
		::miHoYo::HYG::UI::UITransitionGroup* _transitionGroup; // 0x1B8
		::System::Single _initialDelay; // 0x1C0
		::System::Single _repeatStartInterval; // 0x1C4
		::System::Single _repeatMinInterval; // 0x1C8
		::System::Single _accelerationDuration; // 0x1CC
		::UnityEngine::Events::UnityEvent_1<::System::Int32>* _onTriggerRight_k__BackingField; // 0x1D0
		::UnityEngine::Events::UnityEvent_1<::System::Int32>* _onTriggerLeft_k__BackingField; // 0x1D8
		::System::Int32 _activeSide; // 0x1E0
		::System::Single _startTime; // 0x1E4
		::System::Single _accelStartTime; // 0x1E8
		::System::Single _lastFireRealTime; // 0x1EC
		::System::Int32 _fireCount; // 0x1F0
		::System::Boolean _isJoypad; // 0x1F4
		::System::Byte _padding2[0x3];
		::System::Action_1<::AFC22D5F1A6235AA*>* _onNaviClick; // 0x1F8
		::System::Int32 _index_k__BackingField; // 0x200
		::System::Boolean _isNaviFocused_k__BackingField; // 0x204
		::System::Byte _padding3[0x3];
		::System::Int32 R2Hash; // 0x208
		::System::Int32 L2Hash; // 0x20C
		::System::Single naviStep; // 0x210
		::System::Int32 _naviHoldDir; // 0x214
		::System::Int32 _naviHoldCount; // 0x218
		::System::Single _naviHoldStartTime; // 0x21C
		::System::Single _naviLastFireTime; // 0x220
		::System::Byte _padding4[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>* _actionBindings; // 0x228
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* _shortcutTips; // 0x230
		::System::Boolean _registeredByCell; // 0x238
		::System::Byte _padding5[0x7];
		::miHoYo::HYG::Input::UINavigationActionCollector* _selfRegisteredCollector; // 0x240

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX__CCTOR_OFFSET))();
		}

		::System::Void set_index(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void RemoveAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_REMOVEACTION_OFFSET))(this);
		}

		::System::Void ApplyMinFillClamp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_APPLYMINFILLCLAMP_OFFSET))(this);
		}

		::System::Void OnNaviReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONNAVIRESET_OFFSET))(this);
		}

		::System::Boolean IsNaviActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ISNAVIACTIVE_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>* GetSlotDefinitions()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_GETSLOTDEFINITIONS_OFFSET))(this);
		}

		::System::Int32 get_index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_GET_INDEX_OFFSET))(this);
		}

		::System::Void ExecuteSlot(::System::Int32 F9DDC8252BE69B4E, ::System::Int32 B17296B5C88A8355)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_EXECUTESLOT_OFFSET))(this, F9DDC8252BE69B4E, B17296B5C88A8355);
		}

		::System::Void OnTriggerLeft()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONTRIGGERLEFT_OFFSET))(this);
		}

		::System::Void OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Void OnNaviUnfocused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONNAVIUNFOCUSED_OFFSET))(this);
		}

		::System::Void AddComponentClickEvent(::System::Action_1<::AFC22D5F1A6235AA*>* FAC4F7D471922DCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::AFC22D5F1A6235AA*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ADDCOMPONENTCLICKEVENT_OFFSET))(this, FAC4F7D471922DCB);
		}

		::System::Void __iFixBaseProxy_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX___IFIXBASEPROXY_ONPOINTERDOWN_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX___IFIXBASEPROXY_AWAKE_OFFSET))(this);
		}

		::System::Single GetClampedNormalizedValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_GETCLAMPEDNORMALIZEDVALUE_OFFSET))(this);
		}

		::System::Void ApplyNaviStep(::System::Int32 BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_APPLYNAVISTEP_OFFSET))(this, BCE7ABB9696C7107);
		}

		::System::Boolean OnNaviAction(::System::Int32 B9064E3D352547E3, ::System::Int32 F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONNAVIACTION_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::System::Boolean get_IsModal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_GET_ISMODAL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX___IFIXBASEPROXY_ONPOINTERUP_OFFSET))(this, BB578268137759BE);
		}

		::System::Void NaviResetHold()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_NAVIRESETHOLD_OFFSET))(this);
		}

		::System::Void OnControllerUIChange(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONCONTROLLERUICHANGE_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void AddPointerDownAction(::System::Action* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ADDPOINTERDOWNACTION_OFFSET))(this, E72EDA4EF58A5DCB);
		}

		::System::Void OnNaviFocused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONNAVIFOCUSED_OFFSET))(this);
		}

		::System::Boolean NaviTryStep(::System::Int32 BCE7ABB9696C7107)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_NAVITRYSTEP_OFFSET))(this, BCE7ABB9696C7107);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* GetTips()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_GETTIPS_OFFSET))(this);
		}

		::System::Void set_MinFillClamp(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_SET_MINFILLCLAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnTriggerRelease()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONTRIGGERRELEASE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void ResetHoldState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_RESETHOLDSTATE_OFFSET))(this);
		}

		::System::Void set_isNaviFocused(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_SET_ISNAVIFOCUSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_RegisteredByCell(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_SET_REGISTEREDBYCELL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX___IFIXBASEPROXY_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Void SetTriggerVisible(::System::Boolean A1C40090928E984D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_SETTRIGGERVISIBLE_OFFSET))(this, A1C40090928E984D);
		}

		::System::Boolean get_isNaviFocused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_GET_ISNAVIFOCUSED_OFFSET))(this);
		}

		::System::Void SetSelectTransition(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_SETSELECTTRANSITION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_DoStateTransition(::UnityEngine::UI::Selectable_SelectionState BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Selectable_SelectionState, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX___IFIXBASEPROXY_DOSTATETRANSITION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisableActionBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONDISABLEACTIONBINDING_OFFSET))(this);
		}

		::System::Void ProcessHold(::UnityEngine::Events::UnityEvent_1<::System::Int32>* E69733F733EB6B08, ::System::Int32 A2135811BC9278BD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityEvent_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_PROCESSHOLD_OFFSET))(this, E69733F733EB6B08, A2135811BC9278BD);
		}

		::System::Void SetSelect(::System::Boolean E7AA0186840D805A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_SETSELECT_OFFSET))(this, E7AA0186840D805A);
		}

		::System::Void OnTriggerRight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONTRIGGERRIGHT_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnTriggerLeftRelease()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONTRIGGERLEFTRELEASE_OFFSET))(this);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::UnityEngine::Events::UnityEvent_1<::System::Int32>* get_onTriggerLeft()
		{
			return ((::UnityEngine::Events::UnityEvent_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_GET_ONTRIGGERLEFT_OFFSET))(this);
		}

		::System::Void OnNaviSubmit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONNAVISUBMIT_OFFSET))(this);
		}

		::System::Void OnSliderValueChanged(::System::Single B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONSLIDERVALUECHANGED_OFFSET))(this, B46EDD121193FFAE);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_AWAKE_OFFSET))(this);
		}

		::System::Void AddPointerUpAction(::System::Action* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ADDPOINTERUPACTION_OFFSET))(this, E72EDA4EF58A5DCB);
		}

		::System::Void OnEnableActionBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONENABLEACTIONBINDING_OFFSET))(this);
		}

		::System::Void OnTriggerRightRelease()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_ONTRIGGERRIGHTRELEASE_OFFSET))(this);
		}

		::System::Single get_MinFillClamp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_GET_MINFILLCLAMP_OFFSET))(this);
		}

		::System::Void ResetState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_RESETSTATE_OFFSET))(this);
		}

		::UnityEngine::RectTransform* GetRectTransform()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_GETRECTTRANSFORM_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Void DoStateTransition(::UnityEngine::UI::Selectable_SelectionState E4A1E691C4AF0F81, ::System::Boolean B9A9DB647243864F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Selectable_SelectionState, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_DOSTATETRANSITION_OFFSET))(this, E4A1E691C4AF0F81, B9A9DB647243864F);
		}

		::System::Void __iFixBaseProxy_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
		}

		::UnityEngine::Events::UnityEvent_1<::System::Int32>* get_onTriggerRight()
		{
			return ((::UnityEngine::Events::UnityEvent_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_GET_ONTRIGGERRIGHT_OFFSET))(this);
		}

		::System::Void SetState(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_SETSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Boolean get_RegisteredByCell()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_GET_REGISTEREDBYCELL_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>* GetBindings()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_GETBINDINGS_OFFSET))(this);
		}

		::System::Void RebindInternalListener()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_REBINDINTERNALLISTENER_OFFSET))(this);
		}

		::System::Void UpdateBoundaryState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_UPDATEBOUNDARYSTATE_OFFSET))(this);
		}

		::System::Void UpdateControlModeUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SLIDEREX_UPDATECONTROLMODEUI_OFFSET))(this);
		}
	};
}
