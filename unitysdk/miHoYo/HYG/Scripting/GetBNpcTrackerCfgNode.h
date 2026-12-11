#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCTRACKERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9AEAC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcTrackerCfgNode_TypeDefinitionIndex = 420;

	class GetBNpcTrackerCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCTRACKERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
