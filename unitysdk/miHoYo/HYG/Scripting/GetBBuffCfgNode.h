#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBUFFCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA95B10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBuffCfgNode_TypeDefinitionIndex = 9770;

	class GetBBuffCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBUFFCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
