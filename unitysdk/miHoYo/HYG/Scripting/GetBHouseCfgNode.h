#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHOUSECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3190B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHouseCfgNode_TypeDefinitionIndex = 12278;

	class GetBHouseCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHOUSECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
