#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSALEBOXUNLOCKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x98BCA20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSaleBoxUnlockCfgNode_TypeDefinitionIndex = 22046;

	class GetBSaleBoxUnlockCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSALEBOXUNLOCKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
