#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/Navigation_Mode.h"
#include "unitysdk/UnityEngine/UI/Selectable_SelectionState.h"
#include "unitysdk/UnityEngine/UI/Toggle.h"
#include "unitysdk/miHoYo/HYG/Input/ActionSlotDefinition.h"

class AFC22D5F1A6235AA;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI { class Graphic; }
namespace UnityEngine::UI { class Toggle_ToggleEvent; }
namespace miHoYo::HYG::Input { class ActionBindingEntry; }
namespace miHoYo::HYG::Input { class JoypadTipEntry; }
namespace miHoYo::HYG::Input { class UINavigationActionCollector; }
namespace miHoYo::HYG::UI { class ButtonEx_StateChangeEvent; }
namespace miHoYo::HYG::UI { class ToggleEx_ToggleClickedEvent; }
namespace miHoYo::HYG::UI { class ToggleGroupEx; }
namespace miHoYo::HYG::UI { class UITransitionGroup; }

#define MIHOYO_HYG_UI_TOGGLEEX_ADDCOMPONENTCLICKEVENT_OFFSET UNITYSDK_OFFSET(0xCEB1290)
#define MIHOYO_HYG_UI_TOGGLEEX_AWAKE_OFFSET UNITYSDK_OFFSET(0xCEB34A0)
#define MIHOYO_HYG_UI_TOGGLEEX_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xCEB1860)
#define MIHOYO_HYG_UI_TOGGLEEX_EXECUTESLOT_OFFSET UNITYSDK_OFFSET(0xCEB2C70)
#define MIHOYO_HYG_UI_TOGGLEEX_GETBINDINGS_OFFSET UNITYSDK_OFFSET(0xCEB11F0)
#define MIHOYO_HYG_UI_TOGGLEEX_GETBUTTONINFOS_OFFSET UNITYSDK_OFFSET(0xCEB0AA0)
#define MIHOYO_HYG_UI_TOGGLEEX_GETRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xCEB30D0)
#define MIHOYO_HYG_UI_TOGGLEEX_GETSLOTDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xCEB3020)
#define MIHOYO_HYG_UI_TOGGLEEX_GETTIPS_OFFSET UNITYSDK_OFFSET(0xCEB2F70)
#define MIHOYO_HYG_UI_TOGGLEEX_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xCEB3010)
#define MIHOYO_HYG_UI_TOGGLEEX_GET_ISMODAL_OFFSET UNITYSDK_OFFSET(0xCEB3EB0)
#define MIHOYO_HYG_UI_TOGGLEEX_GET_ISNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0xCEB0ED0)
#define MIHOYO_HYG_UI_TOGGLEEX_GET_REGISTEREDBYCELL_OFFSET UNITYSDK_OFFSET(0xCEB3620)
#define MIHOYO_HYG_UI_TOGGLEEX_ISNAVIACTIVE_OFFSET UNITYSDK_OFFSET(0xCEB3C30)
#define MIHOYO_HYG_UI_TOGGLEEX_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCEB0680)
#define MIHOYO_HYG_UI_TOGGLEEX_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xCEB2250)
#define MIHOYO_HYG_UI_TOGGLEEX_ONDISABLEACTIONBINDING_OFFSET UNITYSDK_OFFSET(0xCEB1A00)
#define MIHOYO_HYG_UI_TOGGLEEX_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCEB1D10)
#define MIHOYO_HYG_UI_TOGGLEEX_ONENABLEACTIONBINDING_OFFSET UNITYSDK_OFFSET(0xCEB20E0)
#define MIHOYO_HYG_UI_TOGGLEEX_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCEB2000)
#define MIHOYO_HYG_UI_TOGGLEEX_ONNAVIACTION_OFFSET UNITYSDK_OFFSET(0xCEB1F50)
#define MIHOYO_HYG_UI_TOGGLEEX_ONNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0xCEB0860)
#define MIHOYO_HYG_UI_TOGGLEEX_ONNAVIRESET_OFFSET UNITYSDK_OFFSET(0xCEB31E0)
#define MIHOYO_HYG_UI_TOGGLEEX_ONNAVISUBMIT_OFFSET UNITYSDK_OFFSET(0xCEB1B40)
#define MIHOYO_HYG_UI_TOGGLEEX_ONNAVIUNFOCUSED_OFFSET UNITYSDK_OFFSET(0xCEB3D00)
#define MIHOYO_HYG_UI_TOGGLEEX_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xCEB3740)
#define MIHOYO_HYG_UI_TOGGLEEX_PLAYEFFECTCOROUTINE_OFFSET UNITYSDK_OFFSET(0xCEB1E90)
#define MIHOYO_HYG_UI_TOGGLEEX_PLAYEFFECT_OFFSET UNITYSDK_OFFSET(0xCEB32A0)
#define MIHOYO_HYG_UI_TOGGLEEX_RESETSTATE_OFFSET UNITYSDK_OFFSET(0xCEB28D0)
#define MIHOYO_HYG_UI_TOGGLEEX_SETSELECTTRANSITION_OFFSET UNITYSDK_OFFSET(0xCEB38C0)
#define MIHOYO_HYG_UI_TOGGLEEX_SETSELECT_OFFSET UNITYSDK_OFFSET(0xCEB36A0)
#define MIHOYO_HYG_UI_TOGGLEEX_SETSTATE_OFFSET UNITYSDK_OFFSET(0xCEB39F0)
#define MIHOYO_HYG_UI_TOGGLEEX_SETVALUEWITHAUDIO_OFFSET UNITYSDK_OFFSET(0xCEB1340)
#define MIHOYO_HYG_UI_TOGGLEEX_SET_1_OFFSET UNITYSDK_OFFSET(0xCEB2550)
#define MIHOYO_HYG_UI_TOGGLEEX_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xCEB38B0)
#define MIHOYO_HYG_UI_TOGGLEEX_SET_ISNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0xCEB3280)
#define MIHOYO_HYG_UI_TOGGLEEX_SET_ISONVALUE_OFFSET UNITYSDK_OFFSET(0xCEB3290)
#define MIHOYO_HYG_UI_TOGGLEEX_SET_OFFSET UNITYSDK_OFFSET(0xCEB13F0)
#define MIHOYO_HYG_UI_TOGGLEEX_SET_REGISTEREDBYCELL_OFFSET UNITYSDK_OFFSET(0xCEB2600)
#define MIHOYO_HYG_UI_TOGGLEEX_START_OFFSET UNITYSDK_OFFSET(0xCEB2A30)
#define MIHOYO_HYG_UI_TOGGLEEX_UPDATESELECTABLESTATE_OFFSET UNITYSDK_OFFSET(0xCEB1110)
#define MIHOYO_HYG_UI_TOGGLEEX_UPDATETRANSITIONGROUPSELECT_OFFSET UNITYSDK_OFFSET(0xCEB0EE0)
#define MIHOYO_HYG_UI_TOGGLEEX__CCTOR_OFFSET UNITYSDK_OFFSET(0xCEB09D0)
#define MIHOYO_HYG_UI_TOGGLEEX__CTOR_OFFSET UNITYSDK_OFFSET(0xCEB2630)
#define MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_AWAKE_OFFSET UNITYSDK_OFFSET(0xCEB2A20)
#define MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xCEB3490)
#define MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCEB3BA0)
#define MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xCEB2240)
#define MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCEB2610)
#define MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCEB3190)
#define MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xCEB3630)
#define MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_PLAYEFFECT_OFFSET UNITYSDK_OFFSET(0xCEB0A90)
#define MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xCEB0EB0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ToggleEx_TypeDefinitionIndex = 16614;

	class ToggleEx : public ::UnityEngine::UI::Toggle
	{
	public:
		static ::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>** StaticGet__toggleSlotDefs()
		{
			return (::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>**)Il2CppClass::FromTypeDefinitionIndex(ToggleEx_TypeDefinitionIndex)->GetStaticField(0x10480, 2);
		}
		::UnityEngine::UI::Navigation_Mode getMode; // 0x128
		::System::Byte _padding0[0x4];
		::UnityEngine::UI::Graphic* graphicSelect; // 0x130
		::UnityEngine::UI::Graphic* graphicUnSelect; // 0x138
		::miHoYo::HYG::UI::ToggleGroupEx* _group; // 0x140
		::System::Collections::IEnumerator* effectIE; // 0x148
		::System::Boolean _useUITransitionSwitchSelect; // 0x150
		::System::Byte _padding1[0x7];
		::UnityEngine::UI::Toggle_ToggleEvent* onPlayAudio; // 0x158
		::miHoYo::HYG::UI::ToggleEx_ToggleClickedEvent* onClick; // 0x160
		::miHoYo::HYG::UI::ButtonEx_StateChangeEvent* onStateChange; // 0x168
		::System::Boolean isResponse; // 0x170
		::System::Byte _padding2[0x7];
		::miHoYo::HYG::UI::UITransitionGroup* _transitionGroup; // 0x178
		::System::Collections::Generic::List_1<::System::Object*>* uis; // 0x180
		::System::Action_1<::AFC22D5F1A6235AA*>* _onNaviClick; // 0x188
		::System::Int32 _index_k__BackingField; // 0x190
		::System::Boolean _isNaviFocused_k__BackingField; // 0x194
		::System::Byte _padding3[0x3];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>* _actionBindings; // 0x198
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* _shortcutTips; // 0x1A0
		::System::Boolean _registeredByCell; // 0x1A8
		::System::Byte _padding4[0x7];
		::miHoYo::HYG::Input::UINavigationActionCollector* _selfRegisteredCollector; // 0x1B0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnNaviFocused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_ONNAVIFOCUSED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_PlayEffect(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_PLAYEFFECT_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetButtonInfos()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_GETBUTTONINFOS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Boolean get_isNaviFocused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_GET_ISNAVIFOCUSED_OFFSET))(this);
		}

		::System::Void UpdateTransitionGroupSelect(::System::Boolean AA6CC2C705DC4E0C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_UPDATETRANSITIONGROUPSELECT_OFFSET))(this, AA6CC2C705DC4E0C);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>* GetBindings()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionBindingEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_GETBINDINGS_OFFSET))(this);
		}

		::System::Void AddComponentClickEvent(::System::Action_1<::AFC22D5F1A6235AA*>* FAC4F7D471922DCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::AFC22D5F1A6235AA*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_ADDCOMPONENTCLICKEVENT_OFFSET))(this, FAC4F7D471922DCB);
		}

		::System::Void SetValueWithAudio(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_SETVALUEWITHAUDIO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DoStateTransition(::UnityEngine::UI::Selectable_SelectionState E4A1E691C4AF0F81, ::System::Boolean B9A9DB647243864F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Selectable_SelectionState, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_DOSTATETRANSITION_OFFSET))(this, E4A1E691C4AF0F81, B9A9DB647243864F);
		}

		::System::Void OnDisableActionBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_ONDISABLEACTIONBINDING_OFFSET))(this);
		}

		::System::Void OnNaviSubmit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_ONNAVISUBMIT_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_ONDISABLE_OFFSET))(this);
		}

		::System::Void Set(::System::Boolean E195662459BB85EA, ::System::Boolean FF6265A564ADC7C0, ::System::Boolean F2FDD03C8949F896)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_SET_OFFSET))(this, E195662459BB85EA, FF6265A564ADC7C0, F2FDD03C8949F896);
		}

		::System::Boolean OnNaviAction(::System::Int32 B9064E3D352547E3, ::System::Int32 F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_ONNAVIACTION_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_ONENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void set_RegisteredByCell(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_SET_REGISTEREDBYCELL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Void ResetState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_RESETSTATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_AWAKE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_START_OFFSET))(this);
		}

		::System::Void Set_1(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_SET_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ExecuteSlot(::System::Int32 F9DDC8252BE69B4E, ::System::Int32 B17296B5C88A8355)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_EXECUTESLOT_OFFSET))(this, F9DDC8252BE69B4E, B17296B5C88A8355);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>* GetTips()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Input::JoypadTipEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_GETTIPS_OFFSET))(this);
		}

		::System::Int32 get_index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_GET_INDEX_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>* GetSlotDefinitions()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Input::ActionSlotDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_GETSLOTDEFINITIONS_OFFSET))(this);
		}

		::UnityEngine::RectTransform* GetRectTransform()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_GETRECTTRANSFORM_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Collections::IEnumerator* PlayEffectCoroutine(::System::Boolean B9A9DB647243864F)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_PLAYEFFECTCOROUTINE_OFFSET))(this, B9A9DB647243864F);
		}

		::System::Void OnNaviReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_ONNAVIRESET_OFFSET))(this);
		}

		::System::Void set_isNaviFocused(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_SET_ISNAVIFOCUSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_isOnValue(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_SET_ISONVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateSelectableState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_UPDATESELECTABLESTATE_OFFSET))(this);
		}

		::System::Void PlayEffect(::System::Boolean B9A9DB647243864F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_PLAYEFFECT_OFFSET))(this, B9A9DB647243864F);
		}

		::System::Void __iFixBaseProxy_DoStateTransition(::UnityEngine::UI::Selectable_SelectionState BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Selectable_SelectionState, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_DOSTATETRANSITION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_AWAKE_OFFSET))(this);
		}

		::System::Boolean get_RegisteredByCell()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_GET_REGISTEREDBYCELL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_ONPOINTERCLICK_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnEnableActionBinding()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_ONENABLEACTIONBINDING_OFFSET))(this);
		}

		::System::Void SetSelect(::System::Boolean E7AA0186840D805A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_SETSELECT_OFFSET))(this, E7AA0186840D805A);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void set_index(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetSelectTransition(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_SETSELECTTRANSITION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void SetState(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_SETSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void __iFixBaseProxy_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean IsNaviActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_ISNAVIACTIVE_OFFSET))(this);
		}

		::System::Void OnNaviUnfocused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_ONNAVIUNFOCUSED_OFFSET))(this);
		}

		::System::Boolean get_IsModal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOGGLEEX_GET_ISMODAL_OFFSET))(this);
		}
	};
}
