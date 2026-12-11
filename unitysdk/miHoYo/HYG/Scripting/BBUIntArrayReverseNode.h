#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINTARRAYREVERSENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8CEFC90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUIntArrayReverseNode_TypeDefinitionIndex = 20935;

	class BBUIntArrayReverseNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINTARRAYREVERSENODE__CTOR_OFFSET))(this);
		}
	};
}
