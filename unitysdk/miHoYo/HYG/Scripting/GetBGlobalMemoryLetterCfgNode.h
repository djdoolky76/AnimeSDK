#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBGLOBALMEMORYLETTERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB12C6D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBGlobalMemoryLetterCfgNode_TypeDefinitionIndex = 6426;

	class GetBGlobalMemoryLetterCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBGLOBALMEMORYLETTERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
