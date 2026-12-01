#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKKPEHFDNL.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class BIFDEHPECFA;
class EMPFHBMICFO;
class FNNGPGNPAME;
class GCCAGBPGEMG;
namespace MoleMole { class ConfigNewbie_HighLightDynamicData; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIUrbanMap3DModelContext; }
namespace MoleMole { class UIUrbanMap3DModelController; }
namespace MoleMole { class UIUrbanMapPageContext; }
namespace System { class Object; }

#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x16D77720)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_CLCFFHKIMBD_OFFSET UNITYSDK_OFFSET(0x16D7BA80)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_GETNEWBIEDYNAMICOBJECT_OFFSET UNITYSDK_OFFSET(0x16D7AA40)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_GET_BANGKOVURBANMAPITEMINFOHELPER_OFFSET UNITYSDK_OFFSET(0x16D77010)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x16D76F90)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_GET_MESSAGEMATCHPAGE_OFFSET UNITYSDK_OFFSET(0x16D76F70)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_GET_MODELCONTROLLER_OFFSET UNITYSDK_OFFSET(0x16D78A60)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_GET_NEEDCACHE_OFFSET UNITYSDK_OFFSET(0x16D76F60)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x16D76F80)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x16D78510)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_MANUALONCLOSE_OFFSET UNITYSDK_OFFSET(0x16D789B0)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_NEEDMUTEINLEVELSKILLINPUTINSTREAMING_OFFSET UNITYSDK_OFFSET(0x16D76EF0)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_NEEDOVERRIDEGAMEPAUSE_OFFSET UNITYSDK_OFFSET(0x16D76E70)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_NJGPJBLMCIG_OFFSET UNITYSDK_OFFSET(0x16D77AD0)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x16D77020)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x16D78CC0)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_ONLAYOUTPLATFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x16D78A70)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x16D785B0)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x16D77C90)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x16D781C0)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x16D77790)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_OPENBANGKOVITEMINFOFROMMAPWISHLISTICON_OFFSET UNITYSDK_OFFSET(0x16D78330)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_RESETCAMERA_OFFSET UNITYSDK_OFFSET(0x16D79D00)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_SETBOXICONCANVAS_OFFSET UNITYSDK_OFFSET(0x16D79DB0)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_SHOULDUSEBANGKOVITEMINFOONMAPITEMS_OFFSET UNITYSDK_OFFSET(0x16D78240)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x16D78420)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x16D7B5E0)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_GETNEWBIEDYNAMICOBJECT_OFFSET UNITYSDK_OFFSET(0x16D7B5F0)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_NEEDMUTEINLEVELSKILLINPUTINSTREAMING_OFFSET UNITYSDK_OFFSET(0x16D7B680)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_NEEDOVERRIDEGAMEPAUSE_OFFSET UNITYSDK_OFFSET(0x16D7B710)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x16D7B7B0)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x16D7B850)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_ONLAYOUTPLATFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x16D7B880)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x16D7B910)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x16D7B920)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x16D7B9E0)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x16D7B9F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapPageController_TypeDefinitionIndex = 64474;

	class UIUrbanMapPageController : public ::MoleMole::UIWindowController
	{
	public:
		// static const ::System::String* MUTE_BATTLE_SCREEN_EFFECT; // 0x0
		::System::Boolean LPAOEOENGNG; // 0x318
		::System::Byte _padding0[0x7];
		::GFFJFFCMDGN CGBPAKOFCLI; // 0x320
		::MoleMole::UIControlReference* BMKLEOBAGLD; // 0x330
		::EMPFHBMICFO* LMFCAMEPEDH; // 0x338
		::System::Nullable_1<::System::Object*> IKGBGAENNJI; // 0x340
		::MoleMole::UIUrbanMap3DModelController* MEEIBJDDMOH; // 0x348
		::System::Boolean DCNEBJEECBG; // 0x350
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2 BKMICKLHAIO; // 0x354
		::UnityEngine::Vector2 IGFOFFMDAPJ; // 0x35C
		::UnityEngine::Vector2 FODHKBKKJMC; // 0x364
		::System::Single OLCACNPDLKC; // 0x36C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean NeedOverrideGamePause(::System::Boolean& needPause)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_NEEDOVERRIDEGAMEPAUSE_OFFSET))(this, needPause);
		}

		::System::Boolean NeedMuteInLevelSkillInputInStreaming()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_NEEDMUTEINLEVELSKILLINPUTINSTREAMING_OFFSET))(this);
		}

		::System::Boolean get_NeedCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_GET_NEEDCACHE_OFFSET))(this);
		}

		::GCKKPEHFDNL get_MessageMatchPage()
		{
			return ((::GCKKPEHFDNL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_GET_MESSAGEMATCHPAGE_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::MoleMole::UIUrbanMapPageContext* get_Context()
		{
			return ((::MoleMole::UIUrbanMapPageContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_GET_CONTEXT_OFFSET))(this);
		}

		::EMPFHBMICFO* get_BangkovUrbanMapItemInfoHelper()
		{
			return ((::EMPFHBMICFO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_GET_BANGKOVURBANMAPITEMINFOHELPER_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Boolean ShouldUseBangkovItemInfoOnMapItems()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_SHOULDUSEBANGKOVITEMINFOONMAPITEMS_OFFSET))(this);
		}

		::System::Void OpenBangkovItemInfoFromMapWishlistIcon(::FNNGPGNPAME* iconController, ::System::Int32 logicItemId)
		{
			return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_OPENBANGKOVITEMINFOFROMMAPWISHLISTICON_OFFSET))(this, iconController, logicItemId);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void ManualOnClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_MANUALONCLOSE_OFFSET))(this);
		}

		::MoleMole::UIUrbanMap3DModelController* get_ModelController()
		{
			return ((::MoleMole::UIUrbanMap3DModelController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_GET_MODELCONTROLLER_OFFSET))(this);
		}

		::System::Void OnLayoutPlatformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_ONLAYOUTPLATFORMCHANGED_OFFSET))(this);
		}

		::System::Boolean OnInputAction(::MoleMole::InputActionEvent inputAction)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_ONINPUTACTION_OFFSET))(this, inputAction);
		}

		::System::Void ResetCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_RESETCAMERA_OFFSET))(this);
		}

		::System::Void SetBoxIconCanvas(::System::Boolean upShow)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_SETBOXICONCANVAS_OFFSET))(this, upShow);
		}

		::BIFDEHPECFA* GetNewbieDynamicObject(::MoleMole::ConfigNewbie_HighLightDynamicData* config)
		{
			return ((::BIFDEHPECFA*(*)(::PVOID, ::MoleMole::ConfigNewbie_HighLightDynamicData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_GETNEWBIEDYNAMICOBJECT_OFFSET))(this, config);
		}

		::BIFDEHPECFA* __base_GetNewbieDynamicObject(::MoleMole::ConfigNewbie_HighLightDynamicData* P0)
		{
			return ((::BIFDEHPECFA*(*)(::PVOID, ::MoleMole::ConfigNewbie_HighLightDynamicData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_GETNEWBIEDYNAMICOBJECT_OFFSET))(this, P0);
		}

		::System::Boolean __base_NeedMuteInLevelSkillInputInStreaming()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_NEEDMUTEINLEVELSKILLINPUTINSTREAMING_OFFSET))(this);
		}

		::System::Boolean __base_NeedOverrideGamePause(::System::Boolean& P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_NEEDOVERRIDEGAMEPAUSE_OFFSET))(this, P0);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_OnInputAction(::MoleMole::InputActionEvent P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_ONINPUTACTION_OFFSET))(this, P0);
		}

		::System::Void __base_OnLayoutPlatformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_ONLAYOUTPLATFORMCHANGED_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void NJGPJBLMCIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_NJGPJBLMCIG_OFFSET))(this);
		}

		::MoleMole::UIUrbanMap3DModelController* CLCFFHKIMBD(::MoleMole::UIUrbanMap3DModelContext* JFOCNGJBBPF)
		{
			return ((::MoleMole::UIUrbanMap3DModelController*(*)(::PVOID, ::MoleMole::UIUrbanMap3DModelContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_CLCFFHKIMBD_OFFSET))(this, JFOCNGJBBPF);
		}

		::GCCAGBPGEMG* ALEDLFCFHEK()
		{
			return ((::GCCAGBPGEMG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
