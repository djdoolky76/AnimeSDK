#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMOTIVEINTERNALCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB74F810)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMotiveInternalCfgNode_TypeDefinitionIndex = 8645;

	class GetBMotiveInternalCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMOTIVEINTERNALCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
