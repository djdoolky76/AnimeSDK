#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSPECIALTOOLANIMCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBE90530)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSpecialToolAnimCfgNode_TypeDefinitionIndex = 11009;

	class GetBSpecialToolAnimCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSPECIALTOOLANIMCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
