#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/UnityEngine/Vector2.h"

class EGBAGGBCLJO;
class HLGFFAGCDLM_KHHDFGKDGGI;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Action; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_CDHHAJFIFJI_OFFSET UNITYSDK_OFFSET(0x18FC0E60)
#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_EIFPIAJNAPA_OFFSET UNITYSDK_OFFSET(0x18FC0710)
#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_FNJMPHKNGJN_OFFSET UNITYSDK_OFFSET(0x18FC1050)
#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x18FBFFA0)
#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_HJKNLFJOCBO_OFFSET UNITYSDK_OFFSET(0x18FC1070)
#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_MCALPDAOCKG_OFFSET UNITYSDK_OFFSET(0x18FC0D80)
#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x18FC0240)
#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18FC02D0)
#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x18FBFFB0)
#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18FC01D0)
#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_REFRESHUI_OFFSET UNITYSDK_OFFSET(0x18FC04A0)
#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_SETANIMMOVE_OFFSET UNITYSDK_OFFSET(0x18FC0810)
#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18FC0A80)
#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x18FC0B40)
#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18FC0BD0)
#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x18FC0C60)
#define MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18FC0CF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRewardTipWidgetController_TypeDefinitionIndex = 88110;

	class UIRewardTipWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::EGBAGGBCLJO* _view; // 0x2B8
		::System::Single HDOKOKEECJE; // 0x2C0
		::System::Boolean LJPCDEAJDLA; // 0x2C4
		::System::Boolean LMAGHKMMJID; // 0x2C5
		::System::Byte _padding0[0x2];
		::System::Single DFIPDPKJANO; // 0x2C8
		::System::Boolean isFirstEnter; // 0x2CC
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2 startAnchorPos; // 0x2D0
		::UnityEngine::Vector2 targetAnchorPos; // 0x2D8
		::UnityEngine::AnimationCurve* motionCurve; // 0x2E0
		::System::Single totalTime; // 0x2E8
		::System::Single passTime; // 0x2EC
		::UnityEngine::RectTransform* rectTrans; // 0x2F0
		::Foundation::Coroutine::CoroutineHandle moveCoroutine; // 0x2F8
		::System::Byte _padding2[0x4];
		::System::Action* GLMMAGDFDJG; // 0x300
		::HLGFFAGCDLM_KHHDFGKDGGI* MKICLEGAMHI; // 0x308

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void RefreshUI(::HLGFFAGCDLM_KHHDFGKDGGI* rewardTip, ::System::Int32 redirectCount, ::System::Action* OnFinishCb)
		{
			return ((::System::Void(*)(::PVOID, ::HLGFFAGCDLM_KHHDFGKDGGI*, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_REFRESHUI_OFFSET))(this, rewardTip, redirectCount, OnFinishCb);
		}

		::System::Void SetAnimMove(::UnityEngine::Vector2 targetPos)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_SETANIMMOVE_OFFSET))(this, targetPos);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void MCALPDAOCKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_MCALPDAOCKG_OFFSET))(this);
		}

		::System::Void CDHHAJFIFJI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_CDHHAJFIFJI_OFFSET))(this);
		}

		::System::Void EIFPIAJNAPA(::System::Single NGOCPEOMMPJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_EIFPIAJNAPA_OFFSET))(this, NGOCPEOMMPJ);
		}

		::System::Void FNJMPHKNGJN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_FNJMPHKNGJN_OFFSET))(this);
		}

		::System::Void HJKNLFJOCBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDTIPWIDGETCONTROLLER_HJKNLFJOCBO_OFFSET))(this);
		}
	};
}
