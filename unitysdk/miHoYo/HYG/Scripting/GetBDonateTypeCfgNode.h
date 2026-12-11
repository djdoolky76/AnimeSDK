#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDONATETYPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA030860)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDonateTypeCfgNode_TypeDefinitionIndex = 23738;

	class GetBDonateTypeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDONATETYPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
