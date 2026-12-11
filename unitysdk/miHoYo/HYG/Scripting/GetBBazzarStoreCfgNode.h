#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBAZZARSTORECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCEAB0B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBazzarStoreCfgNode_TypeDefinitionIndex = 16603;

	class GetBBazzarStoreCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBAZZARSTORECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
