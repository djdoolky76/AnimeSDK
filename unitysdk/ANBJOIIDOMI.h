#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseChatPlayController; }
namespace MoleMole::GalGame { class MainCityChatTransitionDoActionsNode; }

#define ANBJOIIDOMI_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x13836270)
#define ANBJOIIDOMI__CTOR_OFFSET UNITYSDK_OFFSET(0x13836260)

inline static constexpr unsigned int ANBJOIIDOMI_TypeDefinitionIndex = 71676;

class ANBJOIIDOMI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANBJOIIDOMI__CTOR_OFFSET))(this);
	}

	static ::System::Void CLGJDFILACJ(::MoleMole::UIBaseChatPlayController* OIGIELJFAAM, ::MoleMole::GalGame::MainCityChatTransitionDoActionsNode* MFHIEHEPABP)
	{
		return ((::System::Void(*)(::MoleMole::UIBaseChatPlayController*, ::MoleMole::GalGame::MainCityChatTransitionDoActionsNode*))((::PBYTE)hIl2Cpp + ANBJOIIDOMI_CLGJDFILACJ_OFFSET))(OIGIELJFAAM, MFHIEHEPABP);
	}
};
