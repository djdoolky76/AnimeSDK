#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PC/OS/HoYoChannelBaseResult.h"

namespace System { class String; }

#define MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWPROFILECARDRESULT_FROMJSON_OFFSET UNITYSDK_OFFSET(0x1404DAC0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWPROFILECARDRESULT_TOJSON_OFFSET UNITYSDK_OFFSET(0x1404DAB0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWPROFILECARDRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x1404DB50)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int HoYoChannelShowProfileCardResult_TypeDefinitionIndex = 45091;

	class HoYoChannelShowProfileCardResult : public ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWPROFILECARDRESULT__CTOR_OFFSET))(this);
		}

		::System::String* ToJson()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWPROFILECARDRESULT_TOJSON_OFFSET))(this);
		}

		static ::MiHoYo::SDK::PC::OS::HoYoChannelShowProfileCardResult* FromJson(::System::String* A218E90267692F4A)
		{
			return ((::MiHoYo::SDK::PC::OS::HoYoChannelShowProfileCardResult*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELSHOWPROFILECARDRESULT_FROMJSON_OFFSET))(A218E90267692F4A);
		}
	};
}
