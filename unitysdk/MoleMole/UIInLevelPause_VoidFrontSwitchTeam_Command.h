#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIInLevelPauseCommandWidgetController.h"

namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralDynamicTipsPopWindowController; }

#define MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_COMMAND_JOEHBHKGGGO_OFFSET UNITYSDK_OFFSET(0x1A620540)
#define MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_COMMAND_LMIEIONHBIG_OFFSET UNITYSDK_OFFSET(0x1A6204C0)
#define MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_COMMAND_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A61F750)
#define MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_COMMAND_SETAVATARINFOS_OFFSET UNITYSDK_OFFSET(0x1A61F9F0)
#define MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_COMMAND__CTOR_OFFSET UNITYSDK_OFFSET(0x1A620340)
#define MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_COMMAND___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A6203A0)
#define MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_COMMAND___BASE_SETAVATARINFOS_OFFSET UNITYSDK_OFFSET(0x1A6204B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelPause_VoidFrontSwitchTeam_Command_TypeDefinitionIndex = 46257;

	class UIInLevelPause_VoidFrontSwitchTeam_Command : public ::MoleMole::UIInLevelPauseCommandWidgetController
	{
	public:
		::System::Int32 ECODACHNIIO; // 0x2E0
		::System::Byte _padding0[0x4];
		::MoleMole::UIGeneralDynamicTipsPopWindowController* LIDNLCDBFMI; // 0x2E8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_COMMAND__CTOR_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_COMMAND_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void SetAvatarInfos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_COMMAND_SETAVATARINFOS_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_COMMAND___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void __base_SetAvatarInfos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_COMMAND___BASE_SETAVATARINFOS_OFFSET))(this);
		}

		::System::Void LMIEIONHBIG(::System::Int32 BIOCAHKFBAA, ::System::Boolean CNHPNNIPGFI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_COMMAND_LMIEIONHBIG_OFFSET))(this, BIOCAHKFBAA, CNHPNNIPGFI);
		}

		::System::Void JOEHBHKGGGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_COMMAND_JOEHBHKGGGO_OFFSET))(this);
		}
	};
}
