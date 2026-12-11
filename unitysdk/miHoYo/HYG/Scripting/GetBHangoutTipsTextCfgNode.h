#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHANGOUTTIPSTEXTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB9EDD00)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHangoutTipsTextCfgNode_TypeDefinitionIndex = 1125;

	class GetBHangoutTipsTextCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHANGOUTTIPSTEXTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
