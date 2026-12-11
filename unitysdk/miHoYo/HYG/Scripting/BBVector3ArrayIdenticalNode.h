#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYIDENTICALNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB45E580)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayIdenticalNode_TypeDefinitionIndex = 927;

	class BBVector3ArrayIdenticalNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYIDENTICALNODE__CTOR_OFFSET))(this);
		}
	};
}
