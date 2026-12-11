#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBARCHPORCOLORCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB1E9C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBArchporColorCfgNode_TypeDefinitionIndex = 4135;

	class GetBArchporColorCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBARCHPORCOLORCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
