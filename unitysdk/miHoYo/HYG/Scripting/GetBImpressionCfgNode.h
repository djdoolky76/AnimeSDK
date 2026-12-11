#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBIMPRESSIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC918040)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBImpressionCfgNode_TypeDefinitionIndex = 14873;

	class GetBImpressionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBIMPRESSIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
