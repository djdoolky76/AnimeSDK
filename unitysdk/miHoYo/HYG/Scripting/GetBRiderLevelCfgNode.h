#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRIDERLEVELCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1ACFB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRiderLevelCfgNode_TypeDefinitionIndex = 24075;

	class GetBRiderLevelCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRIDERLEVELCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
