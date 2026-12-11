#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_DOWNLOAD_DOWNLOADREVISIONINFO_READREVISIONFROMFILE_OFFSET UNITYSDK_OFFSET(0xCA9B6B0)
#define MIHOYO_HYG_DOWNLOAD_DOWNLOADREVISIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xCA9B850)

namespace miHoYo::HYG::Download
{
	inline static constexpr unsigned int DownloadRevisionInfo_TypeDefinitionIndex = 1595;

	class DownloadRevisionInfo : public ::System::Object
	{
	public:
		::System::String* branch; // 0x10
		::System::String* suffix; // 0x18
		::System::Int32 revision; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* platform; // 0x28
		::System::String* package_cl; // 0x30
		::System::String* version_file_md5; // 0x38
		::System::Int64 version_file_size; // 0x40
		::System::String* catalog_file_md5; // 0x48
		::System::Int64 catalog_file_size; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOWNLOAD_DOWNLOADREVISIONINFO__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Download::DownloadRevisionInfo* ReadRevisionFromFile(::System::String* F70FDBCF6787E861)
		{
			return ((::miHoYo::HYG::Download::DownloadRevisionInfo*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOWNLOAD_DOWNLOADREVISIONINFO_READREVISIONFROMFILE_OFFSET))(F70FDBCF6787E861);
		}
	};
}
