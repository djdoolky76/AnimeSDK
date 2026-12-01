#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class GDFAMLEKODL;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIDuelBattleInLevelPauseBuffRowWidgetContext; }
namespace MoleMole { class UIDuelBattleInLevelPauseBuffRowWidgetController; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER_JIGFHAHOIBH_OFFSET UNITYSDK_OFFSET(0x170994F0)
#define MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x170996C0)
#define MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x17099750)
#define MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x17098F50)
#define MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x17098FB0)
#define MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER_REFRESH_OFFSET UNITYSDK_OFFSET(0x17099020)
#define MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x170997D0)
#define MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x170998B0)
#define MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x17099940)
#define MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x170999D0)
#define MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x17099A60)

namespace MoleMole
{
	inline static constexpr unsigned int UIDuelBattleInLevelPauseBuffWidgetController_TypeDefinitionIndex = 68234;

	class UIDuelBattleInLevelPauseBuffWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::GDFAMLEKODL* _view; // 0x2B8
		::System::Collections::Generic::List_1<::MoleMole::UIDuelBattleInLevelPauseBuffRowWidgetController*>* MNCPMDOFLIO; // 0x2C0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void Refresh(::System::Collections::Generic::IReadOnlyList_1<::MoleMole::UIDuelBattleInLevelPauseBuffRowWidgetContext*>* buffInfos)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::MoleMole::UIDuelBattleInLevelPauseBuffRowWidgetContext*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER_REFRESH_OFFSET))(this, buffInfos);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void JIGFHAHOIBH(::MoleMole::UIDuelBattleInLevelPauseBuffRowWidgetContext* JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIDuelBattleInLevelPauseBuffRowWidgetContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLEINLEVELPAUSEBUFFWIDGETCONTROLLER_JIGFHAHOIBH_OFFSET))(this, JFOCNGJBBPF);
		}
	};
}
