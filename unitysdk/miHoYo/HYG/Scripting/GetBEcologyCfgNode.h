#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBECOLOGYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CE060)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEcologyCfgNode_TypeDefinitionIndex = 12216;

	class GetBEcologyCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBECOLOGYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
