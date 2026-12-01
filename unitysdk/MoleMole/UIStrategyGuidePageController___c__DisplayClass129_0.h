#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PHEMCEAOMEL;

#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS129_0__CTOR_OFFSET UNITYSDK_OFFSET(0x182EE560)
#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS129_0__GETTOPRECOMMENDPROPERTYID_B__0_OFFSET UNITYSDK_OFFSET(0x182EE570)

namespace MoleMole
{
	inline static constexpr unsigned int UIStrategyGuidePageController___c__DisplayClass129_0_TypeDefinitionIndex = 48649;

	class UIStrategyGuidePageController___c__DisplayClass129_0 : public ::System::Object
	{
	public:
		::System::Int32 slot; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS129_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetTopRecommendPropertyId_b__0(::PHEMCEAOMEL* p)
		{
			return ((::System::Boolean(*)(::PVOID, ::PHEMCEAOMEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS129_0__GETTOPRECOMMENDPROPERTYID_B__0_OFFSET))(this, p);
		}
	};
}
