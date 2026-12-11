#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYREMOVEATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB4537C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayRemoveAtNode_TypeDefinitionIndex = 915;

	class BBUIntArrayRemoveAtNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYREMOVEATNODE__CTOR_OFFSET))(this);
		}
	};
}
