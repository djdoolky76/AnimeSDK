#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRETCODECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D2C700)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRetcodeCfgNode_TypeDefinitionIndex = 21048;

	class GetBRetcodeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRETCODECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
