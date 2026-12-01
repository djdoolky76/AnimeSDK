#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseChatPlayController; }
namespace MoleMole::GalGame { class MainCityChatTransitionDoActionsNode; }

#define NJMKENPHJKP_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x161C4F30)
#define NJMKENPHJKP__CTOR_OFFSET UNITYSDK_OFFSET(0x161C4F20)

inline static constexpr unsigned int NJMKENPHJKP_TypeDefinitionIndex = 48957;

class NJMKENPHJKP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMKENPHJKP__CTOR_OFFSET))(this);
	}

	static ::System::Void CLGJDFILACJ(::MoleMole::UIBaseChatPlayController* OIGIELJFAAM, ::MoleMole::GalGame::MainCityChatTransitionDoActionsNode* MFHIEHEPABP)
	{
		return ((::System::Void(*)(::MoleMole::UIBaseChatPlayController*, ::MoleMole::GalGame::MainCityChatTransitionDoActionsNode*))((::PBYTE)hIl2Cpp + NJMKENPHJKP_CLGJDFILACJ_OFFSET))(OIGIELJFAAM, MFHIEHEPABP);
	}
};
