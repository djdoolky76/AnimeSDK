#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/UIHollowGuideItemWidgetController___c__DisplayClass15_0.h"

class CHKCKPJBHCH;
namespace MoleMole { class UIControlReference; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_AJGFMJALKJD_OFFSET UNITYSDK_OFFSET(0x1BA7DD00)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_BDPCEADBEDN_OFFSET UNITYSDK_OFFSET(0x1BA7E410)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_BKEBODFLGEH_OFFSET UNITYSDK_OFFSET(0x1BA7DDD0)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_GET_FULLSCREENRECTTRANS_OFFSET UNITYSDK_OFFSET(0x1BA7D2A0)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_GET_ISPLAYERVISIBLE_OFFSET UNITYSDK_OFFSET(0x1BA7D280)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0x1BA7D290)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_KDALNCMKGMA_OFFSET UNITYSDK_OFFSET(0x1BA7E400)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_LGGAFJHDADK_OFFSET UNITYSDK_OFFSET(0x1BA7E560)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1BA7D420)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1BA7D4B0)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1BA7D2C0)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_PEFAEFDFMDG_OFFSET UNITYSDK_OFFSET(0x1BA7DC40)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_PPDMPENKKMP_OFFSET UNITYSDK_OFFSET(0x1BA7DFC0)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_RESETVIEWSTATE_OFFSET UNITYSDK_OFFSET(0x1BA7D530)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_SET_FULLSCREENRECTTRANS_OFFSET UNITYSDK_OFFSET(0x1BA7D2B0)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_TICK_OFFSET UNITYSDK_OFFSET(0x1BA7D590)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA7E1E0)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1BA7E250)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1BA7E2E0)
#define MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1BA7E370)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowGuideItemWidgetController_TypeDefinitionIndex = 39793;

	class UIHollowGuideItemWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Boolean _ANCFEDDFBEP_k__BackingField; // 0x2B8
		::System::Byte _padding0[0x7];
		::UnityEngine::RectTransform* _NEMHKEACBAG_k__BackingField; // 0x2C0
		::UnityEngine::Vector3 HGNLLPLGFOD; // 0x2C8
		::System::Byte _padding1[0x4];
		::CHKCKPJBHCH* _view; // 0x2D8
		::System::Boolean PNIMKJJHKNJ; // 0x2E0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsPlayerVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_GET_ISPLAYERVISIBLE_OFFSET))(this);
		}

		::System::Boolean get_IsShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_GET_ISSHOW_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_FullScreenRectTrans()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_GET_FULLSCREENRECTTRANS_OFFSET))(this);
		}

		::System::Void set_FullScreenRectTrans(::UnityEngine::RectTransform* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_SET_FULLSCREENRECTTRANS_OFFSET))(this, value);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void ResetViewState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_RESETVIEWSTATE_OFFSET))(this);
		}

		::System::Void Tick(::UnityEngine::Vector3 inputWorldPos, ::UnityEngine::Camera* cam, ::System::Boolean playerVisible, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Camera*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_TICK_OFFSET))(this, inputWorldPos, cam, playerVisible, deltaTime);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void PEFAEFDFMDG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_PEFAEFDFMDG_OFFSET))(this);
		}

		::System::Void KDALNCMKGMA(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_KDALNCMKGMA_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void AJGFMJALKJD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_AJGFMJALKJD_OFFSET))(this);
		}

		::System::Void BDPCEADBEDN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_BDPCEADBEDN_OFFSET))(this);
		}

		::System::Void PPDMPENKKMP(::MoleMole::UIHollowGuideItemWidgetController___c__DisplayClass15_0& param_0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIHollowGuideItemWidgetController___c__DisplayClass15_0&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_PPDMPENKKMP_OFFSET))(this, param_0);
		}

		::System::Void LGGAFJHDADK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_LGGAFJHDADK_OFFSET))(this);
		}

		::System::Void BKEBODFLGEH(::MoleMole::UIHollowGuideItemWidgetController___c__DisplayClass15_0& param_0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIHollowGuideItemWidgetController___c__DisplayClass15_0&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWGUIDEITEMWIDGETCONTROLLER_BKEBODFLGEH_OFFSET))(this, param_0);
		}
	};
}
