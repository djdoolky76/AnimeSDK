#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIMainCityChatPlayWidgetController; }
namespace MoleMole::GalGame { class MainCityChatTransitionDoActionsNode; }

#define AGPPOCAEMGI_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x138147A0)
#define AGPPOCAEMGI__CTOR_OFFSET UNITYSDK_OFFSET(0x13814790)

inline static constexpr unsigned int AGPPOCAEMGI_TypeDefinitionIndex = 54460;

class AGPPOCAEMGI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPPOCAEMGI__CTOR_OFFSET))(this);
	}

	static ::System::Void CLGJDFILACJ(::MoleMole::UIMainCityChatPlayWidgetController* KALKEPJLGIN, ::MoleMole::GalGame::MainCityChatTransitionDoActionsNode* MFHIEHEPABP)
	{
		return ((::System::Void(*)(::MoleMole::UIMainCityChatPlayWidgetController*, ::MoleMole::GalGame::MainCityChatTransitionDoActionsNode*))((::PBYTE)hIl2Cpp + AGPPOCAEMGI_CLGJDFILACJ_OFFSET))(KALKEPJLGIN, MFHIEHEPABP);
	}
};
