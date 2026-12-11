#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Input/ActionEventType.h"
#include "unitysdk/miHoYo/HYG/Input/ActionSlotDefinition.h"
#include "unitysdk/miHoYo/HYG/UI/NumberLongPressValueMode.h"

class AFC22D5F1A6235AA;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::Input { class ActionBindingEntry; }
namespace miHoYo::HYG::Input { class JoypadTipEntry; }
namespace miHoYo::HYG::Input { class UINavigationActionCollector; }
namespace miHoYo::HYG::UI { class ButtonEx; }
namespace miHoYo::HYG::UI { class NumberLongPressValueChangedEvent; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ADDCOMPONENTCLICKEVENT_OFFSET UNITYSDK_OFFSET(0x8DB8390)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_APPLYSTEP_OFFSET UNITYSDK_OFFSET(0x8DB4830)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_BINDPOINTEREVENTS_OFFSET UNITYSDK_OFFSET(0x8DB7620)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_CANSTEP_OFFSET UNITYSDK_OFFSET(0x8DB49F0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_CONFIGUREANDRESETHOLDSTATE_1_OFFSET UNITYSDK_OFFSET(0x8DB87F0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_CONFIGUREANDRESETHOLDSTATE_OFFSET UNITYSDK_OFFSET(0x8DB86A0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_CONFIGUREINTERNAL_OFFSET UNITYSDK_OFFSET(0x8DB58E0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_CONFIGURE_1_OFFSET UNITYSDK_OFFSET(0x8DB8E20)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_CONFIGURE_OFFSET UNITYSDK_OFFSET(0x8DB5780)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_EXECUTESLOT_OFFSET UNITYSDK_OFFSET(0x8DB8090)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_FORMATVALUE_OFFSET UNITYSDK_OFFSET(0x8DB5410)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GETBINDINGS_OFFSET UNITYSDK_OFFSET(0x8DB4790)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GETRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x8DB85E0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GETSLOTDEFINITIONS_OFFSET UNITYSDK_OFFSET(0x8DB4E20)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GETTIPS_OFFSET UNITYSDK_OFFSET(0x8DB8B90)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x8DB6650)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x8DB8170)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_ISMODAL_OFFSET UNITYSDK_OFFSET(0x8DB56C0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_ISNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0x8DB8AB0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x8DB56D0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x8DB8AC0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x8DB67D0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_REGISTEREDBYCELL_OFFSET UNITYSDK_OFFSET(0x8DB8C30)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_STEP_OFFSET UNITYSDK_OFFSET(0x8DB8C40)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x8DB8AA0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ISFINITE_OFFSET UNITYSDK_OFFSET(0x8DB6070)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ISNAVIACTIVE_OFFSET UNITYSDK_OFFSET(0x8DB89F0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_NORMALIZECONFIGURATION_OFFSET UNITYSDK_OFFSET(0x8DB6CF0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_NORMALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x8DB6130)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONADDPOINTERCHANGED_OFFSET UNITYSDK_OFFSET(0x8DB6A80)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONDISABLEACTIONBINDING_OFFSET UNITYSDK_OFFSET(0x8DB74E0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x8DB70D0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONENABLEACTIONBINDING_OFFSET UNITYSDK_OFFSET(0x8DB6670)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8DB8180)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONMINUSPOINTERCHANGED_OFFSET UNITYSDK_OFFSET(0x8DB9030)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONNAVIACTION_OFFSET UNITYSDK_OFFSET(0x8DB8430)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0x8DB67E0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONNAVIRESET_OFFSET UNITYSDK_OFFSET(0x8DB6930)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONNAVISUBMIT_OFFSET UNITYSDK_OFFSET(0x8DB56E0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONNAVIUNFOCUSED_OFFSET UNITYSDK_OFFSET(0x8DB8240)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_PROCESSHOLD_OFFSET UNITYSDK_OFFSET(0x8DB79B0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_PROCESSNAVIGATIONHOLD_OFFSET UNITYSDK_OFFSET(0x8DB6490)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_PROCESSNAVIGATIONINPUT_OFFSET UNITYSDK_OFFSET(0x8DB62D0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_PROCESSPOINTERSTATE_OFFSET UNITYSDK_OFFSET(0x8DB6B30)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_REFRESHVISUALS_OFFSET UNITYSDK_OFFSET(0x8DB4FC0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_RESETHOLDSTATE_OFFSET UNITYSDK_OFFSET(0x8DB4D70)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x8DB4B10)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x8DB6660)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_SET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x8DB4F00)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_SET_ISNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0x8DB8AD0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_SET_REGISTEREDBYCELL_OFFSET UNITYSDK_OFFSET(0x8DB56B0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_UNBINDPOINTEREVENTS_OFFSET UNITYSDK_OFFSET(0x8DB7220)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_UPDATE_OFFSET UNITYSDK_OFFSET(0x8DB7BA0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x8DB8AE0)
#define MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x8DB8C50)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int NumberLongPressSelector_TypeDefinitionIndex = 21290;

	class NumberLongPressSelector : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>** StaticGet_SlotDefinitions()
		{
			return (::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>**)Il2CppClass::FromTypeDefinitionIndex(NumberLongPressSelector_TypeDefinitionIndex)->GetStaticField(0x7D58, 2);
		}
		// static const ::System::Int32 SideNone = 0x0; // 0x0
		// static const ::System::Int32 SideIncrease = 0x1; // 0x0
		// static const ::System::Int32 SideDecrease = -0x1; // 0x0
		// static const ::System::Single DefaultStep; // 0x0
		// static const ::System::Int32 MaximumDecimalPlaces = 0x8; // 0x0
		// static const ::System::Single NavigationIdleResetThreshold; // 0x0
		::miHoYo::HYG::UI::ButtonEx* _minusButton; // 0x20
		::miHoYo::HYG::UI::ButtonEx* _addButton; // 0x28
		::miHoYo::HYG::UI::TextEx* _numberText; // 0x30
		::miHoYo::HYG::UI::NumberLongPressValueMode _valueMode; // 0x38
		::System::Single _minValue; // 0x3C
		::System::Single _maxValue; // 0x40
		::System::Single _value; // 0x44
		::System::Single _step; // 0x48
		::System::Int32 _maxDecimalPlaces; // 0x4C
		::System::Boolean _interactable; // 0x50
		::System::Byte _padding0[0x3];
		::System::Single _initialDelay; // 0x54
		::System::Single _repeatStartInterval; // 0x58
		::System::Single _repeatMinInterval; // 0x5C
		::System::Single _accelerationDuration; // 0x60
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::UI::NumberLongPressValueChangedEvent* _onValueChanged; // 0x68
		::System::Int32 _activeSide; // 0x70
		::System::Single _startTime; // 0x74
		::System::Single _accelerationStartTime; // 0x78
		::System::Single _lastFireRealTime; // 0x7C
		::System::Int32 _fireCount; // 0x80
		::System::Boolean _pointerHoldActive; // 0x84
		::System::Byte _padding2[0x3];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>* _actionBindings; // 0x88
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* _shortcutTips; // 0x90
		::System::Boolean _registeredByCell; // 0x98
		::System::Byte _padding3[0x7];
		::miHoYo::HYG::Input::UINavigationActionCollector* _selfRegisteredCollector; // 0xA0
		::System::Int32 _r2Hash; // 0xA8
		::System::Int32 _l2Hash; // 0xAC
		::System::Single _lastNavigationInputTime; // 0xB0
		::System::Int32 _index_k__BackingField; // 0xB4
		::System::Boolean _isNaviFocused_k__BackingField; // 0xB8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>* GetBindings()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GETBINDINGS_OFFSET))(this);
		}

		::System::Void ApplyStep(::System::Int32 A2135811BC9278BD, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_APPLYSTEP_OFFSET))(this, A2135811BC9278BD, A8641AFB2F850245);
		}

		::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>* GetSlotDefinitions()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GETSLOTDEFINITIONS_OFFSET))(this);
		}

