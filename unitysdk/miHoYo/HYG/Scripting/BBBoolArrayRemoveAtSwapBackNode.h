#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBBOOLARRAYREMOVEATSWAPBACKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB69560)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBBoolArrayRemoveAtSwapBackNode_TypeDefinitionIndex = 10050;

	class BBBoolArrayRemoveAtSwapBackNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBBOOLARRAYREMOVEATSWAPBACKNODE__CTOR_OFFSET))(this);
		}
	};
}
