#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOLORCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC352B00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBColorCfgNode_TypeDefinitionIndex = 12352;

	class GetBColorCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOLORCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
