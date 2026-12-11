#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCINNERDRIVECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF40DF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcInnerDriveCfgNode_TypeDefinitionIndex = 5590;

	class GetBNpcInnerDriveCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCINNERDRIVECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
