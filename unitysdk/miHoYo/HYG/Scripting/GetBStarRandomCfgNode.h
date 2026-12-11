#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARRANDOMCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA761590)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStarRandomCfgNode_TypeDefinitionIndex = 2909;

	class GetBStarRandomCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARRANDOMCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
