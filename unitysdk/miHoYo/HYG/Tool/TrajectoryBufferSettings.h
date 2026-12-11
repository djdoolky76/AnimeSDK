#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERSETTINGS_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xAF80EA0)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int TrajectoryBufferSettings_TypeDefinitionIndex = 5651;

	struct alignas(4) TrajectoryBufferSettings
	{
		::System::Single recordMinDistance; // 0x10
		::System::Int32 maxPoints; // 0x14

		/*
		static ::miHoYo::HYG::Tool::TrajectoryBufferSettings get_Default()
		{
			return ((::miHoYo::HYG::Tool::TrajectoryBufferSettings(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERSETTINGS_GET_DEFAULT_OFFSET))();
		}
		*/
	};
}
