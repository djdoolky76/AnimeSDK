#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::StarSea { class StarSeaManagerV2; }

#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_AD9DDE8B40FE3D90_A75119BA2F2EB75C_OFFSET UNITYSDK_OFFSET(0xCD69580)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_AD9DDE8B40FE3D90_A753E166F179EC54_OFFSET UNITYSDK_OFFSET(0xCD693A0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_AD9DDE8B40FE3D90__CTOR_OFFSET UNITYSDK_OFFSET(0xCD60470)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2_AD9DDE8B40FE3D90_TypeDefinitionIndex = 16178;

	class StarSeaManagerV2_AD9DDE8B40FE3D90 : public ::System::Object
	{
	public:
		::miHoYo::HYG::StarSea::StarSeaManagerV2* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::Entities::Entity BE4BFA8B0F680224; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_AD9DDE8B40FE3D90__CTOR_OFFSET))(this);
		}

		::System::Void A753E166F179EC54(::miHoYo::HYG::Entities::Entity BC41702980BD94F6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_AD9DDE8B40FE3D90_A753E166F179EC54_OFFSET))(this, BC41702980BD94F6);
		}

		::System::Void A75119BA2F2EB75C(::miHoYo::HYG::Entities::Entity F90756D5A99124DB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_AD9DDE8B40FE3D90_A75119BA2F2EB75C_OFFSET))(this, F90756D5A99124DB);
		}
	};
}
