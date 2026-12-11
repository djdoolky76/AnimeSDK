#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBOUNCYEFFECTTYPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC2D2860)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBouncyEffectTypeCfgNode_TypeDefinitionIndex = 12223;

	class GetBBouncyEffectTypeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBOUNCYEFFECTTYPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
