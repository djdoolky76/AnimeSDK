#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SOPHON_DOWNLOADER_STATECALLBACKMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x84F1A90)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_StateCallbackModel_TypeDefinitionIndex = 46828;

	class Downloader_StateCallbackModel : public ::System::Object
	{
	public:
		::System::Int32 error_code; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* error_msg; // 0x18
		::System::Boolean init_params_parse; // 0x20
		::System::Boolean config_parse; // 0x21
		::System::Boolean download_list_parse; // 0x22
		::System::Boolean upload_list_parse; // 0x23
		::System::Byte _padding1[0x4];
		::System::String* group_guid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_STATECALLBACKMODEL__CTOR_OFFSET))(this);
		}
	};
}
