#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBITEMECOLOGYVALUECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD8ECC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBItemEcologyValueCfgNode_TypeDefinitionIndex = 10741;

	class GetBItemEcologyValueCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBITEMECOLOGYVALUECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
