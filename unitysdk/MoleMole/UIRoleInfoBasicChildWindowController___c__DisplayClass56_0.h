#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFEGDMKNFCO.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIRoleInfoBasicChildWindowController; }

#define MOLEMOLE_UIROLEINFOBASICCHILDWINDOWCONTROLLER___C__DISPLAYCLASS56_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B7B10D0)
#define MOLEMOLE_UIROLEINFOBASICCHILDWINDOWCONTROLLER___C__DISPLAYCLASS56_0__INITAVATARSCOREDIALOG_B__2_OFFSET UNITYSDK_OFFSET(0x1B7B10E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleInfoBasicChildWindowController___c__DisplayClass56_0_TypeDefinitionIndex = 78941;

	class UIRoleInfoBasicChildWindowController___c__DisplayClass56_0 : public ::System::Object
	{
	public:
		::MoleMole::UIRoleInfoBasicChildWindowController* __4__this; // 0x10
		::IFEGDMKNFCO equipScoreLevel; // 0x18
		::System::Int32 index; // 0x1C
		::IFEGDMKNFCO skillScoreLevel; // 0x20
		::IFEGDMKNFCO weaponScoreLevel; // 0x24
		::IFEGDMKNFCO totalScore; // 0x28
		::IFEGDMKNFCO levelScoreLevel; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFOBASICCHILDWINDOWCONTROLLER___C__DISPLAYCLASS56_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitAvatarScoreDialog_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFOBASICCHILDWINDOWCONTROLLER___C__DISPLAYCLASS56_0__INITAVATARSCOREDIALOG_B__2_OFFSET))(this);
		}
	};
}