		::System::Void set_Interactable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_SET_INTERACTABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RefreshVisuals()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_REFRESHVISUALS_OFFSET))(this);
		}

		::System::Void set_RegisteredByCell(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_SET_REGISTEREDBYCELL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsModal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_ISMODAL_OFFSET))(this);
		}

		::System::Single get_MaxValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_MAXVALUE_OFFSET))(this);
		}

		::System::Void OnNaviSubmit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONNAVISUBMIT_OFFSET))(this);
		}

		::System::Void Configure(::System::Single F9A4B8BE36964FBB, ::System::Single E4E3FB031173C8B4, ::System::Single E195662459BB85EA, ::System::Single A1201F449943CDAB, ::miHoYo::HYG::UI::NumberLongPressValueMode F5FD34D3F81E5DD8, ::System::Int32 E03E0B118C8B0A6F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::miHoYo::HYG::UI::NumberLongPressValueMode, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_CONFIGURE_OFFSET))(this, F9A4B8BE36964FBB, E4E3FB031173C8B4, E195662459BB85EA, A1201F449943CDAB, F5FD34D3F81E5DD8, E03E0B118C8B0A6F);
		}

		::System::Void SetValue(::System::Single E195662459BB85EA, ::System::Boolean E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_SETVALUE_OFFSET))(this, E195662459BB85EA, E05ADB366E3A07DE);
		}

		::System::Void ProcessNavigationInput(::System::Int32 A2135811BC9278BD, ::miHoYo::HYG::Input::ActionEventType B17296B5C88A8355)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::Input::ActionEventType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_PROCESSNAVIGATIONINPUT_OFFSET))(this, A2135811BC9278BD, B17296B5C88A8355);
		}

		::System::Int32 get_index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_INDEX_OFFSET))(this);
		}

		::System::Void set_index(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnableActionBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONENABLEACTIONBINDING_OFFSET))(this);
		}

		static ::System::Boolean IsFinite(::System::Single E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ISFINITE_OFFSET))(E195662459BB85EA);
		}

		::miHoYo::HYG::UI::NumberLongPressValueChangedEvent* get_OnValueChanged()
		{
			return ((::miHoYo::HYG::UI::NumberLongPressValueChangedEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_ONVALUECHANGED_OFFSET))(this);
		}

		::System::Void OnNaviFocused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONNAVIFOCUSED_OFFSET))(this);
		}

		::System::Void OnNaviReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONNAVIRESET_OFFSET))(this);
		}

		::System::Void ConfigureInternal(::System::Single F9A4B8BE36964FBB, ::System::Single E4E3FB031173C8B4, ::System::Single E195662459BB85EA, ::System::Single A1201F449943CDAB, ::miHoYo::HYG::UI::NumberLongPressValueMode F5FD34D3F81E5DD8, ::System::Int32 E03E0B118C8B0A6F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::miHoYo::HYG::UI::NumberLongPressValueMode, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_CONFIGUREINTERNAL_OFFSET))(this, F9A4B8BE36964FBB, E4E3FB031173C8B4, E195662459BB85EA, A1201F449943CDAB, F5FD34D3F81E5DD8, E03E0B118C8B0A6F);
		}

		::System::String* FormatValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_FORMATVALUE_OFFSET))(this);
		}

		::System::Void OnAddPointerChanged(::System::Boolean FC72F90C2E347C57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONADDPOINTERCHANGED_OFFSET))(this, FC72F90C2E347C57);
		}

		::System::Void NormalizeConfiguration()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_NORMALIZECONFIGURATION_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONDISABLE_OFFSET))(this);
		}

		::System::Void ResetHoldState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_RESETHOLDSTATE_OFFSET))(this);
		}

		::System::Void BindPointerEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_BINDPOINTEREVENTS_OFFSET))(this);
		}

		::System::Void ProcessHold(::System::Int32 A2135811BC9278BD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_PROCESSHOLD_OFFSET))(this, A2135811BC9278BD);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_UPDATE_OFFSET))(this);
		}

		::System::Void ExecuteSlot(::System::Int32 F9DDC8252BE69B4E, ::System::Int32 B17296B5C88A8355)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_EXECUTESLOT_OFFSET))(this, F9DDC8252BE69B4E, B17296B5C88A8355);
		}

		::System::Boolean get_Interactable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_INTERACTABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONENABLE_OFFSET))(this);
		}

		::System::Void OnNaviUnfocused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONNAVIUNFOCUSED_OFFSET))(this);
		}

		::System::Single NormalizeValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_NORMALIZEVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UnbindPointerEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_UNBINDPOINTEREVENTS_OFFSET))(this);
		}

		::System::Void OnDisableActionBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONDISABLEACTIONBINDING_OFFSET))(this);
		}

		::System::Void AddComponentClickEvent(::System::Action_1<::AFC22D5F1A6235AA*>* FAC4F7D471922DCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::AFC22D5F1A6235AA*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ADDCOMPONENTCLICKEVENT_OFFSET))(this, FAC4F7D471922DCB);
		}

		::System::Boolean OnNaviAction(::System::Int32 B9064E3D352547E3, ::System::Int32 F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONNAVIACTION_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::UnityEngine::RectTransform* GetRectTransform()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GETRECTTRANSFORM_OFFSET))(this);
		}

		::System::Void ConfigureAndResetHoldState(::System::Single F9A4B8BE36964FBB, ::System::Single E4E3FB031173C8B4, ::System::Single E195662459BB85EA, ::System::Single A1201F449943CDAB, ::System::Boolean B47C06357EAD3ACC, ::System::Int32 E03E0B118C8B0A6F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_CONFIGUREANDRESETHOLDSTATE_OFFSET))(this, F9A4B8BE36964FBB, E4E3FB031173C8B4, E195662459BB85EA, A1201F449943CDAB, B47C06357EAD3ACC, E03E0B118C8B0A6F);
		}

		::System::Boolean IsNaviActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ISNAVIACTIVE_OFFSET))(this);
		}

		::System::Boolean CanStep(::System::Int32 A2135811BC9278BD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_CANSTEP_OFFSET))(this, A2135811BC9278BD);
		}

		::System::Single get_Value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_VALUE_OFFSET))(this);
		}

		::System::Boolean get_isNaviFocused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_ISNAVIFOCUSED_OFFSET))(this);
		}

		::System::Void ConfigureAndResetHoldState_1(::System::Single F9A4B8BE36964FBB, ::System::Single E4E3FB031173C8B4, ::System::Single E195662459BB85EA, ::System::Single A1201F449943CDAB, ::miHoYo::HYG::UI::NumberLongPressValueMode F5FD34D3F81E5DD8, ::System::Int32 E03E0B118C8B0A6F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::miHoYo::HYG::UI::NumberLongPressValueMode, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_CONFIGUREANDRESETHOLDSTATE_1_OFFSET))(this, F9A4B8BE36964FBB, E4E3FB031173C8B4, E195662459BB85EA, A1201F449943CDAB, F5FD34D3F81E5DD8, E03E0B118C8B0A6F);
		}

		::System::Single get_MinValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_MINVALUE_OFFSET))(this);
		}

		::System::Void set_isNaviFocused(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_SET_ISNAVIFOCUSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* GetTips()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GETTIPS_OFFSET))(this);
		}

		::System::Boolean get_RegisteredByCell()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_REGISTEREDBYCELL_OFFSET))(this);
		}

		::System::Void ProcessNavigationHold(::System::Int32 A2135811BC9278BD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_PROCESSNAVIGATIONHOLD_OFFSET))(this, A2135811BC9278BD);
		}

		::System::Single get_Step()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_GET_STEP_OFFSET))(this);
		}

		::System::Void Configure_1(::System::Single F9A4B8BE36964FBB, ::System::Single E4E3FB031173C8B4, ::System::Single E195662459BB85EA, ::System::Single A1201F449943CDAB, ::System::Boolean B47C06357EAD3ACC, ::System::Int32 E03E0B118C8B0A6F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_CONFIGURE_1_OFFSET))(this, F9A4B8BE36964FBB, E4E3FB031173C8B4, E195662459BB85EA, A1201F449943CDAB, B47C06357EAD3ACC, E03E0B118C8B0A6F);
		}

		::System::Void OnMinusPointerChanged(::System::Boolean FC72F90C2E347C57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_ONMINUSPOINTERCHANGED_OFFSET))(this, FC72F90C2E347C57);
		}

		::System::Void ProcessPointerState(::System::Int32 A2135811BC9278BD, ::System::Boolean FC72F90C2E347C57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSSELECTOR_PROCESSPOINTERSTATE_OFFSET))(this, A2135811BC9278BD, FC72F90C2E347C57);
		}
	};
}
