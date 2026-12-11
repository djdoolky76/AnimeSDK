#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBITEMFAVORCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F2C6E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBItemFavorCfgNode_TypeDefinitionIndex = 23419;

	class GetBItemFavorCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBITEMFAVORCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
