#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLAYERTITLELANGUAGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA80D810)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlayerTitleLanguageCfgNode_TypeDefinitionIndex = 3078;

	class GetBPlayerTitleLanguageCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLAYERTITLELANGUAGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
