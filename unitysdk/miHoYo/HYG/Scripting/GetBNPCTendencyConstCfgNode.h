#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCTENDENCYCONSTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9AC0EF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNPCTendencyConstCfgNode_TypeDefinitionIndex = 2302;

	class GetBNPCTendencyConstCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCTENDENCYCONSTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
