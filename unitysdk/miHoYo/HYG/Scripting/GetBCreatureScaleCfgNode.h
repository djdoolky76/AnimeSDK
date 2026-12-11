#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCREATURESCALECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA59D720)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCreatureScaleCfgNode_TypeDefinitionIndex = 25434;

	class GetBCreatureScaleCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCREATURESCALECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
