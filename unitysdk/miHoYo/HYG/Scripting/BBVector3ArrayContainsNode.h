#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYCONTAINSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCEF5610)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayContainsNode_TypeDefinitionIndex = 16742;

	class BBVector3ArrayContainsNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYCONTAINSNODE__CTOR_OFFSET))(this);
		}
	};
}
