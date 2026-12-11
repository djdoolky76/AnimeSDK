#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYSHUFFLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA12F40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayShuffleNode_TypeDefinitionIndex = 3739;

	class BBBoolArrayShuffleNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYSHUFFLENODE__CTOR_OFFSET))(this);
		}
	};
}
