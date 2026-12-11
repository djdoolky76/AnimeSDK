#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::Sophon { class Downloader_ChecksumCheckError; }
namespace MiHoYo::Sophon { class Downloader_FileWriteError; }
namespace MiHoYo::Sophon { class Downloader_URLNetError; }
namespace MiHoYo::Sophon { class Downloader_URLResponseInfo; }
namespace System { class String; }

#define MIHOYO_SOPHON_DOWNLOADER_SINGLETASKCALLBACKMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x84F1AE0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_SingleTaskCallbackModel_TypeDefinitionIndex = 46834;

	class Downloader_SingleTaskCallbackModel : public ::System::Object
	{
	public:
		::System::String* bandwidth_byte; // 0x10
		::MiHoYo::Sophon::Downloader_ChecksumCheckError* checksum_check_error; // 0x18
		::System::Boolean completed; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 current_retry_times; // 0x24
		::System::String* existing_byte_count; // 0x28
		::System::String* size_on_disk; // 0x30
		::MiHoYo::Sophon::Downloader_FileWriteError* file_write_error; // 0x38
		::System::String* group_guid; // 0x40
		::System::String* guid; // 0x48
		::System::Int32 max_retry_times; // 0x50
		::System::Boolean original_file_exist_and_size_identical; // 0x54
		::System::Byte _padding1[0x3];
		::System::String* received_byte_count; // 0x58
		::System::String* remote_address; // 0x60
		::System::String* size; // 0x68
		::System::String* status; // 0x70
		::System::String* url; // 0x78
		::MiHoYo::Sophon::Downloader_URLNetError* url_net_error; // 0x80
		::MiHoYo::Sophon::Downloader_URLResponseInfo* url_response_info; // 0x88
		::System::String* written_speed_byte; // 0x90
		::System::String* written_byte_count; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_SINGLETASKCALLBACKMODEL__CTOR_OFFSET))(this);
		}
	};
}
