#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTORECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CBF20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStoreCfgNode_TypeDefinitionIndex = 12204;

	class GetBStoreCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTORECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
