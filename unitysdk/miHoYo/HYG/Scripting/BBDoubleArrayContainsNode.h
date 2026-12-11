#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYCONTAINSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC40B60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayContainsNode_TypeDefinitionIndex = 4604;

	class BBDoubleArrayContainsNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYCONTAINSNODE__CTOR_OFFSET))(this);
		}
	};
}
