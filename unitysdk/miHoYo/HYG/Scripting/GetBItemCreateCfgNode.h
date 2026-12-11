#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBITEMCREATECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E34560)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBItemCreateCfgNode_TypeDefinitionIndex = 23119;

	class GetBItemCreateCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBITEMCREATECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
