#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAIRPCAFECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C163F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAirpcafeCfgNode_TypeDefinitionIndex = 22491;

	class GetBAirpcafeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAIRPCAFECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
