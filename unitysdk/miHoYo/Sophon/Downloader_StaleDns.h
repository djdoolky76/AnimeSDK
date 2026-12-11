#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_StaleDns_TypeDefinitionIndex = 46817;

	struct alignas(4) Downloader_StaleDns
	{
		::System::Boolean enable; // 0x10
	};
}
