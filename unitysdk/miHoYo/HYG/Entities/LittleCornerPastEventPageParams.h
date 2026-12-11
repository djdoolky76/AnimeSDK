#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"

#define MIHOYO_HYG_ENTITIES_LITTLECORNERPASTEVENTPAGEPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD1E10B0)
#define MIHOYO_HYG_ENTITIES_LITTLECORNERPASTEVENTPAGEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xD1E10A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LittleCornerPastEventPageParams_TypeDefinitionIndex = 17584;

	class LittleCornerPastEventPageParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LITTLECORNERPASTEVENTPAGEPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LITTLECORNERPASTEVENTPAGEPARAMS_EXECUTE_OFFSET))(this);
		}
	};
}
