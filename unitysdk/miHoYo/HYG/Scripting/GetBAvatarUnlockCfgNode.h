#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBAVATARUNLOCKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE7ED80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBAvatarUnlockCfgNode_TypeDefinitionIndex = 16536;

	class GetBAvatarUnlockCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBAVATARUNLOCKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
