#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCRELIVINGAREACFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8C50750)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCreLivingAreaCfgNode_TypeDefinitionIndex = 2123;

	class GetBCreLivingAreaCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCRELIVINGAREACFGNODE__CTOR_OFFSET))(this);
		}
	};
}
