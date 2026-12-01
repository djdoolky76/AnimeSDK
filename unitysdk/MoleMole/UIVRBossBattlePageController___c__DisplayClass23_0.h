#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IPEFKBMJPCD;
namespace MoleMole { class UIVRBossBattlePageController; }
namespace System { class Action; }

#define MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__DISPLAYCLASS23_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1E5270)
#define MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__DISPLAYCLASS23_0__OPENTIPSPANEL_B__0_OFFSET UNITYSDK_OFFSET(0x1A1E5280)
#define MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__DISPLAYCLASS23_0__OPENTIPSPANEL_B__1_OFFSET UNITYSDK_OFFSET(0x1A1E5310)

namespace MoleMole
{
	inline static constexpr unsigned int UIVRBossBattlePageController___c__DisplayClass23_0_TypeDefinitionIndex = 68906;

	class UIVRBossBattlePageController___c__DisplayClass23_0 : public ::System::Object
	{
	public:
		::System::Action* __9__1; // 0x10
		::MoleMole::UIVRBossBattlePageController* __4__this; // 0x18
		::IPEFKBMJPCD* data; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__DISPLAYCLASS23_0__CTOR_OFFSET))(this);
		}

		::System::Void _OpenTipsPanel_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__DISPLAYCLASS23_0__OPENTIPSPANEL_B__0_OFFSET))(this);
		}

		::System::Void _OpenTipsPanel_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEPAGECONTROLLER___C__DISPLAYCLASS23_0__OPENTIPSPANEL_B__1_OFFSET))(this);
		}
	};
}
