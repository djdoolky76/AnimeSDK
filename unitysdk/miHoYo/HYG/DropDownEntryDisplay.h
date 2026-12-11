#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EEntryDisplay.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E0E82C252474EF87;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class BaseEntryOptionData; }
namespace miHoYo::HYG { class OverrideIntParameter; }

#define MIHOYO_HYG_DROPDOWNENTRYDISPLAY_GETDISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xBB476C0)
#define MIHOYO_HYG_DROPDOWNENTRYDISPLAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB46ED0)
#define MIHOYO_HYG_DROPDOWNENTRYDISPLAY_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xBB46FE0)
#define MIHOYO_HYG_DROPDOWNENTRYDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xBB47760)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DropDownEntryDisplay_TypeDefinitionIndex = 10004;

	class DropDownEntryDisplay : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::BaseEntryOptionData*>* availableOptions; // 0x10
		::miHoYo::HYG::OverrideIntParameter* defaultValue; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DROPDOWNENTRYDISPLAY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DROPDOWNENTRYDISPLAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Override(::E0E82C252474EF87* B594B17403CE3324)
		{
			return ((::System::Void(*)(::PVOID, ::E0E82C252474EF87*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DROPDOWNENTRYDISPLAY_OVERRIDE_OFFSET))(this, B594B17403CE3324);
		}

		::miHoYo::HYG::EEntryDisplay GetDisplayType()
		{
			return ((::miHoYo::HYG::EEntryDisplay(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DROPDOWNENTRYDISPLAY_GETDISPLAYTYPE_OFFSET))(this);
		}
	};
}
