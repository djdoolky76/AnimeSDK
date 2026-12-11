#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHOUSECOBUILDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB621080)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHouseCobuildCfgNode_TypeDefinitionIndex = 8234;

	class GetBHouseCobuildCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHOUSECOBUILDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
