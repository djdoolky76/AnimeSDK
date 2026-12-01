#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGalgamePageController; }
namespace MoleMole::GalGame { class AudioEventItem; }

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS120_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF7AC40)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS120_0__PLAYAUDIOLIST_B__2_OFFSET UNITYSDK_OFFSET(0x1BF7AC50)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass120_0_TypeDefinitionIndex = 88785;

	class UIGalgamePageController___c__DisplayClass120_0 : public ::System::Object
	{
	public:
		::MoleMole::UIGalgamePageController* __4__this; // 0x10
		::MoleMole::GalGame::AudioEventItem* eventItem; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS120_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayAudioList_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS120_0__PLAYAUDIOLIST_B__2_OFFSET))(this);
		}
	};
}
