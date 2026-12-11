#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCCATCHRATECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB3A3F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcCatchRateCfgNode_TypeDefinitionIndex = 9977;

	class GetBNpcCatchRateCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCCATCHRATECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
