#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBBESTIEIMPRESSIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD3CF60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBBestieImpressionCfgNode_TypeDefinitionIndex = 5007;

	class GetBBestieImpressionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBBESTIEIMPRESSIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
