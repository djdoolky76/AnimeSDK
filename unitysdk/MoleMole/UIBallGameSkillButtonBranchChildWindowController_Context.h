#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FJDHFOKIAAH;

#define MOLEMOLE_UIBALLGAMESKILLBUTTONBRANCHCHILDWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x2151A0F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameSkillButtonBranchChildWindowController_Context_TypeDefinitionIndex = 99010;

	class UIBallGameSkillButtonBranchChildWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::FJDHFOKIAAH* world; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMESKILLBUTTONBRANCHCHILDWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
