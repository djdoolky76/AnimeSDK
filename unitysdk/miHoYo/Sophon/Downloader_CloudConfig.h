#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SOPHON_DOWNLOADER_CLOUDCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x84F18A0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int Downloader_CloudConfig_TypeDefinitionIndex = 46818;

	class Downloader_CloudConfig : public ::System::Object
	{
	public:
		::System::String* plat_app; // 0x10
		::System::Int32 client_type; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADER_CLOUDCONFIG__CTOR_OFFSET))(this);
		}
	};
}
