#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MAKPIILJADI;

#define MOLEMOLE_UISOCIALCIRCLETABROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1768C2F0)

namespace MoleMole
{
	inline static constexpr unsigned int UISocialCircleTabRowWidgetController_Data_TypeDefinitionIndex = 93949;

	class UISocialCircleTabRowWidgetController_Data : public ::System::Object
	{
	public:
		::MAKPIILJADI* SocialCircleDataExt; // 0x10
		::System::Boolean DisableInteractionWhenEmpty; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISOCIALCIRCLETABROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
