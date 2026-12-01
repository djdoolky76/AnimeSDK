#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHGCELJKKPK;
class CKNKKGPOPGM;
class OMAEGAOCBAK;
namespace MoleMole { class UIHSRTacticsACTPageController; }
namespace MoleMole { class UILineupSelectContext; }
namespace MoleMole { class UILineupSelectContext_OnGetRoleSelectContextDel; }
namespace MoleMole { class UIRoleSelectPageContext; }

#define MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__DISPLAYCLASS66_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF93CA0)
#define MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__DISPLAYCLASS66_0__OPENTEAMLINEUP_B__0_OFFSET UNITYSDK_OFFSET(0x1BF93CB0)
#define MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__DISPLAYCLASS66_0__OPENTEAMLINEUP_B__2_OFFSET UNITYSDK_OFFSET(0x1BF93D70)
#define MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__DISPLAYCLASS66_0__OPENTEAMLINEUP_B__4_OFFSET UNITYSDK_OFFSET(0x1BF93E10)
#define MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__DISPLAYCLASS66_0__OPENTEAMLINEUP_B__5_OFFSET UNITYSDK_OFFSET(0x1BF93EA0)
#define MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__DISPLAYCLASS66_0__OPENTEAMLINEUP_B__6_OFFSET UNITYSDK_OFFSET(0x1BF93ED0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsACTPageController___c__DisplayClass66_0_TypeDefinitionIndex = 51441;

	class UIHSRTacticsACTPageController___c__DisplayClass66_0 : public ::System::Object
	{
	public:
		::MoleMole::UILineupSelectContext_OnGetRoleSelectContextDel* innerGetRoleSelectContextDel; // 0x10
		::CKNKKGPOPGM* config; // 0x18
		::MoleMole::UIHSRTacticsACTPageController* __4__this; // 0x20
		::MoleMole::UILineupSelectContext* context; // 0x28
		::System::Int32 questID; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__DISPLAYCLASS66_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _OpenTeamLineup_b__0(::System::Int32 i)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__DISPLAYCLASS66_0__OPENTEAMLINEUP_B__0_OFFSET))(this, i);
		}

		::System::Boolean _OpenTeamLineup_b__2(::System::Int32 uniqueID)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__DISPLAYCLASS66_0__OPENTEAMLINEUP_B__2_OFFSET))(this, uniqueID);
		}

		::MoleMole::UIRoleSelectPageContext* _OpenTeamLineup_b__4(::System::Int32 selectIndex, ::Il2CppArray<::OMAEGAOCBAK*>* currentSelected)
		{
			return ((::MoleMole::UIRoleSelectPageContext*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::OMAEGAOCBAK*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__DISPLAYCLASS66_0__OPENTEAMLINEUP_B__4_OFFSET))(this, selectIndex, currentSelected);
		}

		::System::Void _OpenTeamLineup_b__5(::CHGCELJKKPK* data)
		{
			return ((::System::Void(*)(::PVOID, ::CHGCELJKKPK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__DISPLAYCLASS66_0__OPENTEAMLINEUP_B__5_OFFSET))(this, data);
		}

		::System::Void _OpenTeamLineup_b__6()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__DISPLAYCLASS66_0__OPENTEAMLINEUP_B__6_OFFSET))(this);
		}
	};
}
