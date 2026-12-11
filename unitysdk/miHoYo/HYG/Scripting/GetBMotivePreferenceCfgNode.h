#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMOTIVEPREFERENCECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB1DC800)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMotivePreferenceCfgNode_TypeDefinitionIndex = 6622;

	class GetBMotivePreferenceCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMOTIVEPREFERENCECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
