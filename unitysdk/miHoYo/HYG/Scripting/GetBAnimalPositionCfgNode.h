#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBANIMALPOSITIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D82220)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAnimalPositionCfgNode_TypeDefinitionIndex = 21224;

	class GetBAnimalPositionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBANIMALPOSITIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
