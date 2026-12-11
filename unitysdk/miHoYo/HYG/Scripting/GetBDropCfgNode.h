#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDROPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA238CD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDropCfgNode_TypeDefinitionIndex = 24252;

	class GetBDropCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDROPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
