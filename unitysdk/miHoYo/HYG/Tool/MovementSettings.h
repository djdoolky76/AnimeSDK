#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_TOOL_MOVEMENTSETTINGS_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xB812D80)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int MovementSettings_TypeDefinitionIndex = 9031;

	struct alignas(4) MovementSettings
	{
		::System::Single cruiseSpeed; // 0x10
		::System::Single maxYawSpeed; // 0x14
		::System::Single maxPitchSpeed; // 0x18
		::System::Single angularSmooth; // 0x1C
		::System::Single speedSmooth; // 0x20
		::System::Single bankAngle; // 0x24
		::System::Single bankSmooth; // 0x28
		::System::Single pitchLimit; // 0x2C
		::System::Boolean lockToHorizontalPlane; // 0x30

		/*
		static ::miHoYo::HYG::Tool::MovementSettings get_Default()
		{
			return ((::miHoYo::HYG::Tool::MovementSettings(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_MOVEMENTSETTINGS_GET_DEFAULT_OFFSET))();
		}
		*/
	};
}
