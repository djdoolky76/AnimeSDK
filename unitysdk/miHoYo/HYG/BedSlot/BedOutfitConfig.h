#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BedSlot/BedOutfitOption.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BEDSLOT_BEDOUTFITCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB519F80)

namespace miHoYo::HYG::BedSlot
{
	inline static constexpr unsigned int BedOutfitConfig_TypeDefinitionIndex = 7778;

	class BedOutfitConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::BedSlot::BedOutfitOption outfitOption; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* putOnConfigIds; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* takeOffPartIds; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* takeOffThidIds; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BEDSLOT_BEDOUTFITCONFIG__CTOR_OFFSET))(this);
		}
	};
}
