#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIMainCityChatPlayWidgetController; }
namespace MoleMole::GalGame { class MainCityChatTransitionDoActionsNode; }

#define FKBLIKEIMGJ_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x1987CA70)
#define FKBLIKEIMGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1987CA60)

inline static constexpr unsigned int FKBLIKEIMGJ_TypeDefinitionIndex = 47940;

class FKBLIKEIMGJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKBLIKEIMGJ__CTOR_OFFSET))(this);
	}

	static ::System::Void CLGJDFILACJ(::MoleMole::UIMainCityChatPlayWidgetController* KALKEPJLGIN, ::System::Int32 LLHOAHEAFCB, ::MoleMole::GalGame::MainCityChatTransitionDoActionsNode* MFHIEHEPABP)
	{
		return ((::System::Void(*)(::MoleMole::UIMainCityChatPlayWidgetController*, ::System::Int32, ::MoleMole::GalGame::MainCityChatTransitionDoActionsNode*))((::PBYTE)hIl2Cpp + FKBLIKEIMGJ_CLGJDFILACJ_OFFSET))(KALKEPJLGIN, LLHOAHEAFCB, MFHIEHEPABP);
	}
};
