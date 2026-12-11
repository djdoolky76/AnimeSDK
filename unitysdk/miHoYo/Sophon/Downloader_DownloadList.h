#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SOPHON_DOWNLOADER_DOWNLOADLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x84F1920)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_DownloadList_TypeDefinitionIndex = 46825;

	class Downloader_DownloadList : public ::System::Object
	{
	public:
		::System::String* root_path; // 0x10
		::System::Boolean enable_pcdn; // 0x18
		::System::Byte _padding0[0x7];
		::System::String* business_tag; // 0x20
		::System::Boolean enable_detail_info; // 0x28
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::System::Object*>* download_items; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_DOWNLOADLIST__CTOR_OFFSET))(this);
		}
	};
}
