#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOLORUNLOCKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD3F3B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBColorUnlockCfgNode_TypeDefinitionIndex = 5022;

	class GetBColorUnlockCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOLORUNLOCKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
