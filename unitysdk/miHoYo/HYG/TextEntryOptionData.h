#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EEntryDisplay.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E0E82C252474EF87;
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_TEXTENTRYOPTIONDATA_GETDISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x8BD7320)
#define MIHOYO_HYG_TEXTENTRYOPTIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8BD73C0)
#define MIHOYO_HYG_TEXTENTRYOPTIONDATA_OVERRIDE_OFFSET UNITYSDK_OFFSET(0x8BD74A0)
#define MIHOYO_HYG_TEXTENTRYOPTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8BD72F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TextEntryOptionData_TypeDefinitionIndex = 20750;

	class TextEntryOptionData : public ::System::Object
	{
	public:
		::miHoYo::HYG::Localization::TextMapContent* TextMapContent; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTENTRYOPTIONDATA__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::EEntryDisplay GetDisplayType()
		{
			return ((::miHoYo::HYG::EEntryDisplay(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTENTRYOPTIONDATA_GETDISPLAYTYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTENTRYOPTIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Override(::E0E82C252474EF87* B594B17403CE3324)
		{
			return ((::System::Void(*)(::PVOID, ::E0E82C252474EF87*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTENTRYOPTIONDATA_OVERRIDE_OFFSET))(this, B594B17403CE3324);
		}
	};
}
