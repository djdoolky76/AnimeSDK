#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYREMOVEATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA081A80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayRemoveAtNode_TypeDefinitionIndex = 2537;

	class BBIntArrayRemoveAtNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYREMOVEATNODE__CTOR_OFFSET))(this);
		}
	};
}
