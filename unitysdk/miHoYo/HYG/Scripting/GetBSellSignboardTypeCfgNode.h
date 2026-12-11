#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSELLSIGNBOARDTYPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC86B150)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSellSignboardTypeCfgNode_TypeDefinitionIndex = 14566;

	class GetBSellSignboardTypeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSELLSIGNBOARDTYPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
