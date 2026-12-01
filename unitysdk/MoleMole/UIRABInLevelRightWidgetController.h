#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class AFGDBOGFOOB;
class IPCJCODBDHM;
class KBEJEHABLGF;
class MALHGKHGOPG;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIRABDataStatWidgetController; }
namespace MoleMole { class UIRABInLevelBangbooInfoWidgetController; }
namespace MoleMole { class UIRABInLevelPageController; }

#define MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_BINDVIEW_OFFSET UNITYSDK_OFFSET(0x1A5E79A0)
#define MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_CFJJDFJADNM_OFFSET UNITYSDK_OFFSET(0x1A5E86D0)
#define MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_CLOSEBANGBOOINFO_OFFSET UNITYSDK_OFFSET(0x1A5E7E40)
#define MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_CLOSEDATASTAT_OFFSET UNITYSDK_OFFSET(0x1A5E8280)
#define MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A5E7890)
#define MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A5E7920)
#define MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A5E7720)
#define MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A5E7820)
#define MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_OPENBANGBOOINFO_OFFSET UNITYSDK_OFFSET(0x1A5E7B60)
#define MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_OPENDATASTAT_OFFSET UNITYSDK_OFFSET(0x1A5E7FF0)
#define MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5E8430)
#define MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A5E8490)
#define MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A5E8520)
#define MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A5E85B0)
#define MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A5E8640)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABInLevelRightWidgetController_TypeDefinitionIndex = 82053;

	class UIRABInLevelRightWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::KBEJEHABLGF* _view; // 0x2B8
		::IPCJCODBDHM* FMFGAAAMCBN; // 0x2C0
		::MALHGKHGOPG* CLFCIFEKCGA; // 0x2C8
		::MoleMole::UIRABDataStatWidgetController* BNNIFBALEMM; // 0x2D0
		::MoleMole::UIRABInLevelBangbooInfoWidgetController* BODCOPFCNBL; // 0x2D8
		::MoleMole::UIRABInLevelPageController* NOKJFDCINCB; // 0x2E0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void BindView(::MALHGKHGOPG* viewModel)
		{
			return ((::System::Void(*)(::PVOID, ::MALHGKHGOPG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_BINDVIEW_OFFSET))(this, viewModel);
		}

		::System::Void OpenBangbooInfo(::AFGDBOGFOOB* slotData)
		{
			return ((::System::Void(*)(::PVOID, ::AFGDBOGFOOB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_OPENBANGBOOINFO_OFFSET))(this, slotData);
		}

		::System::Void CloseBangbooInfo(::System::Boolean hide)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_CLOSEBANGBOOINFO_OFFSET))(this, hide);
		}

		::System::Void OpenDataStat()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_OPENDATASTAT_OFFSET))(this);
		}

		::System::Void CloseDataStat(::System::Boolean hide)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_CLOSEDATASTAT_OFFSET))(this, hide);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void CFJJDFJADNM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELRIGHTWIDGETCONTROLLER_CFJJDFJADNM_OFFSET))(this);
		}
	};
}
