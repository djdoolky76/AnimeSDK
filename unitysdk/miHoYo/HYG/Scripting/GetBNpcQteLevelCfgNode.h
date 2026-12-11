#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCQTELEVELCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB54DFF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcQteLevelCfgNode_TypeDefinitionIndex = 7884;

	class GetBNpcQteLevelCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCQTELEVELCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
