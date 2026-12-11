#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYSHUFFLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA157F90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayShuffleNode_TypeDefinitionIndex = 23941;

	class BBIntArrayShuffleNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYSHUFFLENODE__CTOR_OFFSET))(this);
		}
	};
}
