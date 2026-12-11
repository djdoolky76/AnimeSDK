#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYINDEXOFNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B90C80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayIndexOfNode_TypeDefinitionIndex = 20686;

	class BBUIntArrayIndexOfNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYINDEXOFNODE__CTOR_OFFSET))(this);
		}
	};
}
