#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/AnimatorAirHitType.h"
#include "unitysdk/MoleMole/Config/AnimatorGroundHitType.h"
#include "unitysdk/MoleMole/Config/AnimatorHitEffect.h"

class GKMDNEFCPIN;

#define GHMOOHMHMPM_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x145E8970)
#define GHMOOHMHMPM_DMFIAJCOOEP_OFFSET UNITYSDK_OFFSET(0x145E8CB0)
#define GHMOOHMHMPM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x145E8840)
#define GHMOOHMHMPM_IDKFOIOGBMH_OFFSET UNITYSDK_OFFSET(0x145E8960)
#define GHMOOHMHMPM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x145E88D0)
#define GHMOOHMHMPM_KNHLHCHKGPE_OFFSET UNITYSDK_OFFSET(0x145E8780)
#define GHMOOHMHMPM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x145E8490)
#define GHMOOHMHMPM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x145E8A10)
#define GHMOOHMHMPM__CCTOR_OFFSET UNITYSDK_OFFSET(0x145E87C0)
#define GHMOOHMHMPM__CTOR_OFFSET UNITYSDK_OFFSET(0x145E8830)

inline static constexpr unsigned int GHMOOHMHMPM_TypeDefinitionIndex = 91802;

class GHMOOHMHMPM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x18; // 0x0
	::GKMDNEFCPIN* _CPJLHKFLLKB_k__BackingField; // 0x20
	::MoleMole::Config::AnimatorGroundHitType BPFIOGPGMFD; // 0x28
	::System::UInt32 PGCDIEAJCHF; // 0x2C
	::System::UInt32 JBFPLKKEJMN; // 0x30
	::System::Boolean JFIHDIBNLEP; // 0x34
	::System::Boolean HHBNEHKHJPL; // 0x35
	::System::Boolean NOHMPIFOIIE; // 0x36
	::System::Byte _padding0[0x1];
	::System::UInt32 PIGFMHLMMBA; // 0x38
	::MoleMole::Config::AnimatorAirHitType KKKNMGBNMEE; // 0x3C
	::MoleMole::Config::AnimatorHitEffect IOLACBDKFIK; // 0x40

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GHMOOHMHMPM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMOOHMHMPM__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMOOHMHMPM_MJPNJNDNLIE_OFFSET))(this);
	}

	::GKMDNEFCPIN* KNHLHCHKGPE()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMOOHMHMPM_KNHLHCHKGPE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMOOHMHMPM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMOOHMHMPM_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void IDKFOIOGBMH(::GKMDNEFCPIN* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + GHMOOHMHMPM_IDKFOIOGBMH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMOOHMHMPM_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 DAOPNPALNBM, ::System::UInt32 PGCDIEAJCHF, ::GKMDNEFCPIN* OGBMFMEKNOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + GHMOOHMHMPM_PJPMNEMEHCJ_OFFSET))(this, DAOPNPALNBM, PGCDIEAJCHF, OGBMFMEKNOE);
	}

	::GKMDNEFCPIN* DMFIAJCOOEP()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMOOHMHMPM_DMFIAJCOOEP_OFFSET))(this);
	}
};
