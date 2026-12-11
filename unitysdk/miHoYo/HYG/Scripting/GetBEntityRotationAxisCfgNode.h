#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBENTITYROTATIONAXISCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC877040)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEntityRotationAxisCfgNode_TypeDefinitionIndex = 14601;

	class GetBEntityRotationAxisCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBENTITYROTATIONAXISCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
