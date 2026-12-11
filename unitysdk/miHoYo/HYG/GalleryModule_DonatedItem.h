#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_GALLERYMODULE_DONATEDITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xB4DACC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryModule_DonatedItem_TypeDefinitionIndex = 7627;

	class GalleryModule_DonatedItem : public ::System::Object
	{
	public:
		::System::UInt32 colorVariantId; // 0x10
		::System::UInt32 itemCfgId; // 0x14
		::System::UInt64 timestamp; // 0x18
		::System::Double sizeScale; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_DONATEDITEM__CTOR_OFFSET))(this);
		}
	};
}
