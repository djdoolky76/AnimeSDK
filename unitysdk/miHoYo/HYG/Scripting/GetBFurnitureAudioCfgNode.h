#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFURNITUREAUDIOCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA580D30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFurnitureAudioCfgNode_TypeDefinitionIndex = 25385;

	class GetBFurnitureAudioCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFURNITUREAUDIOCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
