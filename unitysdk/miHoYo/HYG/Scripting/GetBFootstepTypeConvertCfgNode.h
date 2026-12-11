#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFOOTSTEPTYPECONVERTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C71AA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFootstepTypeConvertCfgNode_TypeDefinitionIndex = 22649;

	class GetBFootstepTypeConvertCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFOOTSTEPTYPECONVERTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
