#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFAVORINCREASECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBF7EC40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFavorIncreaseCfgNode_TypeDefinitionIndex = 11231;

	class GetBFavorIncreaseCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFAVORINCREASECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
