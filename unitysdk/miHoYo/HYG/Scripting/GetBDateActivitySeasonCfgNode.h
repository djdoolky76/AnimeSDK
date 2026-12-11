#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDATEACTIVITYSEASONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC6F4E00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDateActivitySeasonCfgNode_TypeDefinitionIndex = 13896;

	class GetBDateActivitySeasonCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDATEACTIVITYSEASONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
