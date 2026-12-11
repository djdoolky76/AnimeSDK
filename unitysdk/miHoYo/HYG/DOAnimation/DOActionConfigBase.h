#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionDatabaseRecord.h"

#define MIHOYO_HYG_DOANIMATION_DOACTIONCONFIGBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xA681CC0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOActionConfigBase_TypeDefinitionIndex = 25537;

	class DOActionConfigBase : public ::miHoYo::HYG::DOAnimation::DOActionDatabaseRecord
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONCONFIGBASE__CTOR_OFFSET))(this);
		}
	};
}
