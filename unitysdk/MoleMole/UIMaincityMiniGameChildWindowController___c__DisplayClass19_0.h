#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDEDHEIBILK;
class JKOMHMBMLBH_MJBLHBPNCPO;

#define MOLEMOLE_UIMAINCITYMINIGAMECHILDWINDOWCONTROLLER___C__DISPLAYCLASS19_0__CTOR_OFFSET UNITYSDK_OFFSET(0x157F7460)
#define MOLEMOLE_UIMAINCITYMINIGAMECHILDWINDOWCONTROLLER___C__DISPLAYCLASS19_0__ONINFO_B__1_OFFSET UNITYSDK_OFFSET(0x157F7470)

namespace MoleMole
{
	inline static constexpr unsigned int UIMaincityMiniGameChildWindowController___c__DisplayClass19_0_TypeDefinitionIndex = 95029;

	class UIMaincityMiniGameChildWindowController___c__DisplayClass19_0 : public ::System::Object
	{
	public:
		::EDEDHEIBILK* playerInfo; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYMINIGAMECHILDWINDOWCONTROLLER___C__DISPLAYCLASS19_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _OnInfo_b__1(::JKOMHMBMLBH_MJBLHBPNCPO* t)
		{
			return ((::System::Boolean(*)(::PVOID, ::JKOMHMBMLBH_MJBLHBPNCPO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYMINIGAMECHILDWINDOWCONTROLLER___C__DISPLAYCLASS19_0__ONINFO_B__1_OFFSET))(this, t);
		}
	};
}
