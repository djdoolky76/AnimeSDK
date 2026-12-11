#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCFAVORSPARKLETTERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCCB3170)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcFavorSparkLetterCfgNode_TypeDefinitionIndex = 15944;

	class GetBNpcFavorSparkLetterCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCFAVORSPARKLETTERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
