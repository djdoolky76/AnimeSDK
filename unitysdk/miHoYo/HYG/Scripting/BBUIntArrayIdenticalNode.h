#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYIDENTICALNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4842B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayIdenticalNode_TypeDefinitionIndex = 18606;

	class BBUIntArrayIdenticalNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYIDENTICALNODE__CTOR_OFFSET))(this);
		}
	};
}
