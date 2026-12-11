#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_LUCAHEARTMODULE_E9720504603CCF18_F5F335918727E71F_OFFSET UNITYSDK_OFFSET(0xBB8A730)
#define MIHOYO_HYG_LUCAHEARTMODULE_E9720504603CCF18__CTOR_OFFSET UNITYSDK_OFFSET(0xBB88740)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LucaHeartModule_E9720504603CCF18_TypeDefinitionIndex = 10116;

	class LucaHeartModule_E9720504603CCF18 : public ::System::Object
	{
	public:
		::System::String* B11A22BBCD99411C; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_E9720504603CCF18__CTOR_OFFSET))(this);
		}

		::System::String* F5F335918727E71F()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_E9720504603CCF18_F5F335918727E71F_OFFSET))(this);
		}
	};
}
