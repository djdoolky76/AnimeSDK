#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMOTIVEWSCHEDULECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA2FE480)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMotiveWScheduleCfgNode_TypeDefinitionIndex = 24536;

	class GetBMotiveWScheduleCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMOTIVEWSCHEDULECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
