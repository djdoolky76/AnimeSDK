#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_SCRIPTING_TIMELIBRARY_GETDELTATIME_OFFSET UNITYSDK_OFFSET(0xC651A30)
#define MIHOYO_HYG_SCRIPTING_TIMELIBRARY_GETTIMESINCESTART_OFFSET UNITYSDK_OFFSET(0xC651A40)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int TimeLibrary_TypeDefinitionIndex = 13614;

	class TimeLibrary : public ::System::Object
	{
	public:
		static ::System::Single GetDeltaTime()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TIMELIBRARY_GETDELTATIME_OFFSET))();
		}

		static ::System::Single GetTimeSinceStart()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TIMELIBRARY_GETTIMESINCESTART_OFFSET))();
		}
	};
}
