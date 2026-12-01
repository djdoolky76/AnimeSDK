#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEAIGMHOHFH;
namespace MoleMole { class UIMonsterCardInfoPopWindowController_MonsterInfoExt; }

#define MOLEMOLE_UIMONSTERCARDINFOPOPWINDOWCONTROLLER_MONSTERINFOOVERALL__CTOR_OFFSET UNITYSDK_OFFSET(0x157FC6C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMonsterCardInfoPopWindowController_MonsterInfoOverAll_TypeDefinitionIndex = 41779;

	class UIMonsterCardInfoPopWindowController_MonsterInfoOverAll : public ::System::Object
	{
	public:
		::MoleMole::UIMonsterCardInfoPopWindowController_MonsterInfoExt* m_extInfo; // 0x10
		::IEAIGMHOHFH* m_cfg; // 0x18
		::System::Boolean m_forceNoWeaknessAndResistance; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMONSTERCARDINFOPOPWINDOWCONTROLLER_MONSTERINFOOVERALL__CTOR_OFFSET))(this);
		}
	};
}
