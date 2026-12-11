#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDONATIONAREACFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC9E97E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDonationAreaCfgNode_TypeDefinitionIndex = 15192;

	class GetBDonationAreaCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDONATIONAREACFGNODE__CTOR_OFFSET))(this);
		}
	};
}
