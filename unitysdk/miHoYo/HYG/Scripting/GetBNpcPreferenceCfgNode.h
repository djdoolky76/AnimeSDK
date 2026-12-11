#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCPREFERENCECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAFC4840)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcPreferenceCfgNode_TypeDefinitionIndex = 5756;

	class GetBNpcPreferenceCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCPREFERENCECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
