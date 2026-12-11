#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYREMOVEATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD006340)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayRemoveAtNode_TypeDefinitionIndex = 1692;

	class BBVector3ArrayRemoveAtNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYREMOVEATNODE__CTOR_OFFSET))(this);
		}
	};
}
