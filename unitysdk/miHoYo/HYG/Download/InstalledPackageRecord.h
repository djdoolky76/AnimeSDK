#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_DOWNLOAD_INSTALLEDPACKAGERECORD__CTOR_OFFSET UNITYSDK_OFFSET(0xC804900)

namespace miHoYo::HYG::Download
{
	inline static constexpr unsigned int InstalledPackageRecord_TypeDefinitionIndex = 14392;

	class InstalledPackageRecord : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::System::Int32 revision; // 0x14
		::System::String* buildId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOWNLOAD_INSTALLEDPACKAGERECORD__CTOR_OFFSET))(this);
		}
	};
}
