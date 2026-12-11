#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMAILCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E5C3A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMailCfgNode_TypeDefinitionIndex = 23190;

	class GetBMailCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMAILCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
