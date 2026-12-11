#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOOKSTARCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA390B00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCookStarCfgNode_TypeDefinitionIndex = 24713;

	class GetBCookStarCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOOKSTARCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
