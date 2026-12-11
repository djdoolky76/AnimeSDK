#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYSHUFFLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE26CF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayShuffleNode_TypeDefinitionIndex = 5350;

	class BBUIntArrayShuffleNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYSHUFFLENODE__CTOR_OFFSET))(this);
		}
	};
}
