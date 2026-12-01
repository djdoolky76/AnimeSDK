#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/AnimatorAirHitType.h"
#include "unitysdk/MoleMole/Config/AnimatorGroundHitType.h"
#include "unitysdk/MoleMole/Config/AnimatorHitEffect.h"
#include "unitysdk/ADJLOHJKBIO.h"

class GKMDNEFCPIN;

#define CFJLKBBKAAK_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x15ABCB30)
#define CFJLKBBKAAK_DMFIAJCOOEP_OFFSET UNITYSDK_OFFSET(0x15ABCCB0)
#define CFJLKBBKAAK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15ABCA10)
#define CFJLKBBKAAK_IDKFOIOGBMH_OFFSET UNITYSDK_OFFSET(0x15ABCCC0)
#define CFJLKBBKAAK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15ABCAA0)
#define CFJLKBBKAAK_KNHLHCHKGPE_OFFSET UNITYSDK_OFFSET(0x15ABC950)
#define CFJLKBBKAAK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15ABC870)
#define CFJLKBBKAAK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15ABCBD0)
#define CFJLKBBKAAK__CCTOR_OFFSET UNITYSDK_OFFSET(0x15ABC990)
#define CFJLKBBKAAK__CTOR_OFFSET UNITYSDK_OFFSET(0x15ABCA00)

inline static constexpr unsigned int CFJLKBBKAAK_TypeDefinitionIndex = 74422;

class CFJLKBBKAAK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x2B; // 0x0
	::GKMDNEFCPIN* _CPJLHKFLLKB_k__BackingField; // 0x20
	::MoleMole::Config::AnimatorHitEffect IOLACBDKFIK; // 0x28
	::System::UInt32 PIGFMHLMMBA; // 0x2C
	::MoleMole::Config::AnimatorAirHitType KKKNMGBNMEE; // 0x30
	::System::UInt32 PGCDIEAJCHF; // 0x34
	::MoleMole::Config::AnimatorGroundHitType BPFIOGPGMFD; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFJLKBBKAAK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJLKBBKAAK__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJLKBBKAAK_MJPNJNDNLIE_OFFSET))(this);
	}

	::GKMDNEFCPIN* KNHLHCHKGPE()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJLKBBKAAK_KNHLHCHKGPE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJLKBBKAAK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJLKBBKAAK_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJLKBBKAAK_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 NHMDINEBIIF, ::System::UInt32 LLHLALBMALF, ::ADJLOHJKBIO DGCOLOGKACK, ::GKMDNEFCPIN* DJPBONMJBDD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::ADJLOHJKBIO, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + CFJLKBBKAAK_PJPMNEMEHCJ_OFFSET))(this, NHMDINEBIIF, LLHLALBMALF, DGCOLOGKACK, DJPBONMJBDD);
	}

	::GKMDNEFCPIN* DMFIAJCOOEP()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJLKBBKAAK_DMFIAJCOOEP_OFFSET))(this);
	}

	::System::Void IDKFOIOGBMH(::GKMDNEFCPIN* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + CFJLKBBKAAK_IDKFOIOGBMH_OFFSET))(this, HNKPIJBBEMN);
	}
};
