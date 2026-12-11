#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBXHSACTIVITYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBE93540)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBXhsActivityCfgNode_TypeDefinitionIndex = 11011;

	class GetBXhsActivityCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBXHSACTIVITYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
