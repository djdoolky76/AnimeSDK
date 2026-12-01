#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseChatPlayController; }
namespace MoleMole::GalGame { class MainCityChatTransitionDoActionsNode; }

#define JLMFABFEOGE_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x165D79E0)
#define JLMFABFEOGE__CTOR_OFFSET UNITYSDK_OFFSET(0x165D79D0)

inline static constexpr unsigned int JLMFABFEOGE_TypeDefinitionIndex = 69425;

class JLMFABFEOGE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMFABFEOGE__CTOR_OFFSET))(this);
	}

	static ::System::Void CLGJDFILACJ(::MoleMole::UIBaseChatPlayController* OIGIELJFAAM, ::MoleMole::GalGame::MainCityChatTransitionDoActionsNode* MFHIEHEPABP)
	{
		return ((::System::Void(*)(::MoleMole::UIBaseChatPlayController*, ::MoleMole::GalGame::MainCityChatTransitionDoActionsNode*))((::PBYTE)hIl2Cpp + JLMFABFEOGE_CLGJDFILACJ_OFFSET))(OIGIELJFAAM, MFHIEHEPABP);
	}
};
