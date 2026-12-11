#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_FIXEDLISTULONGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0CCA20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int FixedListUlongNode_TypeDefinitionIndex = 6247;

	class FixedListUlongNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_FIXEDLISTULONGNODE__CTOR_OFFSET))(this);
		}
	};
}
