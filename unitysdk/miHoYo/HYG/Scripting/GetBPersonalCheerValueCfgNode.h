#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPERSONALCHEERVALUECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0EBE30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPersonalCheerValueCfgNode_TypeDefinitionIndex = 6280;

	class GetBPersonalCheerValueCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPERSONALCHEERVALUECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
