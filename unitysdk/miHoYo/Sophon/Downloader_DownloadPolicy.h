#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADPOLICY__CTOR_OFFSET UNITYSDK_OFFSET(0x84F18D0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_DownloadPolicy_TypeDefinitionIndex = 46821;

	class Downloader_DownloadPolicy : public ::System::Object
	{
	public:
		::System::Int32 buffer_size; // 0x10
		::System::Int32 download_bandwidth; // 0x14
		::System::Int32 concurrent_tasks; // 0x18
		::System::Int32 concurrent_verification_tasks; // 0x1C
		::System::Int32 progress_callback_interval; // 0x20
		::System::Int32 chunk_concurrent_tasks; // 0x24
		::System::Int32 chunk_concurrent_verification_tasks; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADPOLICY__CTOR_OFFSET))(this);
		}
	};
}
