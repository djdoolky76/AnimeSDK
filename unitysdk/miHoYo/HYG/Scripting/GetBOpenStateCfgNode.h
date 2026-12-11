#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBOPENSTATECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E3A5C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBOpenStateCfgNode_TypeDefinitionIndex = 23146;

	class GetBOpenStateCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBOPENSTATECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
