#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFIRSTDESCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBC48610)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFirstDesCfgNode_TypeDefinitionIndex = 10364;

	class GetBFirstDesCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFIRSTDESCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
