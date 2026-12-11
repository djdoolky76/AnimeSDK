#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBARCHPORAPPEARCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9AAE810)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBArchporAppearCfgNode_TypeDefinitionIndex = 2268;

	class GetBArchporAppearCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBARCHPORAPPEARCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
