#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRANDOMDROPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF2E160)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRandomDropCfgNode_TypeDefinitionIndex = 16838;

	class GetBRandomDropCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRANDOMDROPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
