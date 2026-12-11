#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARNPCCREATEPROBCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA4A4A90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStarNPCCreateProbCfgNode_TypeDefinitionIndex = 25037;

	class GetBStarNPCCreateProbCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARNPCCREATEPROBCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
