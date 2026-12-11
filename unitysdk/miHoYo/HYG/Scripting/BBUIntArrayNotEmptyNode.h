#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYNOTEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA99B870)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayNotEmptyNode_TypeDefinitionIndex = 389;

	class BBUIntArrayNotEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYNOTEMPTYNODE__CTOR_OFFSET))(this);
		}
	};
}
