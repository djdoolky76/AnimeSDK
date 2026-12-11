#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCODEXBASESCORECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xABD5790)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCodexBaseScoreCfgNode_TypeDefinitionIndex = 4454;

	class GetBCodexBaseScoreCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCODEXBASESCORECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
