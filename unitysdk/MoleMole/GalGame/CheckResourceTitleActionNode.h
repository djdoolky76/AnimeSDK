#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GalGame/MainCityChatPlayableNodeBase.h"

class EDBJOFOBBIC;
namespace MoleMole { class UIBaseChatPlayController; }
namespace MoleMole { class UIMainCityChatPlayContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_GALGAME_CHECKRESOURCETITLEACTIONNODE_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x12A97130)
#define MOLEMOLE_GALGAME_CHECKRESOURCETITLEACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x12A97120)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int CheckResourceTitleActionNode_TypeDefinitionIndex = 86470;

	class CheckResourceTitleActionNode : public ::MoleMole::GalGame::MainCityChatPlayableNodeBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* ResourceTitleID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_CHECKRESOURCETITLEACTIONNODE__CTOR_OFFSET))(this);
		}

		::EDBJOFOBBIC* Instantiate(::MoleMole::UIBaseChatPlayController* controller, ::MoleMole::UIMainCityChatPlayContext* context)
		{
			return ((::EDBJOFOBBIC*(*)(::PVOID, ::MoleMole::UIBaseChatPlayController*, ::MoleMole::UIMainCityChatPlayContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_CHECKRESOURCETITLEACTIONNODE_INSTANTIATE_OFFSET))(this, controller, context);
		}
	};
}
