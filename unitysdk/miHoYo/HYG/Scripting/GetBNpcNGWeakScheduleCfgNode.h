#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCNGWEAKSCHEDULECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB3D6D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcNGWeakScheduleCfgNode_TypeDefinitionIndex = 9986;

	class GetBNpcNGWeakScheduleCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCNGWEAKSCHEDULECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
