#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_SOPHON_DOWNLOADER_RETRYPOLICY__CTOR_OFFSET UNITYSDK_OFFSET(0x84F18F0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_RetryPolicy_TypeDefinitionIndex = 46822;

	class Downloader_RetryPolicy : public ::System::Object
	{
	public:
		::System::Int32 download_error_retry_times; // 0x10
		::System::Int32 timeout_setting; // 0x14
		::System::Int32 retry_mode; // 0x18
		::System::Int32 max_retry_intervals; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_RETRYPOLICY__CTOR_OFFSET))(this);
		}
	};
}
