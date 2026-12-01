#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HICHOFPNMJK.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define KLEKBAFMIPL_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x197400D0)
#define KLEKBAFMIPL_BBBNINEECCO_OFFSET UNITYSDK_OFFSET(0x19740110)
#define KLEKBAFMIPL_BGEAPAEICCG_OFFSET UNITYSDK_OFFSET(0x19740140)
#define KLEKBAFMIPL_DONIAFCAOAE_OFFSET UNITYSDK_OFFSET(0x1973FF60)
#define KLEKBAFMIPL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1973FED0)
#define KLEKBAFMIPL_EGHPHPBAGMG_OFFSET UNITYSDK_OFFSET(0x197400C0)
#define KLEKBAFMIPL_ICCHBMNDLOF_OFFSET UNITYSDK_OFFSET(0x19740120)
#define KLEKBAFMIPL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19740030)
#define KLEKBAFMIPL_NBPKABGICFG_OFFSET UNITYSDK_OFFSET(0x19740130)
#define KLEKBAFMIPL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1973FF70)
#define KLEKBAFMIPL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1973FD40)
#define KLEKBAFMIPL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1973FE50)
#define KLEKBAFMIPL__CTOR_OFFSET UNITYSDK_OFFSET(0x1973FEC0)

inline static constexpr unsigned int KLEKBAFMIPL_TypeDefinitionIndex = 71195;

class KLEKBAFMIPL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x13; // 0x0
	::HICHOFPNMJK _FLBFGAGHKGC_k__BackingField; // 0x20
	::System::Single _NEPKMLKMNBO_k__BackingField; // 0x24
	::System::Single _DFPFJPMIHKK_k__BackingField; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLEKBAFMIPL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEKBAFMIPL__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEKBAFMIPL_TOSTRING_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEKBAFMIPL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Single DONIAFCAOAE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEKBAFMIPL_DONIAFCAOAE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PPBFFOGFOEO, ::HICHOFPNMJK BALBCLGCNBJ, ::System::Single AJGEIPNHMJD, ::System::Single MKGFMOECJJN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::HICHOFPNMJK, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KLEKBAFMIPL_PJPMNEMEHCJ_OFFSET))(this, PPBFFOGFOEO, BALBCLGCNBJ, AJGEIPNHMJD, MKGFMOECJJN);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEKBAFMIPL_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void EGHPHPBAGMG(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KLEKBAFMIPL_EGHPHPBAGMG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEKBAFMIPL_BAFJFFOCDAC_OFFSET))(this);
	}

	::HICHOFPNMJK BBBNINEECCO()
	{
		return ((::HICHOFPNMJK(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEKBAFMIPL_BBBNINEECCO_OFFSET))(this);
	}

	::System::Single ICCHBMNDLOF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEKBAFMIPL_ICCHBMNDLOF_OFFSET))(this);
	}

	::System::Void NBPKABGICFG(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KLEKBAFMIPL_NBPKABGICFG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BGEAPAEICCG(::HICHOFPNMJK HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::HICHOFPNMJK))((::PBYTE)hIl2Cpp + KLEKBAFMIPL_BGEAPAEICCG_OFFSET))(this, HNKPIJBBEMN);
	}
};
