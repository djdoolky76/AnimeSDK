#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTIMEDIARYPAGEICONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC86EF30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTimeDiaryPageIconNode_TypeDefinitionIndex = 14585;

	class GetBTimeDiaryPageIconNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTIMEDIARYPAGEICONNODE__CTOR_OFFSET))(this);
		}
	};
}
