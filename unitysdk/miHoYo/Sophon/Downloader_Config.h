#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/Sophon/Downloader_StaleDns.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::Sophon { class Downloader_CloudConfig; }
namespace MiHoYo::Sophon { class Downloader_NetEnginePolicy; }
namespace System { class String; }

#define MIHOYO_SOPHON_DOWNLOADER_CONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x84F18C0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_Config_TypeDefinitionIndex = 46820;

	class Downloader_Config : public ::System::Object
	{
	public:
		::System::String* appid; // 0x10
		::System::String* env; // 0x18
		::System::String* biz; // 0x20
		::System::String* area; // 0x28
		::System::String* device_id; // 0x30
		::MiHoYo::Sophon::Downloader_StaleDns stale_dns; // 0x38
		::System::Byte _padding0[0x7];
		::MiHoYo::Sophon::Downloader_CloudConfig* cloud_conf; // 0x40
		::System::String* user_agent; // 0x48
		::System::String* network_type; // 0x50
		::System::String* game_version; // 0x58
		::MiHoYo::Sophon::Downloader_NetEnginePolicy* net_engine_policy; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_CONFIG__CTOR_OFFSET))(this);
		}
	};
}
