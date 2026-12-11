#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPASSERBYCONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA978920)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPasserByConstantCfgNode_TypeDefinitionIndex = 3691;

	class GetBPasserByConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPASSERBYCONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
