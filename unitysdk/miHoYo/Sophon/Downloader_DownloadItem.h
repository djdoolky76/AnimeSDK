#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x84F1910)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_DownloadItem_TypeDefinitionIndex = 46824;

	class Downloader_DownloadItem : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::String* temp_name; // 0x18
		::System::String* url; // 0x20
		::System::String* size; // 0x28
		::System::String* http_header_size; // 0x30
		::System::String* checksum; // 0x38
		::System::String* http_header_checksum; // 0x40
		::System::Int32 checksum_type; // 0x48
		::System::Byte _padding0[0x4];
		::System::String* relative_path; // 0x50
		::System::Int32 priority; // 0x58
		::System::Boolean verify_existing_file; // 0x5C
		::System::Boolean verify_existing_file_only; // 0x5D
		::System::Boolean disable_resume_download; // 0x5E
		::System::Byte _padding1[0x1];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* raw_headers; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADITEM__CTOR_OFFSET))(this);
		}
	};
}
