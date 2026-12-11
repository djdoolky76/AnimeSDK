#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDONATIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC26A5A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDonationCfgNode_TypeDefinitionIndex = 12083;

	class GetBDonationCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDONATIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
