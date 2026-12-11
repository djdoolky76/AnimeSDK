#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTOOLANDPERFORMITEMCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA97B790)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBToolAndPerformItemCfgNode_TypeDefinitionIndex = 3699;

	class GetBToolAndPerformItemCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTOOLANDPERFORMITEMCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
