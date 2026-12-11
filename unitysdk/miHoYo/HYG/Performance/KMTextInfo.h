#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Localization { class LocalizationString; }

#define MIHOYO_HYG_PERFORMANCE_KMTEXTINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC18F3A0)
#define MIHOYO_HYG_PERFORMANCE_KMTEXTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC18F390)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int KMTextInfo_TypeDefinitionIndex = 11809;

	class KMTextInfo : public ::System::Object
	{
	public:
		::System::String* speaker; // 0x10
		::miHoYo::HYG::Localization::LocalizationString* fakeName; // 0x18
		::miHoYo::HYG::Localization::LocalizationString* content; // 0x20
		::System::UInt32 textGuid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_KMTEXTINFO__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_KMTEXTINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
