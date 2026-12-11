#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGACHAPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD119110)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGachaPoolCfgNode_TypeDefinitionIndex = 17337;

	class GetBGachaPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGACHAPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
