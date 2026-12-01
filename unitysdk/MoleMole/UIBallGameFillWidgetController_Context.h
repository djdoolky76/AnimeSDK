#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FJDHFOKIAAH;

#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x207B2710)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameFillWidgetController_Context_TypeDefinitionIndex = 98941;

	class UIBallGameFillWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::FJDHFOKIAAH* world; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
