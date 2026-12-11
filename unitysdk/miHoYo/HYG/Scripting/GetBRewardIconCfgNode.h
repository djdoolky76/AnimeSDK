#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBREWARDICONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF893D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRewardIconCfgNode_TypeDefinitionIndex = 16997;

	class GetBRewardIconCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBREWARDICONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
