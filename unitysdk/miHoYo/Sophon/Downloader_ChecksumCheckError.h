#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SOPHON_DOWNLOADER_CHECKSUMCHECKERROR__CTOR_OFFSET UNITYSDK_OFFSET(0x84F1AA0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_ChecksumCheckError_TypeDefinitionIndex = 46829;

	class Downloader_ChecksumCheckError : public ::System::Object
	{
	public:
		::System::Int32 error_code; // 0x10
		::System::Int32 sub_error_code; // 0x14
		::System::Int32 internal_error_code; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* message; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_CHECKSUMCHECKERROR__CTOR_OFFSET))(this);
		}
	};
}
