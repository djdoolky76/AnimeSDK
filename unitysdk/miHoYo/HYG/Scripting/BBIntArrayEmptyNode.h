#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC10740)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayEmptyNode_TypeDefinitionIndex = 4516;

	class BBIntArrayEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYEMPTYNODE__CTOR_OFFSET))(this);
		}
	};
}
