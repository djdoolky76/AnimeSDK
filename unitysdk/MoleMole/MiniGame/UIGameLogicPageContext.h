#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class IIGOIENIDPA;
namespace MoleMole::MiniGame { class MiniGameWorldBase; }

#define MOLEMOLE_MINIGAME_UIGAMELOGICPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1319D400)

namespace MoleMole::MiniGame
{
	inline static constexpr unsigned int UIGameLogicPageContext_TypeDefinitionIndex = 72507;

	class UIGameLogicPageContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MoleMole::MiniGame::MiniGameWorldBase* miniGameWorld; // 0x28
		::IIGOIENIDPA* gameLogic; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_UIGAMELOGICPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
