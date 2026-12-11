#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHANGOUTTEXTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD40C4D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHangoutTextCfgNode_TypeDefinitionIndex = 18443;

	class GetBHangoutTextCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHANGOUTTEXTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
