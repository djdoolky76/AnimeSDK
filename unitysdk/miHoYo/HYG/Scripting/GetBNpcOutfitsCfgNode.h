#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCOUTFITSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB33D570)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcOutfitsCfgNode_TypeDefinitionIndex = 7188;

	class GetBNpcOutfitsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCOUTFITSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
