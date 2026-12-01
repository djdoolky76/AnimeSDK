#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LKJFGCABNLJ.h"
#include "unitysdk/MoleMole/UIMainCityStorePageController.h"
#include "unitysdk/POELAKLPEEN.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class BIFDEHPECFA;
class MBBBDKICMAB;
namespace MoleMole { class ConfigNewbie_HighLightDynamicData; }
namespace MoleMole { class RABPageCtrlContext; }
namespace MoleMole { class ScreenPlayer; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIRABAutoBattleBase3DModelController; }
namespace MoleMole { class UIRABDepositoryWidgetController; }
namespace MoleMole { class UIRABGachaRowWidgetController; }
namespace MoleMole { class UIRABPageBtnRowWidgetController; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UIRABPAGECONTROLLER_BJHBLDBCJPK_OFFSET UNITYSDK_OFFSET(0x1A288D60)
#define MOLEMOLE_UIRABPAGECONTROLLER_EHGHPGJCMGI_OFFSET UNITYSDK_OFFSET(0x1A2891D0)
#define MOLEMOLE_UIRABPAGECONTROLLER_GETNEWBIEDYNAMICOBJECT_OFFSET UNITYSDK_OFFSET(0x1A288050)
#define MOLEMOLE_UIRABPAGECONTROLLER_GET_RAB3DBATTLECONTROLLER_OFFSET UNITYSDK_OFFSET(0x1A286830)
#define MOLEMOLE_UIRABPAGECONTROLLER_LCFLEKGCAMA_OFFSET UNITYSDK_OFFSET(0x1A289070)
#define MOLEMOLE_UIRABPAGECONTROLLER_LCLGMMENMPA_OFFSET UNITYSDK_OFFSET(0x1A289140)
#define MOLEMOLE_UIRABPAGECONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A286840)
#define MOLEMOLE_UIRABPAGECONTROLLER_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1A287430)
#define MOLEMOLE_UIRABPAGECONTROLLER_ONLOCALENTITYLOADED_OFFSET UNITYSDK_OFFSET(0x1A288210)
#define MOLEMOLE_UIRABPAGECONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1A2874B0)
#define MOLEMOLE_UIRABPAGECONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A288CA0)
#define MOLEMOLE_UIRABPAGECONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A2868D0)
#define MOLEMOLE_UIRABPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A286B30)
#define MOLEMOLE_UIRABPAGECONTROLLER_PLAYBANGBOOEYESEQUENCE_OFFSET UNITYSDK_OFFSET(0x1A2887E0)
#define MOLEMOLE_UIRABPAGECONTROLLER_PLAYBLACKMASKANI_OFFSET UNITYSDK_OFFSET(0x1A287B80)
#define MOLEMOLE_UIRABPAGECONTROLLER_PLAYCONTENTANI_OFFSET UNITYSDK_OFFSET(0x1A288A80)
#define MOLEMOLE_UIRABPAGECONTROLLER_PLAYSTAGEUPANI_OFFSET UNITYSDK_OFFSET(0x1A287EA0)
#define MOLEMOLE_UIRABPAGECONTROLLER_SETCONTENTACTIVE_OFFSET UNITYSDK_OFFSET(0x1A287FC0)
#define MOLEMOLE_UIRABPAGECONTROLLER_SHOWPAGE_OFFSET UNITYSDK_OFFSET(0x1A286D10)
#define MOLEMOLE_UIRABPAGECONTROLLER_SWITCHPAGE_OFFSET UNITYSDK_OFFSET(0x1A287510)
#define MOLEMOLE_UIRABPAGECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1A2889B0)
#define MOLEMOLE_UIRABPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A288DC0)
#define MOLEMOLE_UIRABPAGECONTROLLER___BASE_GETNEWBIEDYNAMICOBJECT_OFFSET UNITYSDK_OFFSET(0x1A288DD0)
#define MOLEMOLE_UIRABPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A288E60)
#define MOLEMOLE_UIRABPAGECONTROLLER___BASE_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1A288EF0)
#define MOLEMOLE_UIRABPAGECONTROLLER___BASE_ONLOCALENTITYLOADED_OFFSET UNITYSDK_OFFSET(0x1A288F80)
#define MOLEMOLE_UIRABPAGECONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1A289030)
#define MOLEMOLE_UIRABPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A289040)
#define MOLEMOLE_UIRABPAGECONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A289050)
#define MOLEMOLE_UIRABPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A289060)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABPageController_TypeDefinitionIndex = 74072;

