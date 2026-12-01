#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/AnimatorAirHitType.h"
#include "unitysdk/MoleMole/Config/AnimatorGroundHitType.h"
#include "unitysdk/MoleMole/Config/AnimatorHitEffect.h"
#include "unitysdk/ADJLOHJKBIO.h"

class GKMDNEFCPIN;

#define NHPKMGFEKLG_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x152191E0)
#define NHPKMGFEKLG_DMFIAJCOOEP_OFFSET UNITYSDK_OFFSET(0x15219310)
#define NHPKMGFEKLG_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15219070)
#define NHPKMGFEKLG_IDKFOIOGBMH_OFFSET UNITYSDK_OFFSET(0x15219320)
#define NHPKMGFEKLG_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15219280)
#define NHPKMGFEKLG_KNHLHCHKGPE_OFFSET UNITYSDK_OFFSET(0x15218FB0)
#define NHPKMGFEKLG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15218ED0)
#define NHPKMGFEKLG_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15219100)
#define NHPKMGFEKLG__CCTOR_OFFSET UNITYSDK_OFFSET(0x15218FF0)
#define NHPKMGFEKLG__CTOR_OFFSET UNITYSDK_OFFSET(0x15219060)

inline static constexpr unsigned int NHPKMGFEKLG_TypeDefinitionIndex = 49640;

class NHPKMGFEKLG : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x48; // 0x0
	::GKMDNEFCPIN* _CPJLHKFLLKB_k__BackingField; // 0x20
	::System::UInt32 PIGFMHLMMBA; // 0x28
	::System::UInt32 PGCDIEAJCHF; // 0x2C
	::MoleMole::Config::AnimatorAirHitType KKKNMGBNMEE; // 0x30
	::MoleMole::Config::AnimatorGroundHitType BPFIOGPGMFD; // 0x34
	::MoleMole::Config::AnimatorHitEffect IOLACBDKFIK; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHPKMGFEKLG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPKMGFEKLG__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPKMGFEKLG_MJPNJNDNLIE_OFFSET))(this);
	}

	::GKMDNEFCPIN* KNHLHCHKGPE()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPKMGFEKLG_KNHLHCHKGPE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPKMGFEKLG_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 NHMDINEBIIF, ::System::UInt32 LLHLALBMALF, ::ADJLOHJKBIO DGCOLOGKACK, ::GKMDNEFCPIN* DJPBONMJBDD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::ADJLOHJKBIO, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + NHPKMGFEKLG_PJPMNEMEHCJ_OFFSET))(this, NHMDINEBIIF, LLHLALBMALF, DGCOLOGKACK, DJPBONMJBDD);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPKMGFEKLG_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPKMGFEKLG_KNGGFBIANFE_OFFSET))(this);
	}

	::GKMDNEFCPIN* DMFIAJCOOEP()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPKMGFEKLG_DMFIAJCOOEP_OFFSET))(this);
	}

	::System::Void IDKFOIOGBMH(::GKMDNEFCPIN* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + NHPKMGFEKLG_IDKFOIOGBMH_OFFSET))(this, HNKPIJBBEMN);
	}
};
