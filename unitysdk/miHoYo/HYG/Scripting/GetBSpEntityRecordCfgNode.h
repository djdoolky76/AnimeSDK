#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSPENTITYRECORDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6328C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSpEntityRecordCfgNode_TypeDefinitionIndex = 8277;

	class GetBSpEntityRecordCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSPENTITYRECORDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
