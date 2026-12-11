#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCARPARKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x88DD870)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCarParkCfgNode_TypeDefinitionIndex = 19623;

	class GetBCarParkCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCARPARKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
