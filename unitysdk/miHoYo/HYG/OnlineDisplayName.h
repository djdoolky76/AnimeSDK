#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_ONLINEDISPLAYNAME_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xB9A0210)
#define MIHOYO_HYG_ONLINEDISPLAYNAME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9A02D0)
#define MIHOYO_HYG_ONLINEDISPLAYNAME__CTOR_OFFSET UNITYSDK_OFFSET(0xB9A03B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OnlineDisplayName_TypeDefinitionIndex = 1001;

	class OnlineDisplayName : public ::System::Object
	{
	public:
		::miHoYo::HYG::Localization::TextMapContent* name; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ONLINEDISPLAYNAME__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ONLINEDISPLAYNAME_GETMAINKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ONLINEDISPLAYNAME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
