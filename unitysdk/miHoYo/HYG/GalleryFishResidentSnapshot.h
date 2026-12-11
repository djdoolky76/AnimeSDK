#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/SlotArea_Types_SlotAreaType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_GALLERYFISHRESIDENTSNAPSHOT_CREATE_OFFSET UNITYSDK_OFFSET(0xB7EC660)
#define MIHOYO_HYG_GALLERYFISHRESIDENTSNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0xB7EC8E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryFishResidentSnapshot_TypeDefinitionIndex = 8964;

	class GalleryFishResidentSnapshot : public ::System::Object
	{
	public:
		::System::String* residentId; // 0x10
		::System::UInt32 tankId; // 0x18
		::System::UInt32 configId; // 0x1C
		::Proto::SlotArea_Types_SlotAreaType slotType; // 0x20
		::System::Int32 slotId; // 0x24
		::System::Boolean hasColorVariantOverride; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 colorVariantId; // 0x2C
		::System::Single requestedSizeScale; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHRESIDENTSNAPSHOT__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::GalleryFishResidentSnapshot* Create(::System::UInt32 EEE67AB72A1FFE25, ::Proto::SlotArea_Types_SlotAreaType BE2AA4054E0678AD, ::System::Int32 F9DDC8252BE69B4E, ::System::UInt32 A798D77589A1327C, ::System::Boolean F25ADDB91774709B, ::System::UInt32 BE9DCBDC2AB27370, ::System::Single B838DE5E7AC7F7D2)
		{
			return ((::miHoYo::HYG::GalleryFishResidentSnapshot*(*)(::System::UInt32, ::Proto::SlotArea_Types_SlotAreaType, ::System::Int32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHRESIDENTSNAPSHOT_CREATE_OFFSET))(EEE67AB72A1FFE25, BE2AA4054E0678AD, F9DDC8252BE69B4E, A798D77589A1327C, F25ADDB91774709B, BE9DCBDC2AB27370, B838DE5E7AC7F7D2);
		}
	};
}
