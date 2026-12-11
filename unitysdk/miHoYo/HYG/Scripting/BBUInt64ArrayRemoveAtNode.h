#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYREMOVEATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC935C50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayRemoveAtNode_TypeDefinitionIndex = 14931;

	class BBUInt64ArrayRemoveAtNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYREMOVEATNODE__CTOR_OFFSET))(this);
		}
	};
}
