#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFUKUBAGCOUNTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC78F200)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFukuBagCountCfgNode_TypeDefinitionIndex = 14184;

	class GetBFukuBagCountCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFUKUBAGCOUNTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
