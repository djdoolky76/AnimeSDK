#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_SOPHON_DOWNLOADER_URLNETERROR__CTOR_OFFSET UNITYSDK_OFFSET(0x84F1AC0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_URLNetError_TypeDefinitionIndex = 46831;

	class Downloader_URLNetError : public ::System::Object
	{
	public:
		::System::Int32 error_code; // 0x10
		::System::Int32 internal_error_code; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_URLNETERROR__CTOR_OFFSET))(this);
		}
	};
}
