#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_UIHSRTACTICSLEVELSTARTPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19B35380)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsLevelStartPopWindowController_Context_TypeDefinitionIndex = 51581;

	class UIHsrTacticsLevelStartPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* key; // 0x28
		::System::Action* callback; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSLEVELSTARTPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
