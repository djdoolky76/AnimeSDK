#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIZKBEGINNERGUIDEPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x12DBBDC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZKBeginnerGuidePageController_Context_TypeDefinitionIndex = 45553;

	class UIZKBeginnerGuidePageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 QuestId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKBEGINNERGUIDEPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
