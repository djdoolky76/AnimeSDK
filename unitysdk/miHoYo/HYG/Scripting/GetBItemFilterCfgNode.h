#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBITEMFILTERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD79FE0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBItemFilterCfgNode_TypeDefinitionIndex = 10692;

	class GetBItemFilterCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBITEMFILTERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
