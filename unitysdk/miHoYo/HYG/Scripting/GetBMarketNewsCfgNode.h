#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMARKETNEWSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8C88070)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMarketNewsCfgNode_TypeDefinitionIndex = 20832;

	class GetBMarketNewsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMARKETNEWSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
