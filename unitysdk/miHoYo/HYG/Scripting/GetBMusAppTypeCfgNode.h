#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMUSAPPTYPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCD41140)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMusAppTypeCfgNode_TypeDefinitionIndex = 16141;

	class GetBMusAppTypeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMUSAPPTYPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
