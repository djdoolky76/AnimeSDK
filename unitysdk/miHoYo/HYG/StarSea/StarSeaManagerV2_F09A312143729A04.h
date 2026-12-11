#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcSetStellarSeaStatusRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::StarSea { class StarSeaManagerV2; }

#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_F09A312143729A04_EA85D4899974386E_OFFSET UNITYSDK_OFFSET(0xCD68620)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_F09A312143729A04__CTOR_OFFSET UNITYSDK_OFFSET(0xCD61AC0)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2_F09A312143729A04_TypeDefinitionIndex = 16176;

	class StarSeaManagerV2_F09A312143729A04 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::NpcSetStellarSeaStatusRsp*>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::StarSea::StarSeaManagerV2* BC616BB28EA26010; // 0x18
		::System::UInt32 F342E1E0860FA90A; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_F09A312143729A04__CTOR_OFFSET))(this);
		}

		::System::Void EA85D4899974386E(::Proto::NpcSetStellarSeaStatusRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetStellarSeaStatusRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_F09A312143729A04_EA85D4899974386E_OFFSET))(this, B211F7802949BF11);
		}
	};
}
