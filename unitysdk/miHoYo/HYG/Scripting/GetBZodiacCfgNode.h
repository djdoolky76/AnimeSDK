#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBZODIACCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE01EB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBZodiacCfgNode_TypeDefinitionIndex = 16376;

	class GetBZodiacCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBZODIACCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
