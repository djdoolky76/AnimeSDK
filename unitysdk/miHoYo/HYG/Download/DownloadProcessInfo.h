#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_DOWNLOAD_DOWNLOADPROCESSINFO_AFTERALLOCATE_OFFSET UNITYSDK_OFFSET(0xB841AD0)
#define MIHOYO_HYG_DOWNLOAD_DOWNLOADPROCESSINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB841BB0)

namespace miHoYo::HYG::Download
{
	inline static constexpr unsigned int DownloadProcessInfo_TypeDefinitionIndex = 9082;

	class DownloadProcessInfo : public ::System::Object
	{
	public:
		::System::String* desc; // 0x10
		::System::String* voiceLanguageFolder; // 0x18
		::System::String* failedTextKey; // 0x20
		::System::Boolean isDownloadingFiles; // 0x28
		::System::Boolean isPreDownload; // 0x29
		::System::Boolean failed; // 0x2A
		::System::Boolean isVoiceTopUp; // 0x2B
		::System::Boolean awaitingConfirmation; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int64 downloadSpeed; // 0x30
		::System::Int64 totalSize; // 0x38
		::System::Single process; // 0x40
		::System::Boolean diskSpaceInsufficient; // 0x44
		::System::Boolean showProcessBar; // 0x45
		::System::Boolean isPackageDownload; // 0x46
		::System::Boolean allComplete; // 0x47
		::System::Int64 downloadedSize; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOWNLOAD_DOWNLOADPROCESSINFO__CTOR_OFFSET))(this);
		}

		::System::Void AfterAllocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOWNLOAD_DOWNLOADPROCESSINFO_AFTERALLOCATE_OFFSET))(this);
		}
	};
}
