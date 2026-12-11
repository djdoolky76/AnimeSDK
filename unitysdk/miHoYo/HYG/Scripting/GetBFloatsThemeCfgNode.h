#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFLOATSTHEMECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2E2170)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFloatsThemeCfgNode_TypeDefinitionIndex = 17980;

	class GetBFloatsThemeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFLOATSTHEMECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
