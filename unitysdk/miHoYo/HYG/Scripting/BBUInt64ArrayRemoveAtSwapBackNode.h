#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYREMOVEATSWAPBACKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB865920)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBUInt64ArrayRemoveAtSwapBackNode_TypeDefinitionIndex = 9138;

	class BBUInt64ArrayRemoveAtSwapBackNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBUINT64ARRAYREMOVEATSWAPBACKNODE__CTOR_OFFSET))(this);
		}
	};
}
