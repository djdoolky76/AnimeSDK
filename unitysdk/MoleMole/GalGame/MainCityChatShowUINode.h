#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GalGame/MainCityChatPlayableNodeBase.h"

class EDBJOFOBBIC;
namespace MoleMole { class UIBaseChatPlayController; }
namespace MoleMole { class UIMainCityChatPlayContext; }
namespace MoleMole::GalGame { class MainCityChatBranchItem; }
namespace MoleMole::GalGame { class MainCityChatShowUIConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_GALGAME_MAINCITYCHATSHOWUINODE_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x15101010)
#define MOLEMOLE_GALGAME_MAINCITYCHATSHOWUINODE__CTOR_OFFSET UNITYSDK_OFFSET(0x15101000)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatShowUINode_TypeDefinitionIndex = 97090;

	class MainCityChatShowUINode : public ::MoleMole::GalGame::MainCityChatPlayableNodeBase
	{
	public:
		::MoleMole::GalGame::MainCityChatShowUIConfig* Config; // 0x18
		::System::Collections::Generic::List_1<::MoleMole::GalGame::MainCityChatBranchItem*>* transitionList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATSHOWUINODE__CTOR_OFFSET))(this);
		}

		::EDBJOFOBBIC* Instantiate(::MoleMole::UIBaseChatPlayController* controller, ::MoleMole::UIMainCityChatPlayContext* context)
		{
			return ((::EDBJOFOBBIC*(*)(::PVOID, ::MoleMole::UIBaseChatPlayController*, ::MoleMole::UIMainCityChatPlayContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATSHOWUINODE_INSTANTIATE_OFFSET))(this, controller, context);
		}
	};
}
