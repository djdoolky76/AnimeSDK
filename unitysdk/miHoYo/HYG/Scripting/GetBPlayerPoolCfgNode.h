#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLAYERPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCED7A80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlayerPoolCfgNode_TypeDefinitionIndex = 16681;

	class GetBPlayerPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLAYERPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
