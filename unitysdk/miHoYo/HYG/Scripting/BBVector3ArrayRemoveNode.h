#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYREMOVENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8DACA90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayRemoveNode_TypeDefinitionIndex = 21276;

	class BBVector3ArrayRemoveNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYREMOVENODE__CTOR_OFFSET))(this);
		}
	};
}
