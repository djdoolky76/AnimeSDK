#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EEntryDisplay.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E0E82C252474EF87;
namespace miHoYo::HYG { class OverrideBoolParameter; }

#define MIHOYO_HYG_SWITCHENTRYDISPLAY_GETDISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x8949760)
#define MIHOYO_HYG_SWITCHENTRYDISPLAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8949800)
#define MIHOYO_HYG_SWITCHENTRYDISPLAY_OVERRIDE_OFFSET UNITYSDK_OFFSET(0x89498E0)
#define MIHOYO_HYG_SWITCHENTRYDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x8949730)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SwitchEntryDisplay_TypeDefinitionIndex = 19836;

	class SwitchEntryDisplay : public ::System::Object
	{
	public:
		::miHoYo::HYG::OverrideBoolParameter* defaultValue; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SWITCHENTRYDISPLAY__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::EEntryDisplay GetDisplayType()
		{
			return ((::miHoYo::HYG::EEntryDisplay(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SWITCHENTRYDISPLAY_GETDISPLAYTYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SWITCHENTRYDISPLAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Override(::E0E82C252474EF87* B594B17403CE3324)
		{
			return ((::System::Void(*)(::PVOID, ::E0E82C252474EF87*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SWITCHENTRYDISPLAY_OVERRIDE_OFFSET))(this, B594B17403CE3324);
		}
	};
}
