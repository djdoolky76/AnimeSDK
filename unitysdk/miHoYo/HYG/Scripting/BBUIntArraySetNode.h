#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYSETNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC7511D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArraySetNode_TypeDefinitionIndex = 14050;

	class BBUIntArraySetNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYSETNODE__CTOR_OFFSET))(this);
		}
	};
}
