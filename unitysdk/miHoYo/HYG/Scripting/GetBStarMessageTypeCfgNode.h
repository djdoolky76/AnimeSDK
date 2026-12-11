#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARMESSAGETYPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB59FDD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStarMessageTypeCfgNode_TypeDefinitionIndex = 8025;

	class GetBStarMessageTypeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARMESSAGETYPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
