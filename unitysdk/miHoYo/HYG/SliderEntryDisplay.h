#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EEntryDisplay.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E0E82C252474EF87;
namespace miHoYo::HYG { class OverrideFloatParameter; }
namespace miHoYo::HYG { class OverrideStringParameter; }

#define MIHOYO_HYG_SLIDERENTRYDISPLAY_GETDISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x9F5A980)
#define MIHOYO_HYG_SLIDERENTRYDISPLAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F5A760)
#define MIHOYO_HYG_SLIDERENTRYDISPLAY_OVERRIDE_OFFSET UNITYSDK_OFFSET(0x9F5A8C0)
#define MIHOYO_HYG_SLIDERENTRYDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x9F5AA20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SliderEntryDisplay_TypeDefinitionIndex = 23503;

	class SliderEntryDisplay : public ::System::Object
	{
	public:
		::miHoYo::HYG::OverrideFloatParameter* min; // 0x10
		::miHoYo::HYG::OverrideFloatParameter* max; // 0x18
		::miHoYo::HYG::OverrideFloatParameter* interval; // 0x20
		::miHoYo::HYG::OverrideFloatParameter* defaultValue; // 0x28
		::miHoYo::HYG::OverrideStringParameter* showFormat; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SLIDERENTRYDISPLAY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SLIDERENTRYDISPLAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Override(::E0E82C252474EF87* B594B17403CE3324)
		{
			return ((::System::Void(*)(::PVOID, ::E0E82C252474EF87*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SLIDERENTRYDISPLAY_OVERRIDE_OFFSET))(this, B594B17403CE3324);
		}

		::miHoYo::HYG::EEntryDisplay GetDisplayType()
		{
			return ((::miHoYo::HYG::EEntryDisplay(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SLIDERENTRYDISPLAY_GETDISPLAYTYPE_OFFSET))(this);
		}
	};
}
