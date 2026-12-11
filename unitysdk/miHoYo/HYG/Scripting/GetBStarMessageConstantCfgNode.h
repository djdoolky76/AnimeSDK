#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARMESSAGECONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD02C6F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStarMessageConstantCfgNode_TypeDefinitionIndex = 1764;

	class GetBStarMessageConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARMESSAGECONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
