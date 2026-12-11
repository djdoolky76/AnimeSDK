#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYCOUNTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA5D9600)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayCountNode_TypeDefinitionIndex = 2727;

	class BBVector3ArrayCountNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYCOUNTNODE__CTOR_OFFSET))(this);
		}
	};
}
