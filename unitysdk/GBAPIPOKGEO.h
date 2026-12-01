#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseChatPlayController; }
namespace MoleMole::GalGame { class MainCityChatTransitionDoActionsNode; }

#define GBAPIPOKGEO_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x17DF6D90)
#define GBAPIPOKGEO__CTOR_OFFSET UNITYSDK_OFFSET(0x17DF6D80)

inline static constexpr unsigned int GBAPIPOKGEO_TypeDefinitionIndex = 79947;

class GBAPIPOKGEO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBAPIPOKGEO__CTOR_OFFSET))(this);
	}

	static ::System::Void CLGJDFILACJ(::MoleMole::UIBaseChatPlayController* OIGIELJFAAM, ::System::Int32 LLHOAHEAFCB, ::MoleMole::GalGame::MainCityChatTransitionDoActionsNode* MFHIEHEPABP)
	{
		return ((::System::Void(*)(::MoleMole::UIBaseChatPlayController*, ::System::Int32, ::MoleMole::GalGame::MainCityChatTransitionDoActionsNode*))((::PBYTE)hIl2Cpp + GBAPIPOKGEO_CLGJDFILACJ_OFFSET))(OIGIELJFAAM, LLHOAHEAFCB, MFHIEHEPABP);
	}
};
