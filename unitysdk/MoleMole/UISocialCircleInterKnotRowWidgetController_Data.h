#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CNGHHJFHABD;

#define MOLEMOLE_UISOCIALCIRCLEINTERKNOTROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1BD800)

namespace MoleMole
{
	inline static constexpr unsigned int UISocialCircleInterKnotRowWidgetController_Data_TypeDefinitionIndex = 64081;

	class UISocialCircleInterKnotRowWidgetController_Data : public ::System::Object
	{
	public:
		::CNGHHJFHABD* Template; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISOCIALCIRCLEINTERKNOTROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
