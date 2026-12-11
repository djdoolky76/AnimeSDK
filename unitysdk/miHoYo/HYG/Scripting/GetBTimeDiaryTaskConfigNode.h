#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTIMEDIARYTASKCONFIGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x864BF20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTimeDiaryTaskConfigNode_TypeDefinitionIndex = 285;

	class GetBTimeDiaryTaskConfigNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTIMEDIARYTASKCONFIGNODE__CTOR_OFFSET))(this);
		}
	};
}
