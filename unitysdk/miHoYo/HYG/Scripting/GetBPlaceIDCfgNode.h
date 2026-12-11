#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLACEIDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3CD440)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlaceIDCfgNode_TypeDefinitionIndex = 12693;

	class GetBPlaceIDCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLACEIDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
