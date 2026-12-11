#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBITEMUSECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xABA7AB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBItemUseCfgNode_TypeDefinitionIndex = 4401;

	class GetBItemUseCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBITEMUSECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
