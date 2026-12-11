#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYSETNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB1486F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArraySetNode_TypeDefinitionIndex = 6475;

	class BBBoolArraySetNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYSETNODE__CTOR_OFFSET))(this);
		}
	};
}
