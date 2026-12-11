#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCLANDINGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC138A40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcLandingCfgNode_TypeDefinitionIndex = 11682;

	class GetBNpcLandingCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCLANDINGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
