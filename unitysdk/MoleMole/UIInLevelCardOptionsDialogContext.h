#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIHollowCardOptionsDialogContext.h"

class FEJNLJMOACH;

#define MOLEMOLE_UIINLEVELCARDOPTIONSDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A61A320)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelCardOptionsDialogContext_TypeDefinitionIndex = 51254;

	class UIInLevelCardOptionsDialogContext : public ::MoleMole::UIHollowCardOptionsDialogContext
	{
	public:
		::FEJNLJMOACH* InLevelOptionsCardChoiceData; // 0xE0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELCARDOPTIONSDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
