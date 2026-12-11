#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_SOPHON_DOWNLOADER_NETENGINEPOLICY__CTOR_OFFSET UNITYSDK_OFFSET(0x84F18B0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_NetEnginePolicy_TypeDefinitionIndex = 46819;

	class Downloader_NetEnginePolicy : public ::System::Object
	{
	public:
		::System::Boolean bypass_proxy; // 0x10
		::System::Boolean enable_throttling; // 0x11
		::System::Boolean enable_pcdn; // 0x12

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_NETENGINEPOLICY__CTOR_OFFSET))(this);
		}
	};
}
