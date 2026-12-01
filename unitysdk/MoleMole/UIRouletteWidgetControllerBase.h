#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/UIRouletteWidgetControllerBase_DebugInfo.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class JCDKDPFBJEG;
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_BMAPMNGIDML_OFFSET UNITYSDK_OFFSET(0x15820C60)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_CHBAGENJFII_OFFSET UNITYSDK_OFFSET(0x15824650)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_CLAMPDIRECTIONVALUE_OFFSET UNITYSDK_OFFSET(0x15822670)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_CLICKBUTTON_OFFSET UNITYSDK_OFFSET(0x158224D0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_CLOALPLDFJG_OFFSET UNITYSDK_OFFSET(0x158242F0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_CLOGEFOAEPH_OFFSET UNITYSDK_OFFSET(0x15825950)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_CNCIACMIHPB_OFFSET UNITYSDK_OFFSET(0x15821EB0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_DBEHPBEFGLG_OFFSET UNITYSDK_OFFSET(0x15825750)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_DOWNBUTTON_OFFSET UNITYSDK_OFFSET(0x15823740)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_FHFMKLAJECC_OFFSET UNITYSDK_OFFSET(0x158221F0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_FLCACKKNFAK_OFFSET UNITYSDK_OFFSET(0x15824BA0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_GETCURRENTINDEX_OFFSET UNITYSDK_OFFSET(0x1581F850)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_GETINDEXDIRECTIONVALUE_OFFSET UNITYSDK_OFFSET(0x15820930)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_GETMISTAKECURRENTINDEX_OFFSET UNITYSDK_OFFSET(0x1581F8A0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_GETRINGINNERRADIUS_OFFSET UNITYSDK_OFFSET(0x15822030)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_GETVECTORINDEX_OFFSET UNITYSDK_OFFSET(0x15822E20)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_GET_CONSOLELISTENLOGICEVENT_OFFSET UNITYSDK_OFFSET(0x15821440)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_GET_IGNOREFADING_OFFSET UNITYSDK_OFFSET(0x1581F840)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_GET_PLATFORMNEEDREFRESHROULETTETITLEVIEW_OFFSET UNITYSDK_OFFSET(0x15823EE0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_HBPNIFPPMAL_OFFSET UNITYSDK_OFFSET(0x15824BF0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_INITBUTTONCALLBACKS_OFFSET UNITYSDK_OFFSET(0x1581F970)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_INITSELECTINDEXONSHOW_OFFSET UNITYSDK_OFFSET(0x15820490)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_ISSHOWCURSORMODE_OFFSET UNITYSDK_OFFSET(0x15820390)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_JBOCLBPFBDH_OFFSET UNITYSDK_OFFSET(0x158223F0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_JMOPDOPOMLA_OFFSET UNITYSDK_OFFSET(0x158250C0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1581FC90)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_MIMFHDALHEI_OFFSET UNITYSDK_OFFSET(0x158254F0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_OELEAMBMNNB_OFFSET UNITYSDK_OFFSET(0x158252D0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_OMKAIOLMAND_OFFSET UNITYSDK_OFFSET(0x15824CF0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x15821450)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_ONROULETTELATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1581FCE0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1581FC00)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1581F8F0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_PLAYARROWFADEIN_OFFSET UNITYSDK_OFFSET(0x15823AE0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_PLAYARROWFADEOUT_OFFSET UNITYSDK_OFFSET(0x15823E00)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0x15823A80)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_PLAYFADEOUT_OFFSET UNITYSDK_OFFSET(0x15823D90)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_PLAYTITLEFADEINANIM_OFFSET UNITYSDK_OFFSET(0x158240C0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_REFRESHTITLETXT_OFFSET UNITYSDK_OFFSET(0x15824110)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_SETONCLICKBUTTON_OFFSET UNITYSDK_OFFSET(0x15820340)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_UPBUTTON_OFFSET UNITYSDK_OFFSET(0x158238E0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_UPDATESELECTINDEX_OFFSET UNITYSDK_OFFSET(0x15820F20)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_UPDATESELECT_GAMEPAD_OFFSET UNITYSDK_OFFSET(0x1581FD90)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_UPDATESELECT_MOBILE_OFFSET UNITYSDK_OFFSET(0x15823270)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_UPDATESELECT_MOUSENEW_OFFSET UNITYSDK_OFFSET(0x15821960)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x158249B0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE___BASE_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x15824AD0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x15824A20)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x15824B00)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE___BASE_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0x15824AC0)
#define MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE___BASE_PLAYFADEOUT_OFFSET UNITYSDK_OFFSET(0x15824B90)

namespace MoleMole
{
	inline static constexpr unsigned int UIRouletteWidgetControllerBase_TypeDefinitionIndex = 90180;

	class UIRouletteWidgetControllerBase : public ::MoleMole::UIWidgetController
	{
	public:
		// static const ::System::Single HLFKANGOPJO; // 0x0
		::System::Boolean DGCICLKDDCG; // 0x2B8
		::System::Byte _padding0[0x3];
		::System::Int32 _currentIndex; // 0x2BC
		::System::Int32 _currentRealStickIndex; // 0x2C0
		::UnityEngine::Vector2 _mousePos; // 0x2C4
		::System::Nullable_1<::UnityEngine::Vector2> _touchPos; // 0x2CC
		::System::Byte _padding1[0x4];
		::System::Single FCHEHNGMOFP; // 0x2D8
		::System::Int32 FGHGELJGDNJ; // 0x2DC
		::System::Boolean PCEBBDGKCIP; // 0x2E0
		::System::Byte _padding2[0x7];
		::System::Action_1<::System::Int32>* GHJMEKEKBMJ; // 0x2E8
		::MoleMole::UIRouletteWidgetControllerBase_DebugInfo BHNECHNAEHE; // 0x2F0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IgnoreFading()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_GET_IGNOREFADING_OFFSET))(this);
		}

		::System::Int32 GetCurrentIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_GETCURRENTINDEX_OFFSET))(this);
		}

		::System::Int32 GetMistakeCurrentIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_GETMISTAKECURRENTINDEX_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnRouletteLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_ONROULETTELATEUPDATE_OFFSET))(this);
		}

		::System::Void SetOnClickButton(::System::Action_1<::System::Int32>* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_SETONCLICKBUTTON_OFFSET))(this, onClick);
		}

		::System::Boolean IsShowCursorMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_ISSHOWCURSORMODE_OFFSET))(this);
		}

		::System::Void InitSelectIndexOnShow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_INITSELECTINDEXONSHOW_OFFSET))(this);
		}

		::MoleMole::InputLogicEventType get_ConsoleListenLogicEvent()
		{
			return ((::MoleMole::InputLogicEventType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_GET_CONSOLELISTENLOGICEVENT_OFFSET))(this);
		}

		::System::Boolean OnInputAction(::MoleMole::InputActionEvent inputAction)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_ONINPUTACTION_OFFSET))(this, inputAction);
		}

		::System::Void UpdateSelect_Gamepad(::UnityEngine::Vector2 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_UPDATESELECT_GAMEPAD_OFFSET))(this, value);
		}

		::System::Void UpdateSelect_MouseNew(::UnityEngine::Vector2 deltaPos)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_UPDATESELECT_MOUSENEW_OFFSET))(this, deltaPos);
		}

		::System::Void UpdateSelect_Mobile(::UnityEngine::Vector3 touchScreenPos)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_UPDATESELECT_MOBILE_OFFSET))(this, touchScreenPos);
		}

		::System::Void UpdateSelectIndex(::System::Int32 index, ::System::Boolean force)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_UPDATESELECTINDEX_OFFSET))(this, index, force);
		}

		::System::Boolean ClickButton(::System::Int32 index)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_CLICKBUTTON_OFFSET))(this, index);
		}

		::System::Void DownButton(::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_DOWNBUTTON_OFFSET))(this, index);
		}

		::System::Void UpButton(::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_UPBUTTON_OFFSET))(this, index);
		}

		::System::Void PlayFadeIn(::System::Action* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_PLAYFADEIN_OFFSET))(this, callback);
		}

		::System::Void PlayArrowFadeIn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_PLAYARROWFADEIN_OFFSET))(this);
		}

		::System::Void PlayFadeOut(::System::Action* callback, ::System::Single animSpeed)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_PLAYFADEOUT_OFFSET))(this, callback, animSpeed);
		}

		::System::Void PlayArrowFadeOut()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_PLAYARROWFADEOUT_OFFSET))(this);
		}

		static ::System::Boolean get_PlatformNeedRefreshRouletteTitleView()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_GET_PLATFORMNEEDREFRESHROULETTETITLEVIEW_OFFSET))();
		}

		static ::System::Void PlayTitleFadeInAnim(::JCDKDPFBJEG*& anim)
		{
			return ((::System::Void(*)(::JCDKDPFBJEG*&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_PLAYTITLEFADEINANIM_OFFSET))(anim);
		}

		static ::System::Void RefreshTitleTxt(::UnityEngine::UI::Extension::UILocalizationText*& titleTxt, ::System::String*& txtMapKey)
		{
			return ((::System::Void(*)(::UnityEngine::UI::Extension::UILocalizationText*&, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_REFRESHTITLETXT_OFFSET))(titleTxt, txtMapKey);
		}

		::System::Void InitButtonCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_INITBUTTONCALLBACKS_OFFSET))(this);
		}

		::System::Single GetRingInnerRadius(::System::Single outerRadius)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_GETRINGINNERRADIUS_OFFSET))(this, outerRadius);
		}

		::UnityEngine::Vector2 GetIndexDirectionValue(::System::Int32 index)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_GETINDEXDIRECTIONVALUE_OFFSET))(this, index);
		}

		::System::Int32 GetVectorIndex(::UnityEngine::Vector2 direction, ::System::Boolean ignoreDeadZone)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_GETVECTORINDEX_OFFSET))(this, direction, ignoreDeadZone);
		}

		::UnityEngine::Vector2 ClampDirectionValue(::UnityEngine::Vector2 originValue, ::System::Int32 minIndex, ::System::Int32 maxIndex)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_CLAMPDIRECTIONVALUE_OFFSET))(this, originValue, minIndex, maxIndex);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_PlayFadeIn(::System::Action* P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE___BASE_PLAYFADEIN_OFFSET))(this, P0);
		}

		::System::Boolean __base_OnInputAction(::MoleMole::InputActionEvent P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE___BASE_ONINPUTACTION_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_PlayFadeOut(::System::Action* P0, ::System::Single P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE___BASE_PLAYFADEOUT_OFFSET))(this, P0, P1);
		}

		::System::Void BMAPMNGIDML(::System::Boolean HFNJIODCBFM, ::UnityEngine::Vector2 NNHAAHELAIG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_BMAPMNGIDML_OFFSET))(this, HFNJIODCBFM, NNHAAHELAIG);
		}

		::System::Void FLCACKKNFAK(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_FLCACKKNFAK_OFFSET))(this, BIOCAHKFBAA);
		}

		static ::System::Boolean FHFMKLAJECC(::UnityEngine::Vector2 LCAFLIDDMPO, ::UnityEngine::Vector2 BLBCOPPEGPJ, ::System::Single HCBPONPBMIP, ::System::Single BJEGMKDDMHC)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_FHFMKLAJECC_OFFSET))(LCAFLIDDMPO, BLBCOPPEGPJ, HCBPONPBMIP, BJEGMKDDMHC);
		}

		::System::ValueTuple_2<::UnityEngine::Vector2, ::System::Single> OMKAIOLMAND(::UnityEngine::Vector2 BLBCOPPEGPJ, ::System::Int32 ENFOIEIDAHH, ::System::Single NEODHBFHPKC)
		{
			return ((::System::ValueTuple_2<::UnityEngine::Vector2, ::System::Single>(*)(::PVOID, ::UnityEngine::Vector2, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_OMKAIOLMAND_OFFSET))(this, BLBCOPPEGPJ, ENFOIEIDAHH, NEODHBFHPKC);
		}

		static ::UnityEngine::Vector2 CNCIACMIHPB(::UnityEngine::Vector3 FAMGHBDOHFM)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_CNCIACMIHPB_OFFSET))(FAMGHBDOHFM);
		}

		::System::Void JMOPDOPOMLA(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_JMOPDOPOMLA_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void OELEAMBMNNB(::System::EventArgs* CCPFNEJPEPE)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_OELEAMBMNNB_OFFSET))(this, CCPFNEJPEPE);
		}

		::System::Int32 JBOCLBPFBDH(::UnityEngine::Vector2 LCAFLIDDMPO, ::UnityEngine::Vector2 BLBCOPPEGPJ, ::System::Single BJEGMKDDMHC, ::System::Single NEODHBFHPKC)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_JBOCLBPFBDH_OFFSET))(this, LCAFLIDDMPO, BLBCOPPEGPJ, BJEGMKDDMHC, NEODHBFHPKC);
		}

		::System::Nullable_1<::System::Single> CHBAGENJFII()
		{
			return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_CHBAGENJFII_OFFSET))(this);
		}

		::System::Void DBEHPBEFGLG(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_DBEHPBEFGLG_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Boolean MIMFHDALHEI(::UnityEngine::Vector2 LCAFLIDDMPO, ::UnityEngine::Vector2 BLBCOPPEGPJ, ::System::Single BJEGMKDDMHC, ::System::Single NEODHBFHPKC, ::System::Int32 ENFOIEIDAHH)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_MIMFHDALHEI_OFFSET))(this, LCAFLIDDMPO, BLBCOPPEGPJ, BJEGMKDDMHC, NEODHBFHPKC, ENFOIEIDAHH);
		}

		::System::Void CLOGEFOAEPH(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_CLOGEFOAEPH_OFFSET))(this, BIOCAHKFBAA);
		}

		static ::UnityEngine::Vector2 HBPNIFPPMAL(::UnityEngine::Vector2 LCAFLIDDMPO, ::UnityEngine::Vector2 BLBCOPPEGPJ, ::System::Single GCLGPANBPLF, ::System::Single FGJGGAMCEIA)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_HBPNIFPPMAL_OFFSET))(LCAFLIDDMPO, BLBCOPPEGPJ, GCLGPANBPLF, FGJGGAMCEIA);
		}

		::System::Nullable_1<::System::Single> CLOALPLDFJG()
		{
			return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROULETTEWIDGETCONTROLLERBASE_CLOALPLDFJG_OFFSET))(this);
		}
	};
}