	class UIRABPageController : public ::MoleMole::UIMainCityStorePageController
	{
	public:
		// static const ::System::String* JKAAJGLDGAB; // 0x0
		// static const ::System::String* EOCNABBPAFC; // 0x0
		// static const ::System::String* IMBDBJBGFHP; // 0x0
		// static const ::System::String* GFFKNOHCHOK; // 0x0
		// static const ::System::String* JLBEOIADFIM; // 0x0
		// static const ::System::String* IJICMJNFAGD; // 0x0
		::MoleMole::UIRABAutoBattleBase3DModelController* FMJOCCJFBLK; // 0x328
		::MBBBDKICMAB* _view; // 0x330
		::MoleMole::RABPageCtrlContext* NDDJEAADDMG; // 0x338
		::LKJFGCABNLJ EMFAKIGOMBG; // 0x340
		::System::Byte _padding0[0x4];
		::MoleMole::UIRABPageBtnRowWidgetController* DEHDBKOCLIJ; // 0x348
		::MoleMole::UIRABDepositoryWidgetController* NLBNPDHJODP; // 0x350
		::MoleMole::UIRABGachaRowWidgetController* PEOPDLEHCFK; // 0x358
		::POELAKLPEEN CMEDJJENJLJ; // 0x360
		::System::Byte _padding1[0x4];
		::MoleMole::Battle::Entity* PABAMDHGPCA; // 0x368
		::UnityEngine::GameObject* BDLIDKLNHFF; // 0x370
		::MoleMole::ScreenPlayer* PHJGIOFCDNH; // 0x378

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::MoleMole::UIRABAutoBattleBase3DModelController* get_RAB3DBattleController()
		{
			return ((::MoleMole::UIRABAutoBattleBase3DModelController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_GET_RAB3DBATTLECONTROLLER_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_ONHIDE_OFFSET))(this);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void SwitchPage(::LKJFGCABNLJ page, ::System::Int32 jumpParam, ::LKJFGCABNLJ backPageType)
		{
			return ((::System::Void(*)(::PVOID, ::LKJFGCABNLJ, ::System::Int32, ::LKJFGCABNLJ))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_SWITCHPAGE_OFFSET))(this, page, jumpParam, backPageType);
		}

		::System::Void ShowPage(::LKJFGCABNLJ type, ::System::Int32 jumpParam)
		{
			return ((::System::Void(*)(::PVOID, ::LKJFGCABNLJ, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_SHOWPAGE_OFFSET))(this, type, jumpParam);
		}

		::System::Void PlayBlackMaskAni(::System::Boolean isFadeOut, ::System::Boolean isSamp, ::System::Action* onComplete)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_PLAYBLACKMASKANI_OFFSET))(this, isFadeOut, isSamp, onComplete);
		}

		::System::Void PlayStageUpAni(::System::Action* onComplete)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_PLAYSTAGEUPANI_OFFSET))(this, onComplete);
		}

		::BIFDEHPECFA* GetNewbieDynamicObject(::MoleMole::ConfigNewbie_HighLightDynamicData* config)
		{
			return ((::BIFDEHPECFA*(*)(::PVOID, ::MoleMole::ConfigNewbie_HighLightDynamicData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_GETNEWBIEDYNAMICOBJECT_OFFSET))(this, config);
		}

		::System::Void OnLocalEntityLoaded(::System::Int32 configID, ::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_ONLOCALENTITYLOADED_OFFSET))(this, configID, entityHandle);
		}

		::System::Void PlayBangbooEyeSequence(::System::Int32 stageId)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_PLAYBANGBOOEYESEQUENCE_OFFSET))(this, stageId);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void SetContentActive(::System::Boolean active)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_SETCONTENTACTIVE_OFFSET))(this, active);
		}

		::System::Single PlayContentAni(::System::Boolean isFadeIn, ::System::Boolean withAni)
		{
			return ((::System::Single(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_PLAYCONTENTANI_OFFSET))(this, isFadeIn, withAni);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::BIFDEHPECFA* __base_GetNewbieDynamicObject(::MoleMole::ConfigNewbie_HighLightDynamicData* P0)
		{
			return ((::BIFDEHPECFA*(*)(::PVOID, ::MoleMole::ConfigNewbie_HighLightDynamicData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER___BASE_GETNEWBIEDYNAMICOBJECT_OFFSET))(this, P0);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER___BASE_ONHIDE_OFFSET))(this);
		}

		::System::Void __base_OnLocalEntityLoaded(::System::Int32 P0, ::MoleMole::EntityHandle P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER___BASE_ONLOCALENTITYLOADED_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void LCFLEKGCAMA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_LCFLEKGCAMA_OFFSET))(this);
		}

		::System::Void LCLGMMENMPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_LCLGMMENMPA_OFFSET))(this);
		}

		::System::Void BJHBLDBCJPK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_BJHBLDBCJPK_OFFSET))(this);
		}

		::System::Void EHGHPGJCMGI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABPAGECONTROLLER_EHGHPGJCMGI_OFFSET))(this);
		}
	};
}
