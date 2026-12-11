#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SOPHON_DOWNLOADER_URLRESPONSEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x84F1AD0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_URLResponseInfo_TypeDefinitionIndex = 46832;

	class Downloader_URLResponseInfo : public ::System::Object
	{
	public:
		::System::Int32 http_status_code; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* http_status_text; // 0x18
		::System::String* negotiated_protocol; // 0x20
		::System::String* proxy_server; // 0x28
		::System::Int32 received_byte_count; // 0x30
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* http_header; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_URLRESPONSEINFO__CTOR_OFFSET))(this);
		}
	};
}
