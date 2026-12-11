#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYADDUNIQUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA9EB30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayAddUniqueNode_TypeDefinitionIndex = 3984;

	class BBVector3ArrayAddUniqueNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYADDUNIQUENODE__CTOR_OFFSET))(this);
		}
	};
}
