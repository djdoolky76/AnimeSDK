#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLALFADNLLJ.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FJDHFOKIAAH;

#define MOLEMOLE_ARCADE_BALLPIT_UIBALLPITTESTCHOICEPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x214694D0)

namespace MoleMole::Arcade::BallPit
{
	inline static constexpr unsigned int UIBallPitTestChoicePageController_Context_TypeDefinitionIndex = 99001;

	class UIBallPitTestChoicePageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::Il2CppArray<::DLALFADNLLJ>* Options; // 0x28
		::FJDHFOKIAAH* world; // 0x30
		::System::Int32 EventType; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_BALLPIT_UIBALLPITTESTCHOICEPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
