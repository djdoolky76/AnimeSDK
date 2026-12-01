#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GCCAGBPGEMG;
namespace MoleMole { class UIUrbanMapRightWidgetController; }

#define GCCAGBPGEMG_JMBCGLPOPOL_NGPJIGBPJEA_OFFSET UNITYSDK_OFFSET(0x19895550)
#define GCCAGBPGEMG_JMBCGLPOPOL__CTOR_OFFSET UNITYSDK_OFFSET(0x19895540)

inline static constexpr unsigned int GCCAGBPGEMG_JMBCGLPOPOL_TypeDefinitionIndex = 81383;

class GCCAGBPGEMG_JMBCGLPOPOL : public ::System::Object
{
public:
	::MoleMole::UIUrbanMapRightWidgetController* KALKEPJLGIN; // 0x10
	::GCCAGBPGEMG* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_JMBCGLPOPOL__CTOR_OFFSET))(this);
	}

	::System::Void NGPJIGBPJEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_JMBCGLPOPOL_NGPJIGBPJEA_OFFSET))(this);
	}
};
