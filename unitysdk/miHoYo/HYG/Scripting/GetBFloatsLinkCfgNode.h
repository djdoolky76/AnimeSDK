#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFLOATSLINKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD1AA00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFloatsLinkCfgNode_TypeDefinitionIndex = 4977;

	class GetBFloatsLinkCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFLOATSLINKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
