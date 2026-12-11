#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYADDRANGEWITHARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9E7CE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayAddRangeWithArrayNode_TypeDefinitionIndex = 495;

	class BBVector3ArrayAddRangeWithArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYADDRANGEWITHARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
