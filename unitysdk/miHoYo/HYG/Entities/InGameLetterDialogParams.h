#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"

#define MIHOYO_HYG_ENTITIES_INGAMELETTERDIALOGPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xA0DB010)
#define MIHOYO_HYG_ENTITIES_INGAMELETTERDIALOGPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xA0DB160)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InGameLetterDialogParams_TypeDefinitionIndex = 23806;

	class InGameLetterDialogParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INGAMELETTERDIALOGPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INGAMELETTERDIALOGPARAMS_EXECUTE_OFFSET))(this);
		}
	};
}
