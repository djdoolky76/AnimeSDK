#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYINSERTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9DFC820)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayInsertNode_TypeDefinitionIndex = 23011;

	class BBVector3ArrayInsertNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYINSERTNODE__CTOR_OFFSET))(this);
		}
	};
}
