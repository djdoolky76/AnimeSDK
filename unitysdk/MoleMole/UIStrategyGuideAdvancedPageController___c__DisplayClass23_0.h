#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CCOJPCOBHCC;

#define MOLEMOLE_UISTRATEGYGUIDEADVANCEDPAGECONTROLLER___C__DISPLAYCLASS23_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A208B80)
#define MOLEMOLE_UISTRATEGYGUIDEADVANCEDPAGECONTROLLER___C__DISPLAYCLASS23_0__HASTUTORIAL_B__0_OFFSET UNITYSDK_OFFSET(0x1A208B90)

namespace MoleMole
{
	inline static constexpr unsigned int UIStrategyGuideAdvancedPageController___c__DisplayClass23_0_TypeDefinitionIndex = 62843;

	class UIStrategyGuideAdvancedPageController___c__DisplayClass23_0 : public ::System::Object
	{
	public:
		::System::Int32 tutorialId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEADVANCEDPAGECONTROLLER___C__DISPLAYCLASS23_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _HasTutorial_b__0(::CCOJPCOBHCC* tutorial)
		{
			return ((::System::Boolean(*)(::PVOID, ::CCOJPCOBHCC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEADVANCEDPAGECONTROLLER___C__DISPLAYCLASS23_0__HASTUTORIAL_B__0_OFFSET))(this, tutorial);
		}
	};
}
