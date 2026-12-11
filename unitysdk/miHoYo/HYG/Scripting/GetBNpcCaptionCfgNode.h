#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCCAPTIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6572D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcCaptionCfgNode_TypeDefinitionIndex = 8341;

	class GetBNpcCaptionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCCAPTIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
