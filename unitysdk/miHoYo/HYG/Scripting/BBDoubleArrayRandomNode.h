#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYRANDOMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F5130)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayRandomNode_TypeDefinitionIndex = 529;

	class BBDoubleArrayRandomNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYRANDOMNODE__CTOR_OFFSET))(this);
		}
	};
}
