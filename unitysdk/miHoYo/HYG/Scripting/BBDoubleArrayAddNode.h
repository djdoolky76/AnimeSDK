#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYADDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xADFF620)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBDoubleArrayAddNode_TypeDefinitionIndex = 5284;

	class BBDoubleArrayAddNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBDOUBLEARRAYADDNODE__CTOR_OFFSET))(this);
		}
	};
}
