#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GalGame/MainCityChatPlayableNodeBase.h"

class EDBJOFOBBIC;
namespace MoleMole { class UIBaseChatPlayController; }
namespace MoleMole { class UIMainCityChatPlayContext; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_GALGAME_MAINCITYSOUNDACTIONNODE_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x1317CDE0)
#define MOLEMOLE_GALGAME_MAINCITYSOUNDACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1317CD50)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCitySoundActionNode_TypeDefinitionIndex = 56108;

	class MainCitySoundActionNode : public ::MoleMole::GalGame::MainCityChatPlayableNodeBase
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* SoundActionKeys; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYSOUNDACTIONNODE__CTOR_OFFSET))(this);
		}

		::EDBJOFOBBIC* Instantiate(::MoleMole::UIBaseChatPlayController* controller, ::MoleMole::UIMainCityChatPlayContext* context)
		{
			return ((::EDBJOFOBBIC*(*)(::PVOID, ::MoleMole::UIBaseChatPlayController*, ::MoleMole::UIMainCityChatPlayContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYSOUNDACTIONNODE_INSTANTIATE_OFFSET))(this, controller, context);
		}
	};
}
