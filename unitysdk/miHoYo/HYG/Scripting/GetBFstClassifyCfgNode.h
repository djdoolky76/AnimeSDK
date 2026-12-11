#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFSTCLASSIFYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD84C80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFstClassifyCfgNode_TypeDefinitionIndex = 5100;

	class GetBFstClassifyCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFSTCLASSIFYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
