#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYCOUNTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB2F8B50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayCountNode_TypeDefinitionIndex = 7088;

	class BBDoubleArrayCountNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYCOUNTNODE__CTOR_OFFSET))(this);
		}
	};
}
