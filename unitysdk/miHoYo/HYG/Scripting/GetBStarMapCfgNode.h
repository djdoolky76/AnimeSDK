#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARMAPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE468D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStarMapCfgNode_TypeDefinitionIndex = 16492;

	class GetBStarMapCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARMAPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
