#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StellarSeaCarUpgradeRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EICIsland; }
namespace miHoYo::HYG::StarSea { class StarSeaManagerV2_StarRadarIconData; }

#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xCD684A0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__CTOR_OFFSET UNITYSDK_OFFSET(0xCD684E0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__STELLARSEACARUPGRADEREQ_B__38_0_OFFSET UNITYSDK_OFFSET(0xCD684F0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C___CCTOR_B__332_0_OFFSET UNITYSDK_OFFSET(0xCD68530)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C___CCTOR_B__332_1_OFFSET UNITYSDK_OFFSET(0xCD685A0)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2___c_TypeDefinitionIndex = 16175;

	class StarSeaManagerV2___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::StellarSeaCarUpgradeRsp*>** StaticGet___9__38_0()
		{
			return (::System::Action_1<::Proto::StellarSeaCarUpgradeRsp*>**)Il2CppClass::FromTypeDefinitionIndex(StarSeaManagerV2___c_TypeDefinitionIndex)->GetStaticField(0x10208, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarSeaManagerV2___c_TypeDefinitionIndex)->GetStaticField(0x10210, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__CTOR_OFFSET))(this);
		}

		::System::Void _StellarSeaCarUpgradeReq_b__38_0(::Proto::StellarSeaCarUpgradeRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCarUpgradeRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__STELLARSEACARUPGRADEREQ_B__38_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Int32 __cctor_b__332_0(::miHoYo::HYG::Entities::EICIsland* B2F74ABFCB1811C7, ::miHoYo::HYG::Entities::EICIsland* A3C50090E3D2FDF8)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::EICIsland*, ::miHoYo::HYG::Entities::EICIsland*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C___CCTOR_B__332_0_OFFSET))(this, B2F74ABFCB1811C7, A3C50090E3D2FDF8);
		}

		::System::Int32 __cctor_b__332_1(::miHoYo::HYG::StarSea::StarSeaManagerV2_StarRadarIconData* B2F74ABFCB1811C7, ::miHoYo::HYG::StarSea::StarSeaManagerV2_StarRadarIconData* A3C50090E3D2FDF8)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::StarSea::StarSeaManagerV2_StarRadarIconData*, ::miHoYo::HYG::StarSea::StarSeaManagerV2_StarRadarIconData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C___CCTOR_B__332_1_OFFSET))(this, B2F74ABFCB1811C7, A3C50090E3D2FDF8);
		}
	};
}
