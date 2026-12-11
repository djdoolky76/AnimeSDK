#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBFLOATARRAYSHUFFLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC86A050)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBFloatArrayShuffleNode_TypeDefinitionIndex = 14556;

	class BBFloatArrayShuffleNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBFLOATARRAYSHUFFLENODE__CTOR_OFFSET))(this);
		}
	};
}
