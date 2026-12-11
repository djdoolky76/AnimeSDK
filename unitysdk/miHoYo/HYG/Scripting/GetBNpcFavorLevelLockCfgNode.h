#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCFAVORLEVELLOCKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x86BF240)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcFavorLevelLockCfgNode_TypeDefinitionIndex = 1942;

	class GetBNpcFavorLevelLockCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCFAVORLEVELLOCKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
