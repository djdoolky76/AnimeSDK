#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIInLevelPauseTalentlWidgetController.h"

namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralDynamicTipsPopWindowController; }

#define MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_TALENT_BMPIBMMCALK_OFFSET UNITYSDK_OFFSET(0x1BAA6FD0)
#define MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_TALENT_INITROLEBTN_OFFSET UNITYSDK_OFFSET(0x1BAA5BE0)
#define MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_TALENT_JOEHBHKGGGO_OFFSET UNITYSDK_OFFSET(0x1BAA6BC0)
#define MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_TALENT_LMIEIONHBIG_OFFSET UNITYSDK_OFFSET(0x1BAA6FE0)
#define MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_TALENT_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1BAA59A0)
#define MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_TALENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAA6B40)
#define MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_TALENT___BASE_INITROLEBTN_OFFSET UNITYSDK_OFFSET(0x1BAA6BA0)
#define MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_TALENT___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1BAA6BB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelPause_VoidFrontSwitchTeam_Talent_TypeDefinitionIndex = 64776;

	class UIInLevelPause_VoidFrontSwitchTeam_Talent : public ::MoleMole::UIInLevelPauseTalentlWidgetController
	{
	public:
		::System::Int32 ECODACHNIIO; // 0x2F8
		::System::Byte _padding0[0x4];
		::MoleMole::UIGeneralDynamicTipsPopWindowController* LIDNLCDBFMI; // 0x300

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_TALENT__CTOR_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_TALENT_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void InitRoleBtn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_TALENT_INITROLEBTN_OFFSET))(this);
		}

		::System::Void __base_InitRoleBtn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_TALENT___BASE_INITROLEBTN_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_TALENT___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void JOEHBHKGGGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_TALENT_JOEHBHKGGGO_OFFSET))(this);
		}

		::System::Void BMPIBMMCALK(::System::Int32 FNAFPLLBPPB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_TALENT_BMPIBMMCALK_OFFSET))(this, FNAFPLLBPPB);
		}

		::System::Void LMIEIONHBIG(::System::Int32 BIOCAHKFBAA, ::System::Boolean CNHPNNIPGFI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_VOIDFRONTSWITCHTEAM_TALENT_LMIEIONHBIG_OFFSET))(this, BIOCAHKFBAA, CNHPNNIPGFI);
		}
	};
}
