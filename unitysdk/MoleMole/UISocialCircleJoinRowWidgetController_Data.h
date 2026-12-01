#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNPAIBIJNEB.h"
#include "unitysdk/System/Object.h"

class KOOOIIGCKNH;

#define MOLEMOLE_UISOCIALCIRCLEJOINROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A208130)

namespace MoleMole
{
	inline static constexpr unsigned int UISocialCircleJoinRowWidgetController_Data_TypeDefinitionIndex = 61650;

	class UISocialCircleJoinRowWidgetController_Data : public ::System::Object
	{
	public:
		::KOOOIIGCKNH* SocialCircleData; // 0x10
		::PNPAIBIJNEB JoinRowMode; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISOCIALCIRCLEJOINROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
