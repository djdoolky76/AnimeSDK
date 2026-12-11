#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBENTITYPACKUPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE2BA50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEntityPackUpCfgNode_TypeDefinitionIndex = 16435;

	class GetBEntityPackUpCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBENTITYPACKUPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
