#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARSEACONSTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBBA5B70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStarSeaConstCfgNode_TypeDefinitionIndex = 10167;

	class GetBStarSeaConstCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARSEACONSTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
