#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCHANGOUTNPCCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E22E60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcHangoutNpcCfgNode_TypeDefinitionIndex = 23073;

	class GetBNpcHangoutNpcCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCHANGOUTNPCCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
