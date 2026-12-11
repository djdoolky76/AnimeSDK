#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYISVALIDINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA3EADA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayIsValidIndexNode_TypeDefinitionIndex = 24801;

	class BBIntArrayIsValidIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYISVALIDINDEXNODE__CTOR_OFFSET))(this);
		}
	};
}
