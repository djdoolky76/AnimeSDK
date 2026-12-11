#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLAYERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5F02B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlayerCfgNode_TypeDefinitionIndex = 8155;

	class GetBPlayerCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLAYERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
