#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGROUNDTYPECONVERTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0308A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGroundTypeConvertCfgNode_TypeDefinitionIndex = 23739;

	class GetBGroundTypeConvertCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGROUNDTYPECONVERTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
