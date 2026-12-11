#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYINSERTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC565720)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayInsertNode_TypeDefinitionIndex = 13192;

	class BBBoolArrayInsertNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYINSERTNODE__CTOR_OFFSET))(this);
		}
	};
}
