#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSVNRTYPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC71C740)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSvnrTypeCfgNode_TypeDefinitionIndex = 13960;

	class GetBSvnrTypeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSVNRTYPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
