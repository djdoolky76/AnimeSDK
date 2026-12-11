#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYREMOVEATSWAPBACKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBAFAE50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBVector3ArrayRemoveAtSwapBackNode_TypeDefinitionIndex = 9906;

	class BBVector3ArrayRemoveAtSwapBackNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBVECTOR3ARRAYREMOVEATSWAPBACKNODE__CTOR_OFFSET))(this);
		}
	};
}
