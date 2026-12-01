#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBNNFPFMOLP_CDFHAEJENLJ.h"
#include "unitysdk/JBNNFPFMOLP_MIDNPICIGHG.h"
#include "unitysdk/MoleMole/UILevelGeneralWinResultDialogPopWindowController.h"

namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UILevel_MpResult_PopWindowController_ExitMpGameProgress; }
namespace System { class EventArgs; }
namespace System { class String; }

#define MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER_ACQUIRETITLETEXT_OFFSET UNITYSDK_OFFSET(0x19E8C210)
#define MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER_FDGKBNKHAKK_OFFSET UNITYSDK_OFFSET(0x19E8C4C0)
#define MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER_GETBUTTONCOMBINESTATE_OFFSET UNITYSDK_OFFSET(0x19E8C2E0)
#define MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER_GETPANELSTATE_OFFSET UNITYSDK_OFFSET(0x19E8C330)
#define MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER_JBEMAGPDNPJ_OFFSET UNITYSDK_OFFSET(0x19E8C4E0)
#define MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER_JKNKGBNFLJK_OFFSET UNITYSDK_OFFSET(0x19E8C4A0)
#define MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER_ONPOPSHOWED_OFFSET UNITYSDK_OFFSET(0x19E8C380)
#define MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x19E8C160)
#define MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19E8C480)
#define MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x19E8C490)

namespace MoleMole
{
	inline static constexpr unsigned int UILevel_MpResult_PopWindowController_TypeDefinitionIndex = 73624;

	class UILevel_MpResult_PopWindowController : public ::MoleMole::UILevelGeneralWinResultDialogPopWindowController
	{
	public:
		// static const ::System::String* FOMLOPOGOIF; // 0x0
		::MoleMole::UILevel_MpResult_PopWindowController_ExitMpGameProgress* AEAIBGPAMOC; // 0x378

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void AcquireTitleText(::System::String*& mainTitleTextID, ::System::String*& resultTitleTextID)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER_ACQUIRETITLETEXT_OFFSET))(this, mainTitleTextID, resultTitleTextID);
		}

		::JBNNFPFMOLP_MIDNPICIGHG GetButtonCombineState()
		{
			return ((::JBNNFPFMOLP_MIDNPICIGHG(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER_GETBUTTONCOMBINESTATE_OFFSET))(this);
		}

		::JBNNFPFMOLP_CDFHAEJENLJ GetPanelState()
		{
			return ((::JBNNFPFMOLP_CDFHAEJENLJ(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER_GETPANELSTATE_OFFSET))(this);
		}

		::System::Void OnPopShowed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER_ONPOPSHOWED_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void JKNKGBNFLJK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER_JKNKGBNFLJK_OFFSET))(this);
		}

		::System::Void FDGKBNKHAKK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER_FDGKBNKHAKK_OFFSET))(this);
		}

		::System::Void JBEMAGPDNPJ(::System::EventArgs* OOFOCBNMLHG)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVEL_MPRESULT_POPWINDOWCONTROLLER_JBEMAGPDNPJ_OFFSET))(this, OOFOCBNMLHG);
		}
	};
}
