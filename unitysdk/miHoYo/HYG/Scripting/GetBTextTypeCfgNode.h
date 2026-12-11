#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTEXTTYPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD17730)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTextTypeCfgNode_TypeDefinitionIndex = 10537;

	class GetBTextTypeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTEXTTYPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
