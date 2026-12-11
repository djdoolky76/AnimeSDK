#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSPECIALRETURNCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA819200)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSpecialReturnCfgNode_TypeDefinitionIndex = 3107;

	class GetBSpecialReturnCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSPECIALRETURNCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
