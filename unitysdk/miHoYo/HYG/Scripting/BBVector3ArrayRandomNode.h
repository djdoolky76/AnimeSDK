#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYRANDOMNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCB12000)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayRandomNode_TypeDefinitionIndex = 15395;

	class BBVector3ArrayRandomNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYRANDOMNODE__CTOR_OFFSET))(this);
		}
	};
}
