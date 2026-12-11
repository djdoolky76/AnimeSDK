#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDECALSETCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC6CBCB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDecalSetCfgNode_TypeDefinitionIndex = 13825;

	class GetBDecalSetCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDECALSETCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
