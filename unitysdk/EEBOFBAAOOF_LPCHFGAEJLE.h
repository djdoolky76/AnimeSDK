#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEBOFBAAOOF;
namespace MoleMole { class UIHollowEventWidgetChildWindowController; }

#define EEBOFBAAOOF_LPCHFGAEJLE_JFELBDFHNDA_OFFSET UNITYSDK_OFFSET(0x160F8020)
#define EEBOFBAAOOF_LPCHFGAEJLE__CTOR_OFFSET UNITYSDK_OFFSET(0x160F8010)

inline static constexpr unsigned int EEBOFBAAOOF_LPCHFGAEJLE_TypeDefinitionIndex = 86581;

class EEBOFBAAOOF_LPCHFGAEJLE : public ::System::Object
{
public:
	::MoleMole::UIHollowEventWidgetChildWindowController* GKDEBPODOGC; // 0x10
	::EEBOFBAAOOF* FNBOEMNMCMG; // 0x18
	::System::Boolean LANPIBDDNBD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEBOFBAAOOF_LPCHFGAEJLE__CTOR_OFFSET))(this);
	}

	::System::Void JFELBDFHNDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEBOFBAAOOF_LPCHFGAEJLE_JFELBDFHNDA_OFFSET))(this);
	}
};
