#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLEMIGROUPCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBE8E520)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLeMiGroupCfgNode_TypeDefinitionIndex = 11002;

	class GetBLeMiGroupCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLEMIGROUPCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
