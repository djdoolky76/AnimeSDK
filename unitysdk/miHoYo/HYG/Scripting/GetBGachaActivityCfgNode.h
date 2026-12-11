#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGACHAACTIVITYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F64C90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGachaActivityCfgNode_TypeDefinitionIndex = 23520;

	class GetBGachaActivityCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGACHAACTIVITYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
