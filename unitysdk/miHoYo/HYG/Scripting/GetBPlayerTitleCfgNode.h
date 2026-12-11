#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLAYERTITLECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA0A0C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlayerTitleCfgNode_TypeDefinitionIndex = 9626;

	class GetBPlayerTitleCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLAYERTITLECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
