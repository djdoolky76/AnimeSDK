#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCAREAIDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC6460F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcAreaIDCfgNode_TypeDefinitionIndex = 13582;

	class GetBNpcAreaIDCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCAREAIDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
