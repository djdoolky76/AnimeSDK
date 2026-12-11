#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBARCHIVETYPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC180D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBArchiveTypeCfgNode_TypeDefinitionIndex = 4536;

	class GetBArchiveTypeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBARCHIVETYPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
