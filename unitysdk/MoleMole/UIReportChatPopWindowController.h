#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIReportChatPopWindowController_Mode.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"

class KMOCDCIJIDD;
class OMGECBJDIFP;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x18FBA080)
#define MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER_INITWITHDATA_OFFSET UNITYSDK_OFFSET(0x18FBA4B0)
#define MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER_MPEOPMJICFJ_OFFSET UNITYSDK_OFFSET(0x18FBB100)
#define MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x18FBA370)
#define MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18FBA400)
#define MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x18FBA090)
#define MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18FBA0E0)
#define MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18FBAFB0)
#define MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x18FBAFC0)
#define MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18FBB050)
#define MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x18FBB060)
#define MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18FBB070)

namespace MoleMole
{
	inline static constexpr unsigned int UIReportChatPopWindowController_TypeDefinitionIndex = 65082;

	class UIReportChatPopWindowController : public ::MoleMole::UIWindowController
	{
	public:
		::KMOCDCIJIDD* _view; // 0x318
		::System::Int32 PCLJJOMJIME; // 0x320
		::System::Int32 IFCJGFMPMJM; // 0x324
		::System::Action_1<::System::Int32>* HPDDMAKHNIL; // 0x328

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void InitWithData(::MoleMole::UIReportChatPopWindowController_Mode mode, ::System::Collections::Generic::IReadOnlyList_1<::OMGECBJDIFP*>* reportMsgDataList, ::System::Int32 maxSelectCount, ::System::Action_1<::System::Int32>* closeCallback)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIReportChatPopWindowController_Mode, ::System::Collections::Generic::IReadOnlyList_1<::OMGECBJDIFP*>*, ::System::Int32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER_INITWITHDATA_OFFSET))(this, mode, reportMsgDataList, maxSelectCount, closeCallback);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Boolean MPEOPMJICFJ(::System::Boolean LCLNLHLEPNG)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREPORTCHATPOPWINDOWCONTROLLER_MPEOPMJICFJ_OFFSET))(this, LCLNLHLEPNG);
		}
	};
}
