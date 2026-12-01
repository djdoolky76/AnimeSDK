#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MKPMEAMKELJ;

#define MOLEMOLE_UISUMMERTIDETREASUREINLEVELITEMWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x18304D90)

namespace MoleMole
{
	inline static constexpr unsigned int UISummerTideTreasureInLevelItemWidgetController_Data_TypeDefinitionIndex = 44942;

	class UISummerTideTreasureInLevelItemWidgetController_Data : public ::System::Object
	{
	public:
		::MKPMEAMKELJ* Config; // 0x10
		::System::UInt32 DropItemConfigId; // 0x18
		::System::UInt32 Count; // 0x1C
		::System::Boolean IsHidden; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERTIDETREASUREINLEVELITEMWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
