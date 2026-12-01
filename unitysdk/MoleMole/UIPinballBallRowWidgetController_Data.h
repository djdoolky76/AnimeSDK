#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIPINBALLBALLROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5D8B20)

namespace MoleMole
{
	inline static constexpr unsigned int UIPinballBallRowWidgetController_Data_TypeDefinitionIndex = 64435;

	class UIPinballBallRowWidgetController_Data : public ::System::Object
	{
	public:
		::System::Boolean CanSelect; // 0x10
		::System::Boolean IsIllustrationBook; // 0x11
		::System::Byte _padding0[0x2];
		::System::Int32 LevelID; // 0x14
		::System::Int32 BallID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBALLROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
