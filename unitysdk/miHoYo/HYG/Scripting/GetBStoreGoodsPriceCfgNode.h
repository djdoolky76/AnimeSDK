#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTOREGOODSPRICECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6505D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStoreGoodsPriceCfgNode_TypeDefinitionIndex = 8331;

	class GetBStoreGoodsPriceCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTOREGOODSPRICECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
