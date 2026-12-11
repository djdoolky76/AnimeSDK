#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTIMEDIARYLEVELCONFIGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD209530)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTimeDiaryLevelConfigNode_TypeDefinitionIndex = 17633;

	class GetBTimeDiaryLevelConfigNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTIMEDIARYLEVELCONFIGNODE__CTOR_OFFSET))(this);
		}
	};
}
