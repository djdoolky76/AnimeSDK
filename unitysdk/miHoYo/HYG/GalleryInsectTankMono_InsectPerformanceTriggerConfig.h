#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GalleryInsectTankMono_InsectPerformTargetMode.h"

#define MIHOYO_HYG_GALLERYINSECTTANKMONO_INSECTPERFORMANCETRIGGERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCD269E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryInsectTankMono_InsectPerformanceTriggerConfig_TypeDefinitionIndex = 16108;

	class GalleryInsectTankMono_InsectPerformanceTriggerConfig : public ::System::Object
	{
	public:
		::System::Single triggerRange; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag eventTag; // 0x14
		::System::UInt32 targetConfigId; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag targetEntityTag; // 0x1C
		::System::Single cooldownSeconds; // 0x20
		::miHoYo::HYG::GalleryInsectTankMono_InsectPerformTargetMode targetMode; // 0x24
		::miHoYo::HYG::GameplayTags::GameplayTag eventTagB; // 0x28
		::System::Boolean mutualInstigator; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Single lastTriggerTime; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYINSECTTANKMONO_INSECTPERFORMANCETRIGGERCONFIG__CTOR_OFFSET))(this);
		}
	};
}
