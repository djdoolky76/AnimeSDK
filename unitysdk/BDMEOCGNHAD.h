#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BJDAHPIMOEI;
namespace MoleMole { class UIBaseChatPlayController; }
namespace MoleMole::GalGame { class MainCityChatTransitionDoActionsNode; }

#define BDMEOCGNHAD_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x1816DF30)
#define BDMEOCGNHAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1816DF20)

inline static constexpr unsigned int BDMEOCGNHAD_TypeDefinitionIndex = 58519;

class BDMEOCGNHAD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMEOCGNHAD__CTOR_OFFSET))(this);
	}

	static ::System::Void CLGJDFILACJ(::MoleMole::UIBaseChatPlayController* OIGIELJFAAM, ::BJDAHPIMOEI* PLKAKBPKNHA, ::MoleMole::GalGame::MainCityChatTransitionDoActionsNode* MFHIEHEPABP)
	{
		return ((::System::Void(*)(::MoleMole::UIBaseChatPlayController*, ::BJDAHPIMOEI*, ::MoleMole::GalGame::MainCityChatTransitionDoActionsNode*))((::PBYTE)hIl2Cpp + BDMEOCGNHAD_CLGJDFILACJ_OFFSET))(OIGIELJFAAM, PLKAKBPKNHA, MFHIEHEPABP);
	}
};
