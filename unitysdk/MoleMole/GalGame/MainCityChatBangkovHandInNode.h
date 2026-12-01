#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GalGame/MainCityChatPlayableNodeBase.h"

class EDBJOFOBBIC;
namespace MoleMole { class UIBaseChatPlayController; }
namespace MoleMole { class UIMainCityChatPlayContext; }
namespace MoleMole::GalGame { class MainCityChatBranchItem; }

#define MOLEMOLE_GALGAME_MAINCITYCHATBANGKOVHANDINNODE_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x1C2E8C70)
#define MOLEMOLE_GALGAME_MAINCITYCHATBANGKOVHANDINNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2E8C10)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatBangkovHandInNode_TypeDefinitionIndex = 89434;

	class MainCityChatBangkovHandInNode : public ::MoleMole::GalGame::MainCityChatPlayableNodeBase
	{
	public:
		::System::Int32 QuestId; // 0x18
		::System::Byte _padding0[0x4];
		::MoleMole::GalGame::MainCityChatBranchItem* OnSubmitNext; // 0x20
		::MoleMole::GalGame::MainCityChatBranchItem* OnCancelNext; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBANGKOVHANDINNODE__CTOR_OFFSET))(this);
		}

		::EDBJOFOBBIC* Instantiate(::MoleMole::UIBaseChatPlayController* controller, ::MoleMole::UIMainCityChatPlayContext* context)
		{
			return ((::EDBJOFOBBIC*(*)(::PVOID, ::MoleMole::UIBaseChatPlayController*, ::MoleMole::UIMainCityChatPlayContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBANGKOVHANDINNODE_INSTANTIATE_OFFSET))(this, controller, context);
		}
	};
}
