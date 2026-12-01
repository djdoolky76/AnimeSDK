#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FJDHFOKIAAH;

#define MOLEMOLE_UIBALLGAMETOOLBARBOSSWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x214042A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameToolbarBOSSWidgetController_Context_TypeDefinitionIndex = 98884;

	class UIBallGameToolbarBOSSWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::FJDHFOKIAAH* world; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMETOOLBARBOSSWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
