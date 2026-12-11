#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBOUTFITSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB00E7F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBOutfitsCfgNode_TypeDefinitionIndex = 5885;

	class GetBOutfitsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBOUTFITSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
