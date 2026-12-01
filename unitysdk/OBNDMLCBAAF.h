#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDKBBELBEL.h"
#include "unitysdk/IFFFLJCEBNL.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }

#define OBNDMLCBAAF_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1488E720)
#define OBNDMLCBAAF_BBGMKJGMKGD_OFFSET UNITYSDK_OFFSET(0x1488D7B0)
#define OBNDMLCBAAF_DLPADCHPFPP_OFFSET UNITYSDK_OFFSET(0x1488E650)
#define OBNDMLCBAAF_EFGKPBOHIEL_OFFSET UNITYSDK_OFFSET(0x1488E750)
#define OBNDMLCBAAF_EPOFHIIELHF_OFFSET UNITYSDK_OFFSET(0x1488D2B0)
#define OBNDMLCBAAF_FOLEBMDNCIA_OFFSET UNITYSDK_OFFSET(0x1488E710)
#define OBNDMLCBAAF_GNDGFAEICCC_OFFSET UNITYSDK_OFFSET(0x1488E560)
#define OBNDMLCBAAF_HIGOGADCDEB_OFFSET UNITYSDK_OFFSET(0x1488E740)
#define OBNDMLCBAAF_HMAHALBGFOE_OFFSET UNITYSDK_OFFSET(0x1488E0E0)
#define OBNDMLCBAAF_IEKBOKLJMMC_OFFSET UNITYSDK_OFFSET(0x1488E760)
#define OBNDMLCBAAF_KMGNJPFILDN_OFFSET UNITYSDK_OFFSET(0x1488E730)
#define OBNDMLCBAAF_LGEBLNHNAEF_OFFSET UNITYSDK_OFFSET(0x1488DC30)
#define OBNDMLCBAAF_MAIAIEADFKI_OFFSET UNITYSDK_OFFSET(0x1488CE30)
#define OBNDMLCBAAF_NPGCHGAMBPN_OFFSET UNITYSDK_OFFSET(0x1488D330)
#define OBNDMLCBAAF_NPKBNBMDIDD_OFFSET UNITYSDK_OFFSET(0x1488D310)
#define OBNDMLCBAAF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1488CD40)
#define OBNDMLCBAAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1488E5F0)

inline static constexpr unsigned int OBNDMLCBAAF_TypeDefinitionIndex = 88120;

class OBNDMLCBAAF : public ::EEDKBBELBEL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNDMLCBAAF__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNDMLCBAAF_TOSTRING_OFFSET))(this);
	}

	::System::Boolean MAIAIEADFKI(::System::String* GJAIDBBKNBF, ::System::Single EOEMIEAGEEH, ::System::Boolean PBIJCKGPODI, ::IFFFLJCEBNL JHIBMHIJKBM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Boolean, ::IFFFLJCEBNL))((::PBYTE)hIl2Cpp + OBNDMLCBAAF_MAIAIEADFKI_OFFSET))(this, GJAIDBBKNBF, EOEMIEAGEEH, PBIJCKGPODI, JHIBMHIJKBM);
	}

	::System::Boolean NPGCHGAMBPN(::System::String* GJAIDBBKNBF, ::System::Boolean EOEMIEAGEEH, ::System::Boolean PBIJCKGPODI, ::IFFFLJCEBNL JHIBMHIJKBM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::IFFFLJCEBNL))((::PBYTE)hIl2Cpp + OBNDMLCBAAF_NPGCHGAMBPN_OFFSET))(this, GJAIDBBKNBF, EOEMIEAGEEH, PBIJCKGPODI, JHIBMHIJKBM);
	}

	::System::Boolean BBGMKJGMKGD(::System::String* GJAIDBBKNBF, ::System::Int32 EOEMIEAGEEH, ::System::Boolean PBIJCKGPODI, ::IFFFLJCEBNL JHIBMHIJKBM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Boolean, ::IFFFLJCEBNL))((::PBYTE)hIl2Cpp + OBNDMLCBAAF_BBGMKJGMKGD_OFFSET))(this, GJAIDBBKNBF, EOEMIEAGEEH, PBIJCKGPODI, JHIBMHIJKBM);
	}

	::System::Boolean LGEBLNHNAEF(::System::String* GJAIDBBKNBF, ::System::String* EOEMIEAGEEH, ::IFFFLJCEBNL JHIBMHIJKBM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::IFFFLJCEBNL))((::PBYTE)hIl2Cpp + OBNDMLCBAAF_LGEBLNHNAEF_OFFSET))(this, GJAIDBBKNBF, EOEMIEAGEEH, JHIBMHIJKBM);
	}

	::System::Boolean HMAHALBGFOE(::System::String* GJAIDBBKNBF, ::IFFFLJCEBNL JHIBMHIJKBM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::IFFFLJCEBNL))((::PBYTE)hIl2Cpp + OBNDMLCBAAF_HMAHALBGFOE_OFFSET))(this, GJAIDBBKNBF, JHIBMHIJKBM);
	}

	::System::Void GNDGFAEICCC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNDMLCBAAF_GNDGFAEICCC_OFFSET))(this);
	}

	::System::Boolean DLPADCHPFPP(::System::String* JHCNJMPAMGC, ::IFFFLJCEBNL HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::IFFFLJCEBNL))((::PBYTE)hIl2Cpp + OBNDMLCBAAF_DLPADCHPFPP_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean FOLEBMDNCIA(::System::String* JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI, ::System::Boolean JCDFFNBNOJL, ::IFFFLJCEBNL KCKPGINALFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Boolean, ::IFFFLJCEBNL))((::PBYTE)hIl2Cpp + OBNDMLCBAAF_FOLEBMDNCIA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNDMLCBAAF_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean KMGNJPFILDN(::System::String* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI, ::System::Boolean JCDFFNBNOJL, ::IFFFLJCEBNL KCKPGINALFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::IFFFLJCEBNL))((::PBYTE)hIl2Cpp + OBNDMLCBAAF_KMGNJPFILDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Boolean NPKBNBMDIDD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNDMLCBAAF_NPKBNBMDIDD_OFFSET))(this);
	}

	static ::System::ValueTuple_2<::System::Boolean, ::System::Boolean> EPOFHIIELHF(::IFFFLJCEBNL JHIBMHIJKBM)
	{
		return ((::System::ValueTuple_2<::System::Boolean, ::System::Boolean>(*)(::IFFFLJCEBNL))((::PBYTE)hIl2Cpp + OBNDMLCBAAF_EPOFHIIELHF_OFFSET))(JHIBMHIJKBM);
	}

	::System::Void HIGOGADCDEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNDMLCBAAF_HIGOGADCDEB_OFFSET))(this);
	}

	::System::Boolean EFGKPBOHIEL(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI, ::System::Boolean JCDFFNBNOJL, ::IFFFLJCEBNL KCKPGINALFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Boolean, ::IFFFLJCEBNL))((::PBYTE)hIl2Cpp + OBNDMLCBAAF_EFGKPBOHIEL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Boolean IEKBOKLJMMC(::System::String* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::IFFFLJCEBNL JCDFFNBNOJL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::IFFFLJCEBNL))((::PBYTE)hIl2Cpp + OBNDMLCBAAF_IEKBOKLJMMC_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
