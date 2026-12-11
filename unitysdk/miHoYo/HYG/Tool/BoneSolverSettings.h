#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_TOOL_BONESOLVERSETTINGS_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xBB54760)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int BoneSolverSettings_TypeDefinitionIndex = 10026;

	struct alignas(4) BoneSolverSettings
	{
		::System::Single bendScale; // 0x10
		::System::Single jointStiffness; // 0x14
		::System::Single maxJointAngle; // 0x18
		::System::Single spacingScale; // 0x1C

		/*
		static ::miHoYo::HYG::Tool::BoneSolverSettings get_Default()
		{
			return ((::miHoYo::HYG::Tool::BoneSolverSettings(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_BONESOLVERSETTINGS_GET_DEFAULT_OFFSET))();
		}
		*/
	};
}
