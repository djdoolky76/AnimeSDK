#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIHSRTACTICSTALENTPIONTWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18571990)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsTalentPiontWidgetController_Context_TypeDefinitionIndex = 39449;

	class UIHSRTacticsTalentPiontWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 TalentId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTALENTPIONTWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
