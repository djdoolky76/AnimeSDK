#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AOIMNDNDJFK;
class CAJPOMFEFDH;
class NLIHOEHICEJ;
namespace MoleMole { class UIZenkovMiningUpgradeDialogPopWindowController; }

#define MOLEMOLE_UIZENKOVMININGUPGRADEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS15_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1A8C00)
#define MOLEMOLE_UIZENKOVMININGUPGRADEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS15_0__SENDMININGUPGRADE_B__0_OFFSET UNITYSDK_OFFSET(0x1B1A8C10)
#define MOLEMOLE_UIZENKOVMININGUPGRADEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS15_0__SENDMININGUPGRADE_B__1_OFFSET UNITYSDK_OFFSET(0x1B1A8FE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningUpgradeDialogPopWindowController___c__DisplayClass15_0_TypeDefinitionIndex = 82009;

	class UIZenkovMiningUpgradeDialogPopWindowController___c__DisplayClass15_0 : public ::System::Object
	{
	public:
		::NLIHOEHICEJ* model; // 0x10
		::MoleMole::UIZenkovMiningUpgradeDialogPopWindowController* __4__this; // 0x18
		::System::UInt32 wishSrcId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGUPGRADEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS15_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendMiningUpgrade_b__0(::AOIMNDNDJFK* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::AOIMNDNDJFK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGUPGRADEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS15_0__SENDMININGUPGRADE_B__0_OFFSET))(this, rsp);
		}

		::System::Void _SendMiningUpgrade_b__1(::CAJPOMFEFDH* message)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGUPGRADEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS15_0__SENDMININGUPGRADE_B__1_OFFSET))(this, message);
		}
	};
}
