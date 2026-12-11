#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TMPro/TMP_InputField.h"
#include "unitysdk/UnityEngine/UI/Selectable_SelectionState.h"
#include "unitysdk/UnityEngine/Vector2.h"

class AFC22D5F1A6235AA;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::UI { class UIAnimationHelper; }
namespace miHoYo::HYG::UI { class UITransitionGroup; }

#define MIHOYO_HYG_UI_INPUTFIELDEX_ADDCOMPONENTCLICKEVENT_OFFSET UNITYSDK_OFFSET(0x86314A0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_APPEND_1_OFFSET UNITYSDK_OFFSET(0x8631870)
#define MIHOYO_HYG_UI_INPUTFIELDEX_APPEND_OFFSET UNITYSDK_OFFSET(0x862FF10)
#define MIHOYO_HYG_UI_INPUTFIELDEX_APPLYTEXTWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x8632690)
#define MIHOYO_HYG_UI_INPUTFIELDEX_AWAKE_OFFSET UNITYSDK_OFFSET(0x8631550)
#define MIHOYO_HYG_UI_INPUTFIELDEX_CALCULATETEXTUNITS_OFFSET UNITYSDK_OFFSET(0x8630D00)
#define MIHOYO_HYG_UI_INPUTFIELDEX_CANCELEDIT_OFFSET UNITYSDK_OFFSET(0x8631E90)
#define MIHOYO_HYG_UI_INPUTFIELDEX_CLAMPINPUTBYWEIGHTEDUNITS_OFFSET UNITYSDK_OFFSET(0x862F970)
#define MIHOYO_HYG_UI_INPUTFIELDEX_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0x8631B10)
#define MIHOYO_HYG_UI_INPUTFIELDEX_GETRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x8630550)
#define MIHOYO_HYG_UI_INPUTFIELDEX_GETTIPEXITDURATION_OFFSET UNITYSDK_OFFSET(0x862E930)
#define MIHOYO_HYG_UI_INPUTFIELDEX_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x8632FD0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_GET_ISBATCHAPPENDING_OFFSET UNITYSDK_OFFSET(0x8632670)
#define MIHOYO_HYG_UI_INPUTFIELDEX_GET_ISNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0x8630540)
#define MIHOYO_HYG_UI_INPUTFIELDEX_GET_NATIVEEDITACTIVE_OFFSET UNITYSDK_OFFSET(0x8631E80)
#define MIHOYO_HYG_UI_INPUTFIELDEX_HIDETIPDEFERRED_OFFSET UNITYSDK_OFFSET(0x862EB50)
#define MIHOYO_HYG_UI_INPUTFIELDEX_HIDETIP_OFFSET UNITYSDK_OFFSET(0x862E590)
#define MIHOYO_HYG_UI_INPUTFIELDEX_INSERTZEROWIDTHBREAKS_OFFSET UNITYSDK_OFFSET(0x8630E20)
#define MIHOYO_HYG_UI_INPUTFIELDEX_ISASCIIALPHANUMERIC_OFFSET UNITYSDK_OFFSET(0x8632070)
#define MIHOYO_HYG_UI_INPUTFIELDEX_ISLINEBREAK_OFFSET UNITYSDK_OFFSET(0x8630610)
#define MIHOYO_HYG_UI_INPUTFIELDEX_ISNAVIACTIVE_OFFSET UNITYSDK_OFFSET(0x86317A0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x8632BC0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_NOTIFYLIMITREACHED_OFFSET UNITYSDK_OFFSET(0x86316F0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_NOTIFYOVERLIMIT_OFFSET UNITYSDK_OFFSET(0x862FCB0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8632170)
#define MIHOYO_HYG_UI_INPUTFIELDEX_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x86328F0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_ONINPUTVALUECHANGEDBREAKANYWHERE_OFFSET UNITYSDK_OFFSET(0x862F460)
#define MIHOYO_HYG_UI_INPUTFIELDEX_ONINPUTVALUECHANGEDNATIVEPLAIN_OFFSET UNITYSDK_OFFSET(0x862F1A0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_ONINPUTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x862EDA0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_ONNAVIACTION_OFFSET UNITYSDK_OFFSET(0x8631F40)
#define MIHOYO_HYG_UI_INPUTFIELDEX_ONNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0x86301B0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_ONNAVIRESET_OFFSET UNITYSDK_OFFSET(0x86322B0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_ONNAVISUBMIT_OFFSET UNITYSDK_OFFSET(0x8632350)
#define MIHOYO_HYG_UI_INPUTFIELDEX_ONNAVIUNFOCUSED_OFFSET UNITYSDK_OFFSET(0x8630270)
#define MIHOYO_HYG_UI_INPUTFIELDEX_RESETSTATE_OFFSET UNITYSDK_OFFSET(0x862EC70)
#define MIHOYO_HYG_UI_INPUTFIELDEX_RESETTIPSTATE_OFFSET UNITYSDK_OFFSET(0x8632E10)
#define MIHOYO_HYG_UI_INPUTFIELDEX_RESOLVETIPANIMATION_OFFSET UNITYSDK_OFFSET(0x862E7B0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_SETPLACEHOLDERACTIVE_OFFSET UNITYSDK_OFFSET(0x86323F0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_SETSELECTTRANSITION_OFFSET UNITYSDK_OFFSET(0x8630080)
#define MIHOYO_HYG_UI_INPUTFIELDEX_SETSELECT_OFFSET UNITYSDK_OFFSET(0x86303A0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_SETSTATE_OFFSET UNITYSDK_OFFSET(0x8631CC0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x8632680)
#define MIHOYO_HYG_UI_INPUTFIELDEX_SET_ISBATCHAPPENDING_OFFSET UNITYSDK_OFFSET(0x86316D0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_SET_ISNAVIFOCUSED_OFFSET UNITYSDK_OFFSET(0x86316C0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_SET_NATIVEEDITACTIVE_OFFSET UNITYSDK_OFFSET(0x8631FF0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_SHOWTIP_OFFSET UNITYSDK_OFFSET(0x862FAD0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_START_OFFSET UNITYSDK_OFFSET(0x8632A30)
#define MIHOYO_HYG_UI_INPUTFIELDEX_STRIPLINEBREAKS_OFFSET UNITYSDK_OFFSET(0x86308E0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_STRIPZEROWIDTHBREAKS_OFFSET UNITYSDK_OFFSET(0x86306C0)
#define MIHOYO_HYG_UI_INPUTFIELDEX_UPDATETIPSTATE_OFFSET UNITYSDK_OFFSET(0x86312A0)
#define MIHOYO_HYG_UI_INPUTFIELDEX__CCTOR_OFFSET UNITYSDK_OFFSET(0x8632060)
#define MIHOYO_HYG_UI_INPUTFIELDEX__CTOR_OFFSET UNITYSDK_OFFSET(0x8632000)
#define MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_APPEND_1_OFFSET UNITYSDK_OFFSET(0x8632F40)
#define MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_APPEND_OFFSET UNITYSDK_OFFSET(0x8630390)
#define MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_AWAKE_OFFSET UNITYSDK_OFFSET(0x86316E0)
#define MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0x8631E50)
#define MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x8632160)
#define MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8631CB0)
#define MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x86316B0)
#define MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_SETPLACEHOLDERACTIVE_OFFSET UNITYSDK_OFFSET(0x86313F0)
#define MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0x8632BB0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int InputFieldEx_TypeDefinitionIndex = 226;

	class InputFieldEx : public ::TMPro::TMP_InputField
	{
	public:
		static ::System::Action_1<::System::String*>** StaticGet_OnOverLimit()
		{
			return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(InputFieldEx_TypeDefinitionIndex)->GetStaticField(0x62C0, 2);
		}
		static ::System::Single* StaticGet__lastOverLimitToastTime()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(InputFieldEx_TypeDefinitionIndex)->GetStaticField(0x2E08, 1);
		}
		// static const ::System::String* DefaultOverLimitToastTextId; // 0x0
		// static const ::System::Single OverLimitToastInterval; // 0x0
		// static const ::System::Char ZeroWidthSpace = 0x200B; // 0x0
		::System::Int32 maxCharacters; // 0x2F8
		::System::Byte _padding0[0x4];
		::System::String* overLimitToastTextId; // 0x300
		::System::Boolean keepCaretAtEnd; // 0x308
		::System::Boolean breakAnywhere; // 0x309
		::System::Boolean _NativeEditActive_k__BackingField; // 0x30A
		::System::Boolean _IsBatchAppending_k__BackingField; // 0x30B
		::System::Byte _padding1[0x4];
		::UnityEngine::RectTransform* tipObject; // 0x310
		::UnityEngine::RectTransform* inversePlaceholder; // 0x318
		::System::Boolean _wasCompositionActive; // 0x320
		::System::Byte _padding2[0x3];
		::UnityEngine::Vector2 _savedTextPosition; // 0x324
		::System::Boolean _isTipShowing; // 0x32C
		::System::Boolean _isUpdatingText; // 0x32D
		::System::Byte _padding3[0x2];
		::miHoYo::HYG::UI::UIAnimationHelper* _tipAnimationHelper; // 0x330
		::System::Boolean _tipAnimationResolved; // 0x338
		::System::Byte _padding4[0x7];
		::miHoYo::HYG::UI::UITransitionGroup* _transitionGroup; // 0x340
		::System::Action_1<::AFC22D5F1A6235AA*>* _onNaviClick; // 0x348
		::System::Int32 _index_k__BackingField; // 0x350
		::System::Boolean _isNaviFocused_k__BackingField; // 0x354

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX__CCTOR_OFFSET))();
		}

		::System::Void HideTip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_HIDETIP_OFFSET))(this);
		}

		::System::Void ResetState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_RESETSTATE_OFFSET))(this);
		}

		::System::Void OnInputValueChanged(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_ONINPUTVALUECHANGED_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Append(::System::Char ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_APPEND_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void SetSelectTransition(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_SETSELECTTRANSITION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnNaviFocused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_ONNAVIFOCUSED_OFFSET))(this);
		}

		::System::Void OnNaviUnfocused()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_ONNAVIUNFOCUSED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Append(::System::Char BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_APPEND_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetSelect(::System::Boolean E7AA0186840D805A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_SETSELECT_OFFSET))(this, E7AA0186840D805A);
		}

		::System::Boolean get_isNaviFocused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_GET_ISNAVIFOCUSED_OFFSET))(this);
		}

		::UnityEngine::RectTransform* GetRectTransform()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_GETRECTTRANSFORM_OFFSET))(this);
		}

		::System::Void OnInputValueChangedBreakAnywhere(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_ONINPUTVALUECHANGEDBREAKANYWHERE_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::String* StripLineBreaks(::System::String* F26414C46C419C55)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_STRIPLINEBREAKS_OFFSET))(F26414C46C419C55);
		}

		::System::Void UpdateTipState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_UPDATETIPSTATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetPlaceholderActive(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_SETPLACEHOLDERACTIVE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void AddComponentClickEvent(::System::Action_1<::AFC22D5F1A6235AA*>* FAC4F7D471922DCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::AFC22D5F1A6235AA*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_ADDCOMPONENTCLICKEVENT_OFFSET))(this, FAC4F7D471922DCB);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_AWAKE_OFFSET))(this);
		}

		::System::Void ShowTip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_SHOWTIP_OFFSET))(this);
		}

		::System::Void NotifyOverLimit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_NOTIFYOVERLIMIT_OFFSET))(this);
		}

		::System::Single GetTipExitDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_GETTIPEXITDURATION_OFFSET))(this);
		}

		static ::System::Boolean IsLineBreak(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_ISLINEBREAK_OFFSET))(A9CF98C4ADA39894);
		}

		::System::Void __iFixBaseProxy_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_isNaviFocused(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_SET_ISNAVIFOCUSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsBatchAppending(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_SET_ISBATCHAPPENDING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_AWAKE_OFFSET))(this);
		}

		::System::Void NotifyLimitReached()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_NOTIFYLIMITREACHED_OFFSET))(this);
		}

		::System::Boolean IsNaviActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_ISNAVIACTIVE_OFFSET))(this);
		}

		::System::Void Append_1(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_APPEND_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DoStateTransition(::UnityEngine::UI::Selectable_SelectionState E4A1E691C4AF0F81, ::System::Boolean B9A9DB647243864F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Selectable_SelectionState, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_DOSTATETRANSITION_OFFSET))(this, E4A1E691C4AF0F81, B9A9DB647243864F);
		}

		::System::Void __iFixBaseProxy_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetState(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_SETSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void __iFixBaseProxy_DoStateTransition(::UnityEngine::UI::Selectable_SelectionState BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Selectable_SelectionState, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_DOSTATETRANSITION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Boolean get_NativeEditActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_GET_NATIVEEDITACTIVE_OFFSET))(this);
		}

		::System::Boolean CancelEdit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_CANCELEDIT_OFFSET))(this);
		}

		::System::Boolean OnNaviAction(::System::Int32 B9064E3D352547E3, ::System::Int32 F74E138071176FEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_ONNAVIACTION_OFFSET))(this, B9064E3D352547E3, F74E138071176FEB);
		}

		::System::Void OnInputValueChangedNativePlain(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_ONINPUTVALUECHANGEDNATIVEPLAIN_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NativeEditActive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_SET_NATIVEEDITACTIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateTextUnits(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_CALCULATETEXTUNITS_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ClampInputByWeightedUnits(::System::String* ED98CF975E7FF3B0, ::System::Boolean& A11805C29A3924FA)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_CLAMPINPUTBYWEIGHTEDUNITS_OFFSET))(this, ED98CF975E7FF3B0, A11805C29A3924FA);
		}

		::System::Void HideTipDeferred()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_HIDETIPDEFERRED_OFFSET))(this);
		}

		static ::System::String* InsertZeroWidthBreaks(::System::String* E65F6A9A75329EE3, ::System::Int32 E0ABE9D9BC762D67, ::System::Int32& B8865685C1400B71)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_INSERTZEROWIDTHBREAKS_OFFSET))(E65F6A9A75329EE3, E0ABE9D9BC762D67, B8865685C1400B71);
		}

		static ::System::Boolean IsAsciiAlphaNumeric(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_ISASCIIALPHANUMERIC_OFFSET))(A9CF98C4ADA39894);
		}

		::System::Void __iFixBaseProxy_LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnNaviReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_ONNAVIRESET_OFFSET))(this);
		}

		::System::Void OnNaviSubmit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_ONNAVISUBMIT_OFFSET))(this);
		}

		::System::Void SetPlaceholderActive(::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_SETPLACEHOLDERACTIVE_OFFSET))(this, A28AE8E25EF04884);
		}

		::System::Boolean get_IsBatchAppending()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_GET_ISBATCHAPPENDING_OFFSET))(this);
		}

		::System::Void set_index(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ApplyTextWithoutNotify(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_APPLYTEXTWITHOUTNOTIFY_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::String* StripZeroWidthBreaks(::System::String* F26414C46C419C55)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_STRIPZEROWIDTHBREAKS_OFFSET))(F26414C46C419C55);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_ONDISABLE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_START_OFFSET))(this);
		}

		::System::Void ResolveTipAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_RESOLVETIPANIMATION_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_LATEUPDATE_OFFSET))(this);
		}

		::System::Void ResetTipState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_RESETTIPSTATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Append_1(::System::String* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX___IFIXBASEPROXY_APPEND_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 get_index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDEX_GET_INDEX_OFFSET))(this);
		}
	};
}
