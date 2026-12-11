#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHAIREYEBROWCOLORCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA939B60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHairEyebrowColorCfgNode_TypeDefinitionIndex = 3627;

	class GetBHairEyebrowColorCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHAIREYEBROWCOLORCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
