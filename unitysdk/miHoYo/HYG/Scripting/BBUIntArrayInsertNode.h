#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYINSERTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCD42710)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayInsertNode_TypeDefinitionIndex = 16146;

	class BBUIntArrayInsertNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYINSERTNODE__CTOR_OFFSET))(this);
		}
	};
}
