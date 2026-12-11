#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARATHOMECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC87BD30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStaratHomeCfgNode_TypeDefinitionIndex = 14614;

	class GetBStaratHomeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARATHOMECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
