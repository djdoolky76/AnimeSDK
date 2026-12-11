#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYINDEXOFNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0F7200)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayIndexOfNode_TypeDefinitionIndex = 23835;

	class BBVector3ArrayIndexOfNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYINDEXOFNODE__CTOR_OFFSET))(this);
		}
	};
}
