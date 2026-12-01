#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class String; }

#define MOLEMOLE_UIACTIVITYFRUITTOYSPHASEENDPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C355D90)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityFruitToysPhaseEndPopWindowController_Context_TypeDefinitionIndex = 81029;

	class UIActivityFruitToysPhaseEndPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* OverrideFadeOutAnim; // 0x28
		::System::String* OverrideFadeInAnim; // 0x30
		::System::Boolean PlayCompleteAnim; // 0x38
		::System::Byte _padding0[0x3];
		::System::Int32 PopConfigID; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYFRUITTOYSPHASEENDPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
