#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::Sophon { class Downloader_DownloadPolicy; }
namespace MiHoYo::Sophon { class Downloader_RetryPolicy; }

#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x84F1900)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_DownloadConfig_TypeDefinitionIndex = 46823;

	class Downloader_DownloadConfig : public ::System::Object
	{
	public:
		::MiHoYo::Sophon::Downloader_DownloadPolicy* download_policy; // 0x10
		::MiHoYo::Sophon::Downloader_RetryPolicy* retry_policy; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADCONFIG__CTOR_OFFSET))(this);
		}
	};
}
