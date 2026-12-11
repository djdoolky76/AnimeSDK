#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBENTITYCONTROLSEASONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA409E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEntityControlSeasonCfgNode_TypeDefinitionIndex = 15303;

	class GetBEntityControlSeasonCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBENTITYCONTROLSEASONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
