#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYREMOVENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA9FAF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayRemoveNode_TypeDefinitionIndex = 3988;

	class BBUIntArrayRemoveNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYREMOVENODE__CTOR_OFFSET))(this);
		}
	};
}
