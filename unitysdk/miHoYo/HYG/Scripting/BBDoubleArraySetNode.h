#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYSETNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA827C50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArraySetNode_TypeDefinitionIndex = 3155;

	class BBDoubleArraySetNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYSETNODE__CTOR_OFFSET))(this);
		}
	};
}
