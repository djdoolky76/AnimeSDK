#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBINTARRAYREMOVENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A4DFC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBIntArrayRemoveNode_TypeDefinitionIndex = 20257;

	class BBIntArrayRemoveNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBINTARRAYREMOVENODE__CTOR_OFFSET))(this);
		}
	};
}
