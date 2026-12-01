#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FICHNAHAGNC;
namespace MoleMole::Config { class PhotoBottomTabConfigEntry; }

#define MOLEMOLE_UIMAINCITYCAMERACONTROLCHILDWINDOWCONTROLLER___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18642B50)
#define MOLEMOLE_UIMAINCITYCAMERACONTROLCHILDWINDOWCONTROLLER___C__DISPLAYCLASS5_0__INITBOTTOMTABS_B__0_OFFSET UNITYSDK_OFFSET(0x18642B60)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityCameraControlChildWindowController___c__DisplayClass5_0_TypeDefinitionIndex = 54922;

	class UIMainCityCameraControlChildWindowController___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::MoleMole::Config::PhotoBottomTabConfigEntry* tab; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCAMERACONTROLCHILDWINDOWCONTROLLER___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _InitBottomTabs_b__0(::FICHNAHAGNC* data)
		{
			return ((::System::Boolean(*)(::PVOID, ::FICHNAHAGNC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCAMERACONTROLCHILDWINDOWCONTROLLER___C__DISPLAYCLASS5_0__INITBOTTOMTABS_B__0_OFFSET))(this, data);
		}
	};
}
