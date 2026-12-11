#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDIYUICFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAAA07A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDIYUICfgNode_TypeDefinitionIndex = 3992;

	class GetBDIYUICfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDIYUICFGNODE__CTOR_OFFSET))(this);
		}
	};
}
