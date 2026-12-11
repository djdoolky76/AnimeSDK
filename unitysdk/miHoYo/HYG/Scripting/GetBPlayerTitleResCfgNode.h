#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLAYERTITLERESCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5C9850)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlayerTitleResCfgNode_TypeDefinitionIndex = 8084;

	class GetBPlayerTitleResCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLAYERTITLERESCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
