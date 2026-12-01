#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CCOJPCOBHCC;

#define MOLEMOLE_UISTRATEGYGUIDEADVANCEDPAGECONTROLLER___C__DISPLAYCLASS24_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A208BC0)
#define MOLEMOLE_UISTRATEGYGUIDEADVANCEDPAGECONTROLLER___C__DISPLAYCLASS24_0__REFRESHTUTORIALTABS_B__0_OFFSET UNITYSDK_OFFSET(0x1A208BD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIStrategyGuideAdvancedPageController___c__DisplayClass24_0_TypeDefinitionIndex = 62845;

	class UIStrategyGuideAdvancedPageController___c__DisplayClass24_0 : public ::System::Object
	{
	public:
		::System::Int32 tutorialId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEADVANCEDPAGECONTROLLER___C__DISPLAYCLASS24_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshTutorialTabs_b__0(::CCOJPCOBHCC* tutorial)
		{
			return ((::System::Boolean(*)(::PVOID, ::CCOJPCOBHCC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEADVANCEDPAGECONTROLLER___C__DISPLAYCLASS24_0__REFRESHTUTORIALTABS_B__0_OFFSET))(this, tutorial);
		}
	};
}
