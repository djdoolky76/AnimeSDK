#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMAINCAMPDECORATECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC45CB60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMainCampDecorateCfgNode_TypeDefinitionIndex = 12970;

	class GetBMainCampDecorateCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMAINCAMPDECORATECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
