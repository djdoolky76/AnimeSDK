#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCDEFAULTOUTFITSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA769240)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcDefaultOutfitsCfgNode_TypeDefinitionIndex = 2918;

	class GetBNpcDefaultOutfitsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCDEFAULTOUTFITSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
