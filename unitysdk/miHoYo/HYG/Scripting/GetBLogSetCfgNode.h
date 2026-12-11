#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLOGSETCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC7000D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLogSetCfgNode_TypeDefinitionIndex = 13907;

	class GetBLogSetCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLOGSETCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
