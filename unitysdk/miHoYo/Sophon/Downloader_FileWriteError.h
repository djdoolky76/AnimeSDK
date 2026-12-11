#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_SOPHON_DOWNLOADER_FILEWRITEERROR__CTOR_OFFSET UNITYSDK_OFFSET(0x84F1AB0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_FileWriteError_TypeDefinitionIndex = 46830;

	class Downloader_FileWriteError : public ::System::Object
	{
	public:
		::System::Int32 error_code; // 0x10
		::System::Int32 sub_error_code; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_FILEWRITEERROR__CTOR_OFFSET))(this);
		}
	};
}
