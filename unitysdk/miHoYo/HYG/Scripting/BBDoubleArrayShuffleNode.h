#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYSHUFFLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCAECAB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayShuffleNode_TypeDefinitionIndex = 15326;

	class BBDoubleArrayShuffleNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYSHUFFLENODE__CTOR_OFFSET))(this);
		}
	};
}
