#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYNOTEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D12E70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayNotEmptyNode_TypeDefinitionIndex = 20995;

	class BBIntArrayNotEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYNOTEMPTYNODE__CTOR_OFFSET))(this);
		}
	};
}
