#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EEntryDisplay.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E0E82C252474EF87;
namespace miHoYo::HYG { class OverrideStringParameter; }

#define MIHOYO_HYG_BUTTONENTRYDISPLAY_GETDISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x9C4EFF0)
#define MIHOYO_HYG_BUTTONENTRYDISPLAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C4EF10)
#define MIHOYO_HYG_BUTTONENTRYDISPLAY_OVERRIDE_OFFSET UNITYSDK_OFFSET(0x9C4EE50)
#define MIHOYO_HYG_BUTTONENTRYDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x9C38DB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ButtonEntryDisplay_TypeDefinitionIndex = 22583;

	class ButtonEntryDisplay : public ::System::Object
	{
	public:
		::miHoYo::HYG::OverrideStringParameter* buttonDescTextId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUTTONENTRYDISPLAY__CTOR_OFFSET))(this);
		}

		::System::Void Override(::E0E82C252474EF87* B594B17403CE3324)
		{
			return ((::System::Void(*)(::PVOID, ::E0E82C252474EF87*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUTTONENTRYDISPLAY_OVERRIDE_OFFSET))(this, B594B17403CE3324);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUTTONENTRYDISPLAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::EEntryDisplay GetDisplayType()
		{
			return ((::miHoYo::HYG::EEntryDisplay(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUTTONENTRYDISPLAY_GETDISPLAYTYPE_OFFSET))(this);
		}
	};
}
