#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIMainCityStorePageController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/UnityEngine/Vector2.h"

class JLFAMGHGNHH;
class MJLPGEKKHKA;
class PMGMIDGNFDM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralDynamicTipsPopWindowController; }
namespace MoleMole { class UIGeneralPopUpHintWidgetController; }
namespace System { class EventArgs; }
namespace System { class String; }

#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_ALPDDBCONHI_OFFSET UNITYSDK_OFFSET(0x181FD830)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_BFLANLEGLML_OFFSET UNITYSDK_OFFSET(0x181FDA50)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_FFHIANJEIEN_OFFSET UNITYSDK_OFFSET(0x181FB9E0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_FICBDCIBJDI_OFFSET UNITYSDK_OFFSET(0x181FBBA0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_GENCOFEIJCP_OFFSET UNITYSDK_OFFSET(0x181FD7E0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x181F98F0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_HBPCGFPFJBC_OFFSET UNITYSDK_OFFSET(0x181FC5D0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_IFBIHAADPBJ_OFFSET UNITYSDK_OFFSET(0x181FE3C0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_IHOFCDGNOFI_OFFSET UNITYSDK_OFFSET(0x181FAE40)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_JMDEDNLFDNG_OFFSET UNITYSDK_OFFSET(0x181FD3C0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_JOEHBHKGGGO_OFFSET UNITYSDK_OFFSET(0x181FDBC0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_KIHACHKFOAG_OFFSET UNITYSDK_OFFSET(0x181FC300)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_LMIEIONHBIG_OFFSET UNITYSDK_OFFSET(0x181FD9E0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_NJJDLBJKECH_OFFSET UNITYSDK_OFFSET(0x181FBE60)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x181F99A0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_ONGAMEPADMODULETRYOVERRIDENEXTSELECTINDEX_OFFSET UNITYSDK_OFFSET(0x181FB250)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x181FACC0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_ONLAYOUTPLATFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x181FB060)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x181FAAD0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x181FAA60)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x181F9A30)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_PICNOAJAMJI_OFFSET UNITYSDK_OFFSET(0x181FC400)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_PNADCHLDBMK_OFFSET UNITYSDK_OFFSET(0x181FA3A0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER_SETUIWINDOWSETTING_OFFSET UNITYSDK_OFFSET(0x181F9900)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x181FB630)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x181FB5A0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x181FB640)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER___BASE_ONGAMEPADMODULETRYOVERRIDENEXTSELECTINDEX_OFFSET UNITYSDK_OFFSET(0x181FB6D0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER___BASE_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x181FB7C0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER___BASE_ONLAYOUTPLATFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x181FB7F0)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x181FB880)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x181FB920)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x181FB930)
#define MOLEMOLE_UINYAKICHIPAGECONTROLLER___BASE_SETUIWINDOWSETTING_OFFSET UNITYSDK_OFFSET(0x181FB940)

namespace MoleMole
{
	inline static constexpr unsigned int UINyakichiPageController_TypeDefinitionIndex = 63812;

