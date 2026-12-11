#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYNOTEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF44690)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayNotEmptyNode_TypeDefinitionIndex = 5598;

	class BBDoubleArrayNotEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYNOTEMPTYNODE__CTOR_OFFSET))(this);
		}
	};
}
