#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SOPHON_DOWNLOADER_UPLOADITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x84F19D0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_UploadItem_TypeDefinitionIndex = 46826;

	class Downloader_UploadItem : public ::System::Object
	{
	public:
		::System::String* file_path; // 0x10
		::System::String* file_size; // 0x18
		::System::String* crc32; // 0x20
		::System::Int32 part_size; // 0x28
		::System::Int32 upload_mode; // 0x2C
		::System::Int32 priority; // 0x30
		::System::Boolean force_new_request; // 0x34
		::System::Byte _padding0[0x3];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* raw_headers; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* tags; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* custom_body_headers; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_UPLOADITEM__CTOR_OFFSET))(this);
		}
	};
}
