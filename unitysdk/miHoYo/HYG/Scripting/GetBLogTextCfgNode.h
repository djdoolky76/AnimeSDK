#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLOGTEXTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C499B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLogTextCfgNode_TypeDefinitionIndex = 22560;

	class GetBLogTextCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLOGTEXTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
