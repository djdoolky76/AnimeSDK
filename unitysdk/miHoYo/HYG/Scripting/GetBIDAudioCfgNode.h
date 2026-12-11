#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBIDAUDIOCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCAA41E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBIDAudioCfgNode_TypeDefinitionIndex = 1618;

	class GetBIDAudioCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBIDAUDIOCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
