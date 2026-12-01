#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"

namespace MoleMole::Battle { class Entity; }

#define INMMGODNDPN_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1A15C7E0)
#define INMMGODNDPN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1A15C660)
#define INMMGODNDPN_KAHDFDLKCMK_OFFSET UNITYSDK_OFFSET(0x1A15C5A0)
#define INMMGODNDPN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1A15C750)
#define INMMGODNDPN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1A15C560)
#define INMMGODNDPN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1A15C6F0)
#define INMMGODNDPN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A15C5E0)
#define INMMGODNDPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1A15C650)

inline static constexpr unsigned int INMMGODNDPN_TypeDefinitionIndex = 55363;

class INMMGODNDPN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x114; // 0x0
	::MoleMole::Battle::Entity* DIPELMKCCAE; // 0x20
	::MoleMole::Config::DamageElementType LKGIFFBNNCA; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INMMGODNDPN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INMMGODNDPN__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INMMGODNDPN_MJPNJNDNLIE_OFFSET))(this);
	}

	::MoleMole::Config::DamageElementType KAHDFDLKCMK()
	{
		return ((::MoleMole::Config::DamageElementType(*)(::PVOID))((::PBYTE)hIl2Cpp + INMMGODNDPN_KAHDFDLKCMK_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INMMGODNDPN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::DamageElementType GIDLPNGMONP, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::DamageElementType, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + INMMGODNDPN_PJPMNEMEHCJ_OFFSET))(this, GIDLPNGMONP, CJAHLONALDK);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INMMGODNDPN_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INMMGODNDPN_DDIGBPNLHBD_OFFSET))(this);
	}
};
