#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSUITMAGICCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0DDFF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSuitMagicCfgNode_TypeDefinitionIndex = 23812;

	class GetBSuitMagicCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSUITMAGICCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
