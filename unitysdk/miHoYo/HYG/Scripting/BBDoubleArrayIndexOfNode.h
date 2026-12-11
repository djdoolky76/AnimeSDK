#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYINDEXOFNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8BED5A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayIndexOfNode_TypeDefinitionIndex = 20799;

	class BBDoubleArrayIndexOfNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYINDEXOFNODE__CTOR_OFFSET))(this);
		}
	};
}
