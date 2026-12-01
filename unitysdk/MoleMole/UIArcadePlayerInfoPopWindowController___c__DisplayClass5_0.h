#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;

#define MOLEMOLE_UIARCADEPLAYERINFOPOPWINDOWCONTROLLER___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B184510)
#define MOLEMOLE_UIARCADEPLAYERINFOPOPWINDOWCONTROLLER___C__DISPLAYCLASS5_0__ONUIINIT_B__0_OFFSET UNITYSDK_OFFSET(0x1B184520)
#define MOLEMOLE_UIARCADEPLAYERINFOPOPWINDOWCONTROLLER___C__DISPLAYCLASS5_0__ONUIINIT_B__1_OFFSET UNITYSDK_OFFSET(0x1B184580)

namespace MoleMole
{
	inline static constexpr unsigned int UIArcadePlayerInfoPopWindowController___c__DisplayClass5_0_TypeDefinitionIndex = 86873;

	class UIArcadePlayerInfoPopWindowController___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::IACDMKFJNCH* model; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIARCADEPLAYERINFOPOPWINDOWCONTROLLER___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIInit_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIARCADEPLAYERINFOPOPWINDOWCONTROLLER___C__DISPLAYCLASS5_0__ONUIINIT_B__0_OFFSET))(this);
		}

		::System::Void _OnUIInit_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIARCADEPLAYERINFOPOPWINDOWCONTROLLER___C__DISPLAYCLASS5_0__ONUIINIT_B__1_OFFSET))(this);
		}
	};
}
