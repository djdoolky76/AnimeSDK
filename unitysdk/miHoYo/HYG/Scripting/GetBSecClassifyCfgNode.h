#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSECCLASSIFYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x871BA80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSecClassifyCfgNode_TypeDefinitionIndex = 19134;

	class GetBSecClassifyCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSECCLASSIFYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
