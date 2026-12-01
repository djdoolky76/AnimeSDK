#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class VideoScreenPlayData;
namespace MoleMole { class IVideoPlayer; }
namespace MoleMole { class MonoWeaponVideoScreenPlayer; }
namespace MoleMole { class ScreenPlayer; }

#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_EKKKNNFDHFC_BDDFPLAHLBB_OFFSET UNITYSDK_OFFSET(0x1726C4F0)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_EKKKNNFDHFC_IPFOLCPHHGP_OFFSET UNITYSDK_OFFSET(0x1726C360)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_EKKKNNFDHFC_OHFOGPJJOKI_OFFSET UNITYSDK_OFFSET(0x1726C410)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_EKKKNNFDHFC_OOBAJGDPEPB_OFFSET UNITYSDK_OFFSET(0x1726C3E0)
#define MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_EKKKNNFDHFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1726C200)

namespace MoleMole
{
	inline static constexpr unsigned int MonoWeaponVideoScreenPlayer_EKKKNNFDHFC_TypeDefinitionIndex = 84094;

	class MonoWeaponVideoScreenPlayer_EKKKNNFDHFC : public ::System::Object
	{
	public:
		::VideoScreenPlayData* OBPGJCCPIGK; // 0x10
		::MoleMole::MonoWeaponVideoScreenPlayer* FNBOEMNMCMG; // 0x18
		::MoleMole::ScreenPlayer* LOOGPKPAEHG; // 0x20
		::System::Boolean APMKLBEABEN; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_EKKKNNFDHFC__CTOR_OFFSET))(this);
		}

		::System::Void IPFOLCPHHGP(::MoleMole::IVideoPlayer* ODLNPKLEJEJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_EKKKNNFDHFC_IPFOLCPHHGP_OFFSET))(this, ODLNPKLEJEJ);
		}

		::System::Void OHFOGPJJOKI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_EKKKNNFDHFC_OHFOGPJJOKI_OFFSET))(this);
		}

		::System::Void OOBAJGDPEPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_EKKKNNFDHFC_OOBAJGDPEPB_OFFSET))(this);
		}

		::System::Void BDDFPLAHLBB(::MoleMole::IVideoPlayer* ODLNPKLEJEJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOWEAPONVIDEOSCREENPLAYER_EKKKNNFDHFC_BDDFPLAHLBB_OFFSET))(this, ODLNPKLEJEJ);
		}
	};
}
