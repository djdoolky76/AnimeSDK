#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCODEXFEATUREUNLOCKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x878E6B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCodexFeatureUnlockCfgNode_TypeDefinitionIndex = 19231;

	class GetBCodexFeatureUnlockCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCODEXFEATUREUNLOCKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
