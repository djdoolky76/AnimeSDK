#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/SlotArea_Types_SlotAreaType.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_GALLERYMODULE_SLOTLOCATION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB4DD270)
#define MIHOYO_HYG_GALLERYMODULE_SLOTLOCATION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB4DD2F0)
#define MIHOYO_HYG_GALLERYMODULE_SLOTLOCATION__CTOR_OFFSET UNITYSDK_OFFSET(0xB4CF370)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryModule_SlotLocation_TypeDefinitionIndex = 7621;

	class GalleryModule_SlotLocation : public ::System::Object
	{
	public:
		::Proto::SlotArea_Types_SlotAreaType slotType; // 0x10
		::System::Int32 slotId; // 0x14
		::System::UInt32 interactionPointId; // 0x18

		::System::Void _ctor(::System::UInt32 EEE71B55C5218687, ::Proto::SlotArea_Types_SlotAreaType BE2AA4054E0678AD, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::SlotArea_Types_SlotAreaType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SLOTLOCATION__CTOR_OFFSET))(this, EEE71B55C5218687, BE2AA4054E0678AD, F9DDC8252BE69B4E);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SLOTLOCATION_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SLOTLOCATION_GETHASHCODE_OFFSET))(this);
		}
	};
}
