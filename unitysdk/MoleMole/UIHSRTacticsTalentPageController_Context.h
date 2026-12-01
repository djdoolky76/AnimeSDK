#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIHSRTACTICSTALENTPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA5E810)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsTalentPageController_Context_TypeDefinitionIndex = 39597;

	class UIHSRTacticsTalentPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Boolean dontShowActBtn; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTALENTPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
