#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYADDRANGENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA5AB390)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayAddRangeNode_TypeDefinitionIndex = 2691;

	class BBVector3ArrayAddRangeNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYADDRANGENODE__CTOR_OFFSET))(this);
		}
	};
}
