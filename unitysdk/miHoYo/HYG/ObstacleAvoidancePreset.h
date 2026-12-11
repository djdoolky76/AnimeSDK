#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_OBSTACLEAVOIDANCEPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0x8633EB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ObstacleAvoidancePreset_TypeDefinitionIndex = 232;

	class ObstacleAvoidancePreset : public ::System::Object
	{
	public:
		::System::Single SmallAvoidRadius; // 0x10
		::System::Single MediumAvoidRadius; // 0x14
		::System::Single BigAvoidRadius; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OBSTACLEAVOIDANCEPRESET__CTOR_OFFSET))(this);
		}
	};
}
