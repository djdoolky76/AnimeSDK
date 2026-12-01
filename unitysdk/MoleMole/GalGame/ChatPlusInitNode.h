#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GalGame/MainCityChatPlayableNodeBase.h"

class EDBJOFOBBIC;
namespace MoleMole { class UIBaseChatPlayController; }
namespace MoleMole { class UIMainCityChatPlayContext; }
namespace MoleMole::GalGame { class ChatPlusInitCfg; }

#define MOLEMOLE_GALGAME_CHATPLUSINITNODE_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x13D12160)
#define MOLEMOLE_GALGAME_CHATPLUSINITNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x13D12150)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int ChatPlusInitNode_TypeDefinitionIndex = 46928;

	class ChatPlusInitNode : public ::MoleMole::GalGame::MainCityChatPlayableNodeBase
	{
	public:
		::MoleMole::GalGame::ChatPlusInitCfg* Cfg; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_CHATPLUSINITNODE__CTOR_OFFSET))(this);
		}

		::EDBJOFOBBIC* Instantiate(::MoleMole::UIBaseChatPlayController* controller, ::MoleMole::UIMainCityChatPlayContext* context)
		{
			return ((::EDBJOFOBBIC*(*)(::PVOID, ::MoleMole::UIBaseChatPlayController*, ::MoleMole::UIMainCityChatPlayContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_CHATPLUSINITNODE_INSTANTIATE_OFFSET))(this, controller, context);
		}
	};
}
