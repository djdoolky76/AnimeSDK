#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCQTENODECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA26B710)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcQteNodeCfgNode_TypeDefinitionIndex = 24328;

	class GetBNpcQteNodeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCQTENODECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
