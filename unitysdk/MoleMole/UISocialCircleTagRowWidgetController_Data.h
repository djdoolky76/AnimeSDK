#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHEAOCGCLOC;

#define MOLEMOLE_UISOCIALCIRCLETAGROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A06F980)

namespace MoleMole
{
	inline static constexpr unsigned int UISocialCircleTagRowWidgetController_Data_TypeDefinitionIndex = 50947;

	class UISocialCircleTagRowWidgetController_Data : public ::System::Object
	{
	public:
		::EHEAOCGCLOC* Template; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISOCIALCIRCLETAGROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
