#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYADDRANGEWITHARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC5A90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayAddRangeWithArrayNode_TypeDefinitionIndex = 10241;

	class BBDoubleArrayAddRangeWithArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYADDRANGEWITHARRAYNODE__CTOR_OFFSET))(this);
		}
	};
}
