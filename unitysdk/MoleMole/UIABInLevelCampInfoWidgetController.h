#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class BIDKJGMFNJE;
class CFJMBFIDELC;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIBangBooAutoBattleInLevelPageController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GAHFEIFNJIF_1;

#define MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER_MAOKLGCLJGN_OFFSET UNITYSDK_OFFSET(0x1D95D5D0)
#define MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1D95C540)
#define MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x1D95C680)
#define MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1D95C5D0)
#define MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1D95C300)
#define MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1D95C4D0)
#define MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER_REFRESHINFO_OFFSET UNITYSDK_OFFSET(0x1D95C920)
#define MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER_RESETCAMP_OFFSET UNITYSDK_OFFSET(0x1D95C8D0)
#define MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D95D810)
#define MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1D95D910)
#define MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER___BASE_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x1D95D9A0)
#define MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1D95D9D0)
#define MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1D95DA60)
#define MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1D95DAF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIABInLevelCampInfoWidgetController_TypeDefinitionIndex = 80231;

	class UIABInLevelCampInfoWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::CFJMBFIDELC* _view; // 0x2B8
		::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* DBNCKKAFMKO; // 0x2C0
		::System::Collections::Generic::HashSet_1<::System::Int32>* LMOKCGFLFAP; // 0x2C8
		::System::Int32 PAKDINMKAFD; // 0x2D0
		::System::Byte _padding0[0x4];
		::MoleMole::MonoGamepadCustomList* JDBIJIJALLG; // 0x2D8
		::MoleMole::UIBangBooAutoBattleInLevelPageController* BAPAPPNFGGF; // 0x2E0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Boolean OnInputAction(::MoleMole::InputActionEvent inputAction)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER_ONINPUTACTION_OFFSET))(this, inputAction);
		}

		::System::Void ResetCamp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER_RESETCAMP_OFFSET))(this);
		}

		::System::Void RefreshInfo(::System::Int32 campId, ::BIDKJGMFNJE* inLevelData, ::System::Boolean isAdd)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::BIDKJGMFNJE*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER_REFRESHINFO_OFFSET))(this, campId, inLevelData, isAdd);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Boolean __base_OnInputAction(::MoleMole::InputActionEvent P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER___BASE_ONINPUTACTION_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void MAOKLGCLJGN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABINLEVELCAMPINFOWIDGETCONTROLLER_MAOKLGCLJGN_OFFSET))(this);
		}
	};
}
