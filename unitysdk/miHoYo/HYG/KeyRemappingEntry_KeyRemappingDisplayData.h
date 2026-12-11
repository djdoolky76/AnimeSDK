#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/JoyPadKeyTip.h"
#include "unitysdk/miHoYo/HYG/Input/KeyMouseTip.h"
#include "unitysdk/miHoYo/HYG/EEntryDisplay.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E0E82C252474EF87;
namespace miHoYo::HYG { template <typename T> class OverrideEnumParameter_1; }

#define MIHOYO_HYG_KEYREMAPPINGENTRY_KEYREMAPPINGDISPLAYDATA_GETDISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xB0FF700)
#define MIHOYO_HYG_KEYREMAPPINGENTRY_KEYREMAPPINGDISPLAYDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0FF850)
#define MIHOYO_HYG_KEYREMAPPINGENTRY_KEYREMAPPINGDISPLAYDATA_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xB0FF7A0)
#define MIHOYO_HYG_KEYREMAPPINGENTRY_KEYREMAPPINGDISPLAYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB0FF520)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int KeyRemappingEntry_KeyRemappingDisplayData_TypeDefinitionIndex = 6338;

	class KeyRemappingEntry_KeyRemappingDisplayData : public ::System::Object
	{
	public:
		::miHoYo::HYG::OverrideEnumParameter_1<::miHoYo::HYG::Input::JoyPadKeyTip>* JoyPadKeyTip; // 0x10
		::miHoYo::HYG::OverrideEnumParameter_1<::miHoYo::HYG::Input::KeyMouseTip>* KeyMouseTip; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_KEYREMAPPINGENTRY_KEYREMAPPINGDISPLAYDATA__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::EEntryDisplay GetDisplayType()
		{
			return ((::miHoYo::HYG::EEntryDisplay(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_KEYREMAPPINGENTRY_KEYREMAPPINGDISPLAYDATA_GETDISPLAYTYPE_OFFSET))(this);
		}

		::System::Void Override(::E0E82C252474EF87* B594B17403CE3324)
		{
			return ((::System::Void(*)(::PVOID, ::E0E82C252474EF87*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_KEYREMAPPINGENTRY_KEYREMAPPINGDISPLAYDATA_OVERRIDE_OFFSET))(this, B594B17403CE3324);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_KEYREMAPPINGENTRY_KEYREMAPPINGDISPLAYDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
