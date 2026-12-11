#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYISVALIDINDEXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE8E20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayIsValidIndexNode_TypeDefinitionIndex = 20789;

	class BBBoolArrayIsValidIndexNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYISVALIDINDEXNODE__CTOR_OFFSET))(this);
		}
	};
}
