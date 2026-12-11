#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCTIMEOUTFITSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA208C50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcTimeOutfitsCfgNode_TypeDefinitionIndex = 24188;

	class GetBNpcTimeOutfitsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCTIMEOUTFITSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
