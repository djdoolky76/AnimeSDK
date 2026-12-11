#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYIDENTICALNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC38D470)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayIdenticalNode_TypeDefinitionIndex = 12559;

	class BBIntArrayIdenticalNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYIDENTICALNODE__CTOR_OFFSET))(this);
		}
	};
}
