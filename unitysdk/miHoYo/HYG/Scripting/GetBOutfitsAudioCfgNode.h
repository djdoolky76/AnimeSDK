#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBOUTFITSAUDIOCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA6AE4E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBOutfitsAudioCfgNode_TypeDefinitionIndex = 25658;

	class GetBOutfitsAudioCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBOUTFITSAUDIOCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
