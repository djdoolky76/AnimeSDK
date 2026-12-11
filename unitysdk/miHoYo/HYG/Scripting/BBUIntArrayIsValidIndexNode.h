#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYISVALIDINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9D62760)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayIsValidIndexNode_TypeDefinitionIndex = 22899;

	class BBUIntArrayIsValidIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYISVALIDINDEXNODE__CTOR_OFFSET))(this);
		}
	};
}
