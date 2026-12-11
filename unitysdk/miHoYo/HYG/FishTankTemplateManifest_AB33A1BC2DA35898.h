#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class FishTankTemplateSlot; }

#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_AB33A1BC2DA35898_AC0803C82FC4D8D5_OFFSET UNITYSDK_OFFSET(0xA265BB0)
#define MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_AB33A1BC2DA35898__CTOR_OFFSET UNITYSDK_OFFSET(0xA265A20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankTemplateManifest_AB33A1BC2DA35898_TypeDefinitionIndex = 24309;

	class FishTankTemplateManifest_AB33A1BC2DA35898 : public ::System::Object
	{
	public:
		::System::String* F9DDC8252BE69B4E; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_AB33A1BC2DA35898__CTOR_OFFSET))(this);
		}

		::System::Boolean AC0803C82FC4D8D5(::miHoYo::HYG::FishTankTemplateSlot* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::FishTankTemplateSlot*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEMANIFEST_AB33A1BC2DA35898_AC0803C82FC4D8D5_OFFSET))(this, BFADF3D8BE4A3DE6);
		}
	};
}
