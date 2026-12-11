#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_FIXEDLISTFLOATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA00CBF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int FixedListFloatNode_TypeDefinitionIndex = 23671;

	class FixedListFloatNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FIXEDLISTFLOATNODE__CTOR_OFFSET))(this);
		}
	};
}
