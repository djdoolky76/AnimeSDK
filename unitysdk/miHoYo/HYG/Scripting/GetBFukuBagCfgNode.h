#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFUKUBAGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBE4F840)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFukuBagCfgNode_TypeDefinitionIndex = 10921;

	class GetBFukuBagCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFUKUBAGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
