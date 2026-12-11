#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMUSDISPLAYAREACFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0FBC00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMusDisplayAreaCfgNode_TypeDefinitionIndex = 23851;

	class GetBMusDisplayAreaCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMUSDISPLAYAREACFGNODE__CTOR_OFFSET))(this);
		}
	};
}