	class UINyakichiPageController : public ::MoleMole::UIMainCityStorePageController
	{
	public:
		static ::System::Boolean* StaticGet_testLog()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UINyakichiPageController_TypeDefinitionIndex)->GetStaticField(0x128E0);
		}
		::JLFAMGHGNHH* _view; // 0x328
		::MJLPGEKKHKA* storeData; // 0x330
		::System::Int32 StoreIndex; // 0x338
		::System::Byte _padding0[0x4];
		::PMGMIDGNFDM* EFNINCMKMIM; // 0x340
		::MoleMole::UIGeneralDynamicTipsPopWindowController* CKPHNPAHLHB; // 0x348
		::System::Int32 CHLPBOFHPII; // 0x350
		::System::Int32 CAMMKCGEFAM; // 0x354
		::MoleMole::UIGeneralPopUpHintWidgetController* FAEDABFODMF; // 0x358
		::System::String* NMAEPKJFPAO; // 0x360
		::System::String* OCGCEFDBFEG; // 0x368
		::System::String* KEOANIGILDC; // 0x370
		::System::String* NIEJKLNCJKH; // 0x378
		::System::String* IIKKIBFKJIH; // 0x380
		::System::String* NFHFCPDJAHA; // 0x388

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER__CCTOR_OFFSET))();
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void SetUIWindowSetting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_SETUIWINDOWSETTING_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Boolean OnInputAction(::MoleMole::InputActionEvent inputAction)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_ONINPUTACTION_OFFSET))(this, inputAction);
		}

		::System::Void OnLayoutPlatformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_ONLAYOUTPLATFORMCHANGED_OFFSET))(this);
		}

		::System::Int32 OnGamepadModuleTryOverrideNextSelectIndex(::MoleMole::MonoGamepadModule* gamepadModule, ::System::Int32 curIndex, ::System::Int32 nextIndex, ::MoleMole::InputActionEvent actionEvent, ::UnityEngine::Vector2 moveDir)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32, ::System::Int32, ::MoleMole::InputActionEvent, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_ONGAMEPADMODULETRYOVERRIDENEXTSELECTINDEX_OFFSET))(this, gamepadModule, curIndex, nextIndex, actionEvent, moveDir);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Int32 __base_OnGamepadModuleTryOverrideNextSelectIndex(::MoleMole::MonoGamepadModule* P0, ::System::Int32 P1, ::System::Int32 P2, ::MoleMole::InputActionEvent P3, ::UnityEngine::Vector2 P4)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32, ::System::Int32, ::MoleMole::InputActionEvent, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER___BASE_ONGAMEPADMODULETRYOVERRIDENEXTSELECTINDEX_OFFSET))(this, P0, P1, P2, P3, P4);
		}

		::System::Boolean __base_OnInputAction(::MoleMole::InputActionEvent P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER___BASE_ONINPUTACTION_OFFSET))(this, P0);
		}

		::System::Void __base_OnLayoutPlatformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER___BASE_ONLAYOUTPLATFORMCHANGED_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_SetUIWindowSetting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER___BASE_SETUIWINDOWSETTING_OFFSET))(this);
		}

		::System::Void PNADCHLDBMK(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_PNADCHLDBMK_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void FICBDCIBJDI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_FICBDCIBJDI_OFFSET))(this);
		}

		::System::Void NJJDLBJKECH(::System::EventArgs* HICIJLFGCNL)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_NJJDLBJKECH_OFFSET))(this, HICIJLFGCNL);
		}

		::System::Void PICNOAJAMJI(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_PICNOAJAMJI_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void FFHIANJEIEN(::System::String* FMGEGEKBNFI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_FFHIANJEIEN_OFFSET))(this, FMGEGEKBNFI);
		}

		::System::Void HBPCGFPFJBC(::System::Boolean OAEHCFAACLO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_HBPCGFPFJBC_OFFSET))(this, OAEHCFAACLO);
		}

		::System::Void KIHACHKFOAG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_KIHACHKFOAG_OFFSET))(this);
		}

		::System::Void GENCOFEIJCP(::System::EventArgs* HICIJLFGCNL)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_GENCOFEIJCP_OFFSET))(this, HICIJLFGCNL);
		}

		::System::Void ALPDDBCONHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_ALPDDBCONHI_OFFSET))(this);
		}

		::System::Void JMDEDNLFDNG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_JMDEDNLFDNG_OFFSET))(this);
		}

		::System::Void LMIEIONHBIG(::System::Int32 BIOCAHKFBAA, ::System::Boolean JHJHKGKICBB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_LMIEIONHBIG_OFFSET))(this, BIOCAHKFBAA, JHJHKGKICBB);
		}

		::System::Void BFLANLEGLML(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_BFLANLEGLML_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void JOEHBHKGGGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_JOEHBHKGGGO_OFFSET))(this);
		}

		::System::Void IFBIHAADPBJ(::System::EventArgs* HICIJLFGCNL)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_IFBIHAADPBJ_OFFSET))(this, HICIJLFGCNL);
		}

		::System::Void IHOFCDGNOFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINYAKICHIPAGECONTROLLER_IHOFCDGNOFI_OFFSET))(this);
		}
	};
}
