#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLAYERHOMESCORECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC49700)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlayerHomeScoreCfgNode_TypeDefinitionIndex = 4620;

	class GetBPlayerHomeScoreCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLAYERHOMESCORECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
