#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMOTIVEPERSONALITYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCAFDB50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMotivePersonalityCfgNode_TypeDefinitionIndex = 15360;

	class GetBMotivePersonalityCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMOTIVEPERSONALITYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
