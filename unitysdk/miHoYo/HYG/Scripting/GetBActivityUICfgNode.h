#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBACTIVITYUICFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8853B00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBActivityUICfgNode_TypeDefinitionIndex = 19398;

	class GetBActivityUICfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBACTIVITYUICFGNODE__CTOR_OFFSET))(this);
		}
	};
}
