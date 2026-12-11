#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLAYERHEADCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8658590)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlayerHeadCfgNode_TypeDefinitionIndex = 331;

	class GetBPlayerHeadCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLAYERHEADCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
