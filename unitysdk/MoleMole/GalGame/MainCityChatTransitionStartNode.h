#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GalGame/MainCityChatPlayableNodeBase.h"

class EDBJOFOBBIC;
namespace MoleMole { class UIBaseChatPlayController; }
namespace MoleMole { class UIMainCityChatPlayContext; }

#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONSTARTNODE_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x152F8020)
#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONSTARTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x152F8010)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatTransitionStartNode_TypeDefinitionIndex = 69299;

	class MainCityChatTransitionStartNode : public ::MoleMole::GalGame::MainCityChatPlayableNodeBase
	{
	public:
		::System::Boolean IsBegin; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONSTARTNODE__CTOR_OFFSET))(this);
		}

		::EDBJOFOBBIC* Instantiate(::MoleMole::UIBaseChatPlayController* controller, ::MoleMole::UIMainCityChatPlayContext* context)
		{
			return ((::EDBJOFOBBIC*(*)(::PVOID, ::MoleMole::UIBaseChatPlayController*, ::MoleMole::UIMainCityChatPlayContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONSTARTNODE_INSTANTIATE_OFFSET))(this, controller, context);
		}
	};
}
