#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/AnimatorAirHitType.h"
#include "unitysdk/MoleMole/Config/AnimatorGroundHitType.h"
#include "unitysdk/MoleMole/Config/AnimatorHitEffect.h"

class GKMDNEFCPIN;

#define KABPCDGPJKC_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x18F2B540)
#define KABPCDGPJKC_DMFIAJCOOEP_OFFSET UNITYSDK_OFFSET(0x18F2B5F0)
#define KABPCDGPJKC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18F2B4B0)
#define KABPCDGPJKC_IDKFOIOGBMH_OFFSET UNITYSDK_OFFSET(0x18F2B5E0)
#define KABPCDGPJKC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18F2B6F0)
#define KABPCDGPJKC_KNHLHCHKGPE_OFFSET UNITYSDK_OFFSET(0x18F2B3F0)
#define KABPCDGPJKC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18F2B310)
#define KABPCDGPJKC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18F2B600)
#define KABPCDGPJKC__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F2B430)
#define KABPCDGPJKC__CTOR_OFFSET UNITYSDK_OFFSET(0x18F2B4A0)

inline static constexpr unsigned int KABPCDGPJKC_TypeDefinitionIndex = 60900;

class KABPCDGPJKC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x29; // 0x0
	::GKMDNEFCPIN* _CPJLHKFLLKB_k__BackingField; // 0x20
	::System::UInt32 PGCDIEAJCHF; // 0x28
	::System::Boolean HHBNEHKHJPL; // 0x2C
	::System::Boolean NOHMPIFOIIE; // 0x2D
	::System::Byte _padding0[0x2];
	::MoleMole::Config::AnimatorHitEffect IOLACBDKFIK; // 0x30
	::MoleMole::Config::AnimatorAirHitType KKKNMGBNMEE; // 0x34
	::System::UInt32 PIGFMHLMMBA; // 0x38
	::MoleMole::Config::AnimatorGroundHitType BPFIOGPGMFD; // 0x3C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KABPCDGPJKC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KABPCDGPJKC__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KABPCDGPJKC_MJPNJNDNLIE_OFFSET))(this);
	}

	::GKMDNEFCPIN* KNHLHCHKGPE()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + KABPCDGPJKC_KNHLHCHKGPE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KABPCDGPJKC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KABPCDGPJKC_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void IDKFOIOGBMH(::GKMDNEFCPIN* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + KABPCDGPJKC_IDKFOIOGBMH_OFFSET))(this, HNKPIJBBEMN);
	}

	::GKMDNEFCPIN* DMFIAJCOOEP()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + KABPCDGPJKC_DMFIAJCOOEP_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PIGFMHLMMBA, ::System::UInt32 PGCDIEAJCHF, ::GKMDNEFCPIN* OGBMFMEKNOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + KABPCDGPJKC_PJPMNEMEHCJ_OFFSET))(this, PIGFMHLMMBA, PGCDIEAJCHF, OGBMFMEKNOE);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KABPCDGPJKC_KNGGFBIANFE_OFFSET))(this);
	}
};
