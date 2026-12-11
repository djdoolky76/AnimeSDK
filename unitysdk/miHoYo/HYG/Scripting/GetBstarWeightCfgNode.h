#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARWEIGHTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA45CEA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBstarWeightCfgNode_TypeDefinitionIndex = 24949;

	class GetBstarWeightCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARWEIGHTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
