#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class LLAJELIMOEB;
class MALHGKHGOPG;
class PLHDDFJPBFN;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIRABInLevelPageController; }
namespace MoleMole { class UIRABInLevelQuestTipsWidgetController; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_BINDVIEW_OFFSET UNITYSDK_OFFSET(0x1B7A5D10)
#define MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_GNHOIDBAKHG_OFFSET UNITYSDK_OFFSET(0x1B7A64C0)
#define MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_JIJAJLALHKN_OFFSET UNITYSDK_OFFSET(0x1B7A6640)
#define MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_MBCCLJGHJFB_OFFSET UNITYSDK_OFFSET(0x1B7A5AC0)
#define MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_OMCKCGIILNG_OFFSET UNITYSDK_OFFSET(0x1B7A6290)
#define MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B7A59A0)
#define MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1B7A5950)
#define MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B7A5A30)
#define MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B7A5780)
#define MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B7A5880)
#define MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B7A5EB0)
#define MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B7A6040)
#define MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1B7A60D0)
#define MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B7A60E0)
#define MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B7A6170)
#define MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B7A6200)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABInLevelTipsWidgetController_TypeDefinitionIndex = 58539;

	class UIRABInLevelTipsWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		// static const ::System::Single KGOPEOMFGBM; // 0x0
		::LLAJELIMOEB* _view; // 0x2B8
		::PLHDDFJPBFN* BEKENFBFKLJ; // 0x2C0
		::MoleMole::UIRABInLevelPageController* NOKJFDCINCB; // 0x2C8
		::System::Collections::Generic::Queue_1<::System::Object*>* LBOIGAFCNBG; // 0x2D0
		::System::Collections::Generic::HashSet_1<::System::Int32>* APKBKLDMJAG; // 0x2D8
		::MoleMole::UIRABInLevelQuestTipsWidgetController* BLGKFPDIBHP; // 0x2E0
		::System::Int32 JCKAODLADEI; // 0x2E8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void BindView(::MALHGKHGOPG* viewModel)
		{
			return ((::System::Void(*)(::PVOID, ::MALHGKHGOPG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_BINDVIEW_OFFSET))(this, viewModel);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void MBCCLJGHJFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_MBCCLJGHJFB_OFFSET))(this);
		}

		::System::Void OMCKCGIILNG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_OMCKCGIILNG_OFFSET))(this);
		}

		::System::Void GNHOIDBAKHG(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_GNHOIDBAKHG_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void JIJAJLALHKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELTIPSWIDGETCONTROLLER_JIJAJLALHKN_OFFSET))(this);
		}
	};
}
