#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMAINCAMPCONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBBE8D40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMainCampConstantCfgNode_TypeDefinitionIndex = 10313;

	class GetBMainCampConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMAINCAMPCONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
