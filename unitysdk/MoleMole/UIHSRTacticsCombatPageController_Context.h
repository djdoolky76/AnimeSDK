#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHDKJOGAJGA.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIHSRTACTICSCOMBATPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C09ECD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsCombatPageController_Context_TypeDefinitionIndex = 49234;

	class UIHSRTacticsCombatPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 ChallengeLevelId; // 0x28
		::MHDKJOGAJGA DefaultDifficulty; // 0x2C
		::System::Boolean ForceDefaultDifficulty; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 NormalLevelId; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSCOMBATPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
