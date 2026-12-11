#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC4B9BB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayEmptyNode_TypeDefinitionIndex = 13100;

	class BBVector3ArrayEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYEMPTYNODE__CTOR_OFFSET))(this);
		}
	};
}
