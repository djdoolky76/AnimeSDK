#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYNOTEMPTYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BCD80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayNotEmptyNode_TypeDefinitionIndex = 13119;

	class BBVector3ArrayNotEmptyNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYNOTEMPTYNODE__CTOR_OFFSET))(this);
		}
	};
}
