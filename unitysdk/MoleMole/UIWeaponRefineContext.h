#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class LLCDNGJDBDO;
class OMAEGAOCBAK;
namespace MoleMole { class UIRoleEquipReplaceWidgetController; }

#define MOLEMOLE_UIWEAPONREFINECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x172EB410)

namespace MoleMole
{
	inline static constexpr unsigned int UIWeaponRefineContext_TypeDefinitionIndex = 54607;

	class UIWeaponRefineContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::LLCDNGJDBDO* ItemDevelopData; // 0x28
		::MoleMole::UIRoleEquipReplaceWidgetController* equipReplaceWidget; // 0x30
		::OMAEGAOCBAK* AvatarData; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWEAPONREFINECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
