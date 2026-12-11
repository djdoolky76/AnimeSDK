#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCFIRSTSIGHTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8C58330)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcFirstSightCfgNode_TypeDefinitionIndex = 2138;

	class GetBNpcFirstSightCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCFIRSTSIGHTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
