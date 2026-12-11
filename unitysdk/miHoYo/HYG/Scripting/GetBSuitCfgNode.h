#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSUITCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9FE72D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSuitCfgNode_TypeDefinitionIndex = 23610;

	class GetBSuitCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSUITCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
