#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"

#define MIHOYO_HYG_ENTITIES_MESSAGEBOARDPAGEPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC9418F0)
#define MIHOYO_HYG_ENTITIES_MESSAGEBOARDPAGEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xC941A40)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MessageBoardPageParams_TypeDefinitionIndex = 14956;

	class MessageBoardPageParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MESSAGEBOARDPAGEPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MESSAGEBOARDPAGEPARAMS_EXECUTE_OFFSET))(this);
		}
	};
}
