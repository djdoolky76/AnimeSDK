#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBOUTFITSDISPLAYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5FD160)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBOutfitsDisplayCfgNode_TypeDefinitionIndex = 8186;

	class GetBOutfitsDisplayCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBOUTFITSDISPLAYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
