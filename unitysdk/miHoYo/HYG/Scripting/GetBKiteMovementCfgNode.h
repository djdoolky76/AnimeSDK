#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBKITEMOVEMENTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA6CA980)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBKiteMovementCfgNode_TypeDefinitionIndex = 25697;

	class GetBKiteMovementCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBKITEMOVEMENTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
