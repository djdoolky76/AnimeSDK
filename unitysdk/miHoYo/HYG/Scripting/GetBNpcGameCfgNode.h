#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCGAMECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9BC96D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcGameCfgNode_TypeDefinitionIndex = 22394;

	class GetBNpcGameCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCGAMECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
