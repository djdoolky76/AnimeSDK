#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYADDRANGENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCABE2D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayAddRangeNode_TypeDefinitionIndex = 1652;

	class BBDoubleArrayAddRangeNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYADDRANGENODE__CTOR_OFFSET))(this);
		}
	};
}
