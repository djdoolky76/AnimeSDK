#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKJLAMDFMNF.h"
#include "unitysdk/PKIBFJGHMOE.h"
#include "unitysdk/System/DayOfWeek.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/UnityEngine/UI/Extension/UITimeWidget_TimeShowType.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/DateTimeOffset.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { class TimeZoneInfo; }
namespace System { template <typename T1, typename T2> class Tuple_2; }

#define CHGIJHJEPLE_AFBBMFHGJFE_OFFSET UNITYSDK_OFFSET(0x174BEE40)
#define CHGIJHJEPLE_AGKDMHKDCKG_OFFSET UNITYSDK_OFFSET(0x174C2020)
#define CHGIJHJEPLE_AJNKAMFENNI_OFFSET UNITYSDK_OFFSET(0x174BFA70)
#define CHGIJHJEPLE_AMAHIPDCGPE_OFFSET UNITYSDK_OFFSET(0x174C09E0)
#define CHGIJHJEPLE_BGGGOILJBLB_OFFSET UNITYSDK_OFFSET(0x174BF3A0)
#define CHGIJHJEPLE_BOEMPLLJFCM_OFFSET UNITYSDK_OFFSET(0x174C1190)
#define CHGIJHJEPLE_CFANKLJNADN_OFFSET UNITYSDK_OFFSET(0x174BDC80)
#define CHGIJHJEPLE_CJBMIKPNHLM_OFFSET UNITYSDK_OFFSET(0x174BF120)
#define CHGIJHJEPLE_CJJIKNOJFNP_OFFSET UNITYSDK_OFFSET(0x174C25E0)
#define CHGIJHJEPLE_CMNIPLOAMBD_OFFSET UNITYSDK_OFFSET(0x174BFDF0)
#define CHGIJHJEPLE_CNDCEHPBBDH_OFFSET UNITYSDK_OFFSET(0x174C37A0)
#define CHGIJHJEPLE_DDGBAJEOAAO_OFFSET UNITYSDK_OFFSET(0x174C40E0)
#define CHGIJHJEPLE_DHAMAFKLBNP_1_OFFSET UNITYSDK_OFFSET(0x174C0010)
#define CHGIJHJEPLE_DHAMAFKLBNP_OFFSET UNITYSDK_OFFSET(0x174BF4F0)
#define CHGIJHJEPLE_DNBNCOJDIAA_OFFSET UNITYSDK_OFFSET(0x174C1B60)
#define CHGIJHJEPLE_EEMCOABMHHN_OFFSET UNITYSDK_OFFSET(0x174BE960)
#define CHGIJHJEPLE_EGLHCLODEMO_OFFSET UNITYSDK_OFFSET(0x174C18D0)
#define CHGIJHJEPLE_EJANAKPCDEN_OFFSET UNITYSDK_OFFSET(0x174BE6C0)
#define CHGIJHJEPLE_EJNEFFMPIGE_OFFSET UNITYSDK_OFFSET(0x174BDE60)
#define CHGIJHJEPLE_FAIDLKMFNNB_OFFSET UNITYSDK_OFFSET(0x174C1630)
#define CHGIJHJEPLE_FALOHCEGCEP_OFFSET UNITYSDK_OFFSET(0x174C35C0)
#define CHGIJHJEPLE_FDHOJPNLGLJ_OFFSET UNITYSDK_OFFSET(0x174BF240)
#define CHGIJHJEPLE_FEGOMNGHPLM_OFFSET UNITYSDK_OFFSET(0x174C3A70)
#define CHGIJHJEPLE_FEINMMIAAOJ_OFFSET UNITYSDK_OFFSET(0x174C1760)
#define CHGIJHJEPLE_FEOFDCOPDFJ_1_OFFSET UNITYSDK_OFFSET(0x174C2C50)
#define CHGIJHJEPLE_FEOFDCOPDFJ_OFFSET UNITYSDK_OFFSET(0x174C0400)
#define CHGIJHJEPLE_FGCGMIGNFKM_OFFSET UNITYSDK_OFFSET(0x174C0C30)
#define CHGIJHJEPLE_FMCIIHLEDFI_OFFSET UNITYSDK_OFFSET(0x174C31A0)
#define CHGIJHJEPLE_FMMBDMFLLGB_OFFSET UNITYSDK_OFFSET(0x174BDEB0)
#define CHGIJHJEPLE_FNBBHLDAIFF_OFFSET UNITYSDK_OFFSET(0x174BFB10)
#define CHGIJHJEPLE_GDHMLAJKOHD_OFFSET UNITYSDK_OFFSET(0x174C2CD0)
#define CHGIJHJEPLE_GEJBBHGPPHB_OFFSET UNITYSDK_OFFSET(0x174BFEA0)
#define CHGIJHJEPLE_GHLNLMDLIDC_OFFSET UNITYSDK_OFFSET(0x174BDB70)
#define CHGIJHJEPLE_GKLAKLBGLDA_OFFSET UNITYSDK_OFFSET(0x174BDD30)
#define CHGIJHJEPLE_GNNELCGPAGN_OFFSET UNITYSDK_OFFSET(0x174C3740)
#define CHGIJHJEPLE_GODIFLCFCMK_OFFSET UNITYSDK_OFFSET(0x174BF930)
#define CHGIJHJEPLE_GODMBCKGGGB_OFFSET UNITYSDK_OFFSET(0x174C20A0)
#define CHGIJHJEPLE_HBLHBPPILGK_OFFSET UNITYSDK_OFFSET(0x174C0870)
#define CHGIJHJEPLE_HBPOGHJFOJF_OFFSET UNITYSDK_OFFSET(0x174BE820)
#define CHGIJHJEPLE_HFBNNINFEOJ_1_OFFSET UNITYSDK_OFFSET(0x174BEAD0)
#define CHGIJHJEPLE_HFBNNINFEOJ_OFFSET UNITYSDK_OFFSET(0x174C06B0)
#define CHGIJHJEPLE_HKMCEGNFNCK_OFFSET UNITYSDK_OFFSET(0x174C1120)
#define CHGIJHJEPLE_IFFEJCGGIHA_OFFSET UNITYSDK_OFFSET(0x174C3D80)
#define CHGIJHJEPLE_IKHCLGGAKBN_OFFSET UNITYSDK_OFFSET(0x174C0A90)
#define CHGIJHJEPLE_IMMEGBKEPEJ_OFFSET UNITYSDK_OFFSET(0x174BE430)
#define CHGIJHJEPLE_JALMNHCHPKP_OFFSET UNITYSDK_OFFSET(0x174C3090)
#define CHGIJHJEPLE_JILDKEOLODI_OFFSET UNITYSDK_OFFSET(0x174C3C80)
#define CHGIJHJEPLE_JJMKIMJLBLD_OFFSET UNITYSDK_OFFSET(0x174BF7C0)
#define CHGIJHJEPLE_JKBMGMCGIFF_OFFSET UNITYSDK_OFFSET(0x174C0960)
#define CHGIJHJEPLE_KGKKKMFKCDG_OFFSET UNITYSDK_OFFSET(0x174BEFB0)
#define CHGIJHJEPLE_KGNEBPBOEGG_1_OFFSET UNITYSDK_OFFSET(0x174C2850)
#define CHGIJHJEPLE_KGNEBPBOEGG_OFFSET UNITYSDK_OFFSET(0x174C26B0)
#define CHGIJHJEPLE_KHNMLNPOJNO_OFFSET UNITYSDK_OFFSET(0x174C1CD0)
#define CHGIJHJEPLE_KLNMPMFJGBP_OFFSET UNITYSDK_OFFSET(0x174C1C60)
#define CHGIJHJEPLE_LACOLMMEAAF_OFFSET UNITYSDK_OFFSET(0x174BDFD0)
#define CHGIJHJEPLE_LBHHLPEMMID_OFFSET UNITYSDK_OFFSET(0x174C3540)
#define CHGIJHJEPLE_LCFGPPJCFHA_OFFSET UNITYSDK_OFFSET(0x174BED10)
#define CHGIJHJEPLE_LDFJNJDGJFE_OFFSET UNITYSDK_OFFSET(0x174BF690)
#define CHGIJHJEPLE_LEMJBLKEPGM_OFFSET UNITYSDK_OFFSET(0x174C10B0)
#define CHGIJHJEPLE_LGCFHLOEBAA_OFFSET UNITYSDK_OFFSET(0x174C22C0)
#define CHGIJHJEPLE_LILPIFFHMBM_OFFSET UNITYSDK_OFFSET(0x174BE340)
#define CHGIJHJEPLE_LJEDFIIJLGM_OFFSET UNITYSDK_OFFSET(0x174BE210)
#define CHGIJHJEPLE_MAFOGHPIIBI_OFFSET UNITYSDK_OFFSET(0x174BFC60)
#define CHGIJHJEPLE_MHCJHNHBHFN_OFFSET UNITYSDK_OFFSET(0x174C0DE0)
#define CHGIJHJEPLE_MIFJFMDHPEH_OFFSET UNITYSDK_OFFSET(0x174C4200)
#define CHGIJHJEPLE_MKJCABHGPFM_OFFSET UNITYSDK_OFFSET(0x174C24A0)
#define CHGIJHJEPLE_MLHIIINDALO_OFFSET UNITYSDK_OFFSET(0x174C3BF0)
#define CHGIJHJEPLE_NCAFOKLFEEI_OFFSET UNITYSDK_OFFSET(0x174BF440)
#define CHGIJHJEPLE_NGENHGBCIGN_OFFSET UNITYSDK_OFFSET(0x174C1ED0)
#define CHGIJHJEPLE_OBOFOJNGANA_OFFSET UNITYSDK_OFFSET(0x174BEA10)
#define CHGIJHJEPLE_OGHEBFKGCEM_OFFSET UNITYSDK_OFFSET(0x174C2100)
#define CHGIJHJEPLE_OIKLKCFILOG_OFFSET UNITYSDK_OFFSET(0x174BDE50)
#define CHGIJHJEPLE_OOLANGGHABF_OFFSET UNITYSDK_OFFSET(0x174C42E0)
#define CHGIJHJEPLE_PCNKOKOMIAM_OFFSET UNITYSDK_OFFSET(0x174C3920)
#define CHGIJHJEPLE_PJKOMLNPFFK_OFFSET UNITYSDK_OFFSET(0x174C2E20)
#define CHGIJHJEPLE_PLOHBJANHFF_OFFSET UNITYSDK_OFFSET(0x174C1A50)
#define CHGIJHJEPLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x174BD820)

inline static constexpr unsigned int CHGIJHJEPLE_TypeDefinitionIndex = 58196;

class CHGIJHJEPLE : public ::System::Object
{
public:
	static ::System::TimeZoneInfo** StaticGet_ONNPGPEHJIC()
	{
		return (::System::TimeZoneInfo**)Il2CppClass::FromTypeDefinitionIndex(CHGIJHJEPLE_TypeDefinitionIndex)->GetStaticField(0x43140);
	}
	static ::PKIBFJGHMOE* StaticGet_CLMOGNBFFMP()
	{
		return (::PKIBFJGHMOE*)Il2CppClass::FromTypeDefinitionIndex(CHGIJHJEPLE_TypeDefinitionIndex)->GetStaticField(0x43148);
	}
	static ::System::String** StaticGet_GCLFPKNMLNC()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(CHGIJHJEPLE_TypeDefinitionIndex)->GetStaticField(0x43158);
	}
	static ::System::TimeZoneInfo** StaticGet_GPJHKJOFLDJ()
	{
		return (::System::TimeZoneInfo**)Il2CppClass::FromTypeDefinitionIndex(CHGIJHJEPLE_TypeDefinitionIndex)->GetStaticField(0x43160);
	}
	static ::System::Int32* StaticGet_BBJFHMBEMHI()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CHGIJHJEPLE_TypeDefinitionIndex)->GetStaticField(0x10430);
	}
	static ::System::Single* StaticGet_MIOGJNFKLFK()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(CHGIJHJEPLE_TypeDefinitionIndex)->GetStaticField(0x10434);
	}
	static ::System::TimeSpan* StaticGet_PDCHKMBFIMG()
	{
		return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(CHGIJHJEPLE_TypeDefinitionIndex)->GetStaticField(0x10438);
	}
	static ::System::Int64* StaticGet_NJKEGGBPBPP()
	{
		return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(CHGIJHJEPLE_TypeDefinitionIndex)->GetStaticField(0x10440);
	}
	static ::System::Boolean* StaticGet_MANDPONONFA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CHGIJHJEPLE_TypeDefinitionIndex)->GetStaticField(0x10448);
	}
	static ::System::Boolean* StaticGet_HHNNIOIHOIK()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CHGIJHJEPLE_TypeDefinitionIndex)->GetStaticField(0x10449);
	}
	static ::System::Single* StaticGet__NKPEIJKCCOG_k__BackingField()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(CHGIJHJEPLE_TypeDefinitionIndex)->GetStaticField(0x1044C);
	}
	static ::System::Int64* StaticGet_MEKBNBAEMDK()
	{
		return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(CHGIJHJEPLE_TypeDefinitionIndex)->GetStaticField(0x10450);
	}
	static ::System::Int64* StaticGet_DNBCGODHJBL()
	{
		return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(CHGIJHJEPLE_TypeDefinitionIndex)->GetStaticField(0x10458);
	}
	// static const ::System::Int32 JHMCIFGIHNK = 0x15180; // 0x0
	// static const ::System::Int32 CPCMOOFJFPI = 0x93A80; // 0x0
	// static const ::System::Int32 GCALLEABNON = 0x3C; // 0x0
	// static const ::System::String* KBMPCLKEDID; // 0x0
	// static const ::System::String* DKBDGEMNACF; // 0x0
	// static const ::System::Int64 NGNDNILIFFP = 0x5265C00; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE__CCTOR_OFFSET))();
	}

	static ::System::Double CFANKLJNADN(::System::DateTime HILCHFMJCHO)
	{
		return ((::System::Double(*)(::System::DateTime))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_CFANKLJNADN_OFFSET))(HILCHFMJCHO);
	}

	static ::System::UInt32 OIKLKCFILOG()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_OIKLKCFILOG_OFFSET))();
	}

	static ::System::DateTime EJNEFFMPIGE(::System::String* JGLLHFJGJPN)
	{
		return ((::System::DateTime(*)(::System::String*))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_EJNEFFMPIGE_OFFSET))(JGLLHFJGJPN);
	}

	static ::System::ValueTuple_2<::System::Int32, ::System::Int32> FMMBDMFLLGB()
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_FMMBDMFLLGB_OFFSET))();
	}

	static ::System::DateTime LJEDFIIJLGM(::System::Int32 AJILBAANAAC, ::System::Int32 BPDMPJLMDID, ::System::Int32 MDJKEIBEMAE, ::System::Int32 GOANBBHHAND, ::System::Int32 AOKHIFJHJMO, ::System::Int32 OCFFNINIBGP)
	{
		return ((::System::DateTime(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_LJEDFIIJLGM_OFFSET))(AJILBAANAAC, BPDMPJLMDID, MDJKEIBEMAE, GOANBBHHAND, AOKHIFJHJMO, OCFFNINIBGP);
	}

	static ::System::DateTime LILPIFFHMBM(::System::String* AONNLBOJDED, ::NKJLAMDFMNF IDKOPOBMKAI)
	{
		return ((::System::DateTime(*)(::System::String*, ::NKJLAMDFMNF))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_LILPIFFHMBM_OFFSET))(AONNLBOJDED, IDKOPOBMKAI);
	}

	static ::System::Int64 EJANAKPCDEN(::System::DateTime NBEGCDAHBFN, ::System::TimeZoneInfo* FICACEILEGP)
	{
		return ((::System::Int64(*)(::System::DateTime, ::System::TimeZoneInfo*))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_EJANAKPCDEN_OFFSET))(NBEGCDAHBFN, FICACEILEGP);
	}

	static ::System::DateTimeOffset HBPOGHJFOJF(::System::DateTime NBEGCDAHBFN, ::System::TimeZoneInfo* FICACEILEGP)
	{
		return ((::System::DateTimeOffset(*)(::System::DateTime, ::System::TimeZoneInfo*))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_HBPOGHJFOJF_OFFSET))(NBEGCDAHBFN, FICACEILEGP);
	}

	static ::System::Double GKLAKLBGLDA(::System::DateTime HILCHFMJCHO)
	{
		return ((::System::Double(*)(::System::DateTime))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_GKLAKLBGLDA_OFFSET))(HILCHFMJCHO);
	}

	static ::System::Double EEMCOABMHHN()
	{
		return ((::System::Double(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_EEMCOABMHHN_OFFSET))();
	}

	static ::System::String* OBOFOJNGANA(::System::Int32 PDHFPCLAKJD, ::UnityEngine::UI::Extension::UITimeWidget_TimeShowType FOGMDAHKDOC)
	{
		return ((::System::String*(*)(::System::Int32, ::UnityEngine::UI::Extension::UITimeWidget_TimeShowType))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_OBOFOJNGANA_OFFSET))(PDHFPCLAKJD, FOGMDAHKDOC);
	}

	static ::System::String* LCFGPPJCFHA(::System::TimeSpan MJDJLEKEKMP)
	{
		return ((::System::String*(*)(::System::TimeSpan))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_LCFGPPJCFHA_OFFSET))(MJDJLEKEKMP);
	}

	static ::System::Int64 CJBMIKPNHLM(::System::String* AONNLBOJDED, ::NKJLAMDFMNF IDKOPOBMKAI)
	{
		return ((::System::Int64(*)(::System::String*, ::NKJLAMDFMNF))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_CJBMIKPNHLM_OFFSET))(AONNLBOJDED, IDKOPOBMKAI);
	}

	static ::System::DateTime BGGGOILJBLB(::System::DateTime HILCHFMJCHO)
	{
		return ((::System::DateTime(*)(::System::DateTime))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_BGGGOILJBLB_OFFSET))(HILCHFMJCHO);
	}

	static ::System::Single NCAFOKLFEEI()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_NCAFOKLFEEI_OFFSET))();
	}

	static ::System::Void DHAMAFKLBNP(::System::Int64 DDNBFCKBIED, ::System::Int32 APNNJMINHOB, ::System::Int64 DBNBCPCBFAD)
	{
		return ((::System::Void(*)(::System::Int64, ::System::Int32, ::System::Int64))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_DHAMAFKLBNP_OFFSET))(DDNBFCKBIED, APNNJMINHOB, DBNBCPCBFAD);
	}

	static ::System::String* LDFJNJDGJFE(::System::TimeSpan MJDJLEKEKMP)
	{
		return ((::System::String*(*)(::System::TimeSpan))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_LDFJNJDGJFE_OFFSET))(MJDJLEKEKMP);
	}

	static ::System::DateTime GODIFLCFCMK(::System::Int64 MOPKPKEJLIM)
	{
		return ((::System::DateTime(*)(::System::Int64))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_GODIFLCFCMK_OFFSET))(MOPKPKEJLIM);
	}

	static ::System::DateTime AJNKAMFENNI(::System::DateTime HILCHFMJCHO)
	{
		return ((::System::DateTime(*)(::System::DateTime))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_AJNKAMFENNI_OFFSET))(HILCHFMJCHO);
	}

	static ::System::Int64 FNBBHLDAIFF()
	{
		return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_FNBBHLDAIFF_OFFSET))();
	}

	static ::System::Boolean MAFOGHPIIBI(::System::String* NPEBDKCKMOI, ::System::Int64& LHPBAGCFALE)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Int64&))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_MAFOGHPIIBI_OFFSET))(NPEBDKCKMOI, LHPBAGCFALE);
	}

	static ::System::String* CMNIPLOAMBD(::System::TimeSpan MJDJLEKEKMP)
	{
		return ((::System::String*(*)(::System::TimeSpan))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_CMNIPLOAMBD_OFFSET))(MJDJLEKEKMP);
	}

	static ::System::String* KGKKKMFKCDG(::System::Int32 ONFHHJELJBN)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_KGKKKMFKCDG_OFFSET))(ONFHHJELJBN);
	}

	static ::System::Void DHAMAFKLBNP_1(::System::Int64 ICIEDHDMNBA, ::System::Int32 APNNJMINHOB)
	{
		return ((::System::Void(*)(::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_DHAMAFKLBNP_1_OFFSET))(ICIEDHDMNBA, APNNJMINHOB);
	}

	static ::System::DateTime FEOFDCOPDFJ(::System::DateTime FEBONDALLLI)
	{
		return ((::System::DateTime(*)(::System::DateTime))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_FEOFDCOPDFJ_OFFSET))(FEBONDALLLI);
	}

	static ::System::String* HFBNNINFEOJ(::System::Int64 FODBICKLLDO, ::UnityEngine::UI::Extension::UITimeWidget_TimeShowType FOGMDAHKDOC)
	{
		return ((::System::String*(*)(::System::Int64, ::UnityEngine::UI::Extension::UITimeWidget_TimeShowType))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_HFBNNINFEOJ_OFFSET))(FODBICKLLDO, FOGMDAHKDOC);
	}

	static ::System::Void JKBMGMCGIFF(::System::Int64 LHPBAGCFALE)
	{
		return ((::System::Void(*)(::System::Int64))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_JKBMGMCGIFF_OFFSET))(LHPBAGCFALE);
	}

	static ::System::Boolean AMAHIPDCGPE(::System::Int64 ELICEMHPMFL, ::System::Int64 BIIGNOJKADK, ::System::Int64 FEFLDILBLMD)
	{
		return ((::System::Boolean(*)(::System::Int64, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_AMAHIPDCGPE_OFFSET))(ELICEMHPMFL, BIIGNOJKADK, FEFLDILBLMD);
	}

	static ::System::DateTime IMMEGBKEPEJ(::System::String* AONNLBOJDED)
	{
		return ((::System::DateTime(*)(::System::String*))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_IMMEGBKEPEJ_OFFSET))(AONNLBOJDED);
	}

	static ::System::String* FGCGMIGNFKM(::System::TimeSpan MJDJLEKEKMP)
	{
		return ((::System::String*(*)(::System::TimeSpan))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_FGCGMIGNFKM_OFFSET))(MJDJLEKEKMP);
	}

	static ::System::String* MHCJHNHBHFN(::System::TimeSpan MJDJLEKEKMP)
	{
		return ((::System::String*(*)(::System::TimeSpan))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_MHCJHNHBHFN_OFFSET))(MJDJLEKEKMP);
	}

	static ::System::Int64 HBLHBPPILGK()
	{
		return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_HBLHBPPILGK_OFFSET))();
	}

	static ::System::Int64 HKMCEGNFNCK()
	{
		return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_HKMCEGNFNCK_OFFSET))();
	}

	static ::System::Void BOEMPLLJFCM(::System::Action* PFMDDKMKGOI, ::System::Boolean EBLNPEBNEAC)
	{
		return ((::System::Void(*)(::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_BOEMPLLJFCM_OFFSET))(PFMDDKMKGOI, EBLNPEBNEAC);
	}

	static ::System::Int64 IKHCLGGAKBN(::System::Int64 EIHBILEEGBB, ::System::Int64 KBNNBLFFFMD)
	{
		return ((::System::Int64(*)(::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_IKHCLGGAKBN_OFFSET))(EIHBILEEGBB, KBNNBLFFFMD);
	}

	static ::System::Double FAIDLKMFNNB()
	{
		return ((::System::Double(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_FAIDLKMFNNB_OFFSET))();
	}

	static ::System::Boolean FEINMMIAAOJ(::System::Int32 CCJNIHLDDAJ)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_FEINMMIAAOJ_OFFSET))(CCJNIHLDDAJ);
	}

	static ::System::DateTime EGLHCLODEMO(::System::Int64 GNLLNFFHKMP)
	{
		return ((::System::DateTime(*)(::System::Int64))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_EGLHCLODEMO_OFFSET))(GNLLNFFHKMP);
	}

	static ::System::DateTime PLOHBJANHFF(::System::String* AONNLBOJDED)
	{
		return ((::System::DateTime(*)(::System::String*))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_PLOHBJANHFF_OFFSET))(AONNLBOJDED);
	}

	static ::System::Void DNBNCOJDIAA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_DNBNCOJDIAA_OFFSET))();
	}

	static ::System::Boolean KLNMPMFJGBP(::System::Int64 DLCCGJMMEHD, ::System::Int64 GMGGEJOJLEG, ::System::Int32 MKGAHOGKMMI)
	{
		return ((::System::Boolean(*)(::System::Int64, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_KLNMPMFJGBP_OFFSET))(DLCCGJMMEHD, GMGGEJOJLEG, MKGAHOGKMMI);
	}

	static ::System::Boolean KHNMLNPOJNO(::System::Int32 CCJNIHLDDAJ)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_KHNMLNPOJNO_OFFSET))(CCJNIHLDDAJ);
	}

	static ::System::Void AGKDMHKDCKG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_AGKDMHKDCKG_OFFSET))();
	}

	static ::System::Single GODMBCKGGGB()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_GODMBCKGGGB_OFFSET))();
	}

	static ::System::UInt32 OGHEBFKGCEM()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_OGHEBFKGCEM_OFFSET))();
	}

	static ::System::TimeSpan LGCFHLOEBAA(::System::UInt64 NEBBBKDNFOC)
	{
		return ((::System::TimeSpan(*)(::System::UInt64))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_LGCFHLOEBAA_OFFSET))(NEBBBKDNFOC);
	}

	static ::System::DateTime NGENHGBCIGN()
	{
		return ((::System::DateTime(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_NGENHGBCIGN_OFFSET))();
	}

	static ::System::Tuple_2<::System::Int32, ::System::Int32>* CJJIKNOJFNP(::System::Int32 GOANBBHHAND, ::System::Int32 AOKHIFJHJMO)
	{
		return ((::System::Tuple_2<::System::Int32, ::System::Int32>*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_CJJIKNOJFNP_OFFSET))(GOANBBHHAND, AOKHIFJHJMO);
	}

	static ::System::String* KGNEBPBOEGG(::System::DateTime HILCHFMJCHO)
	{
		return ((::System::String*(*)(::System::DateTime))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_KGNEBPBOEGG_OFFSET))(HILCHFMJCHO);
	}

	static ::System::DateTime FEOFDCOPDFJ_1()
	{
		return ((::System::DateTime(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_FEOFDCOPDFJ_1_OFFSET))();
	}

	static ::System::Boolean PJKOMLNPFFK(::System::String* NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_PJKOMLNPFFK_OFFSET))(NPEBDKCKMOI);
	}

	static ::System::Int64 JALMNHCHPKP()
	{
		return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_JALMNHCHPKP_OFFSET))();
	}

	static ::System::String* AFBBMFHGJFE(::System::Int32 ONFHHJELJBN)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_AFBBMFHGJFE_OFFSET))(ONFHHJELJBN);
	}

	static ::System::TimeSpan FMCIIHLEDFI(::System::DayOfWeek MDJKEIBEMAE, ::System::Int32 OIHIBNMFEMG, ::System::Int32 FFGJHCKLDFF, ::System::Int32 AONNLBOJDED)
	{
		return ((::System::TimeSpan(*)(::System::DayOfWeek, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_FMCIIHLEDFI_OFFSET))(MDJKEIBEMAE, OIHIBNMFEMG, FFGJHCKLDFF, AONNLBOJDED);
	}

	static ::System::String* GEJBBHGPPHB(::System::Int32 ONFHHJELJBN)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_GEJBBHGPPHB_OFFSET))(ONFHHJELJBN);
	}

	static ::System::Int64 LBHHLPEMMID()
	{
		return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_LBHHLPEMMID_OFFSET))();
	}

	static ::System::DateTime FALOHCEGCEP()
	{
		return ((::System::DateTime(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_FALOHCEGCEP_OFFSET))();
	}

	static ::System::Void GNNELCGPAGN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_GNNELCGPAGN_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::DateTime CNDCEHPBBDH(::System::Int64 MOPKPKEJLIM)
	{
		return ((::System::DateTime(*)(::System::Int64))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_CNDCEHPBBDH_OFFSET))(MOPKPKEJLIM);
	}

	static ::System::String* KGNEBPBOEGG_1(::System::Int32 AJILBAANAAC, ::System::Int32 BPDMPJLMDID, ::System::Int32 MDJKEIBEMAE)
	{
		return ((::System::String*(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_KGNEBPBOEGG_1_OFFSET))(AJILBAANAAC, BPDMPJLMDID, MDJKEIBEMAE);
	}

	static ::System::DayOfWeek PCNKOKOMIAM(::System::Int64 CLLNHFLOMOP)
	{
		return ((::System::DayOfWeek(*)(::System::Int64))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_PCNKOKOMIAM_OFFSET))(CLLNHFLOMOP);
	}

	static ::System::Void LACOLMMEAAF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_LACOLMMEAAF_OFFSET))();
	}

	static ::System::String* JJMKIMJLBLD(::System::Int32 ONFHHJELJBN)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_JJMKIMJLBLD_OFFSET))(ONFHHJELJBN);
	}

	static ::System::Int64 GHLNLMDLIDC()
	{
		return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_GHLNLMDLIDC_OFFSET))();
	}

	static ::System::String* FEGOMNGHPLM(::System::TimeSpan MJDJLEKEKMP)
	{
		return ((::System::String*(*)(::System::TimeSpan))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_FEGOMNGHPLM_OFFSET))(MJDJLEKEKMP);
	}

	static ::System::Int64 MLHIIINDALO(::System::Int64 GNLLNFFHKMP)
	{
		return ((::System::Int64(*)(::System::Int64))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_MLHIIINDALO_OFFSET))(GNLLNFFHKMP);
	}

	static ::System::String* JILDKEOLODI(::System::Int32 PDHFPCLAKJD)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_JILDKEOLODI_OFFSET))(PDHFPCLAKJD);
	}

	static ::System::Int64 LEMJBLKEPGM()
	{
		return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_LEMJBLKEPGM_OFFSET))();
	}

	static ::System::DateTime MKJCABHGPFM(::System::Int64 GNLLNFFHKMP)
	{
		return ((::System::DateTime(*)(::System::Int64))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_MKJCABHGPFM_OFFSET))(GNLLNFFHKMP);
	}

	static ::System::Void IFFEJCGGIHA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_IFFEJCGGIHA_OFFSET))();
	}

	static ::System::DateTime GDHMLAJKOHD()
	{
		return ((::System::DateTime(*)())((::PBYTE)hIl2Cpp + CHGIJHJEPLE_GDHMLAJKOHD_OFFSET))();
	}

	static ::System::DateTime DDGBAJEOAAO(::System::Int64 NEBBBKDNFOC)
	{
		return ((::System::DateTime(*)(::System::Int64))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_DDGBAJEOAAO_OFFSET))(NEBBBKDNFOC);
	}

	static ::System::Void MIFJFMDHPEH(::System::Int64 ICIEDHDMNBA, ::System::UInt32 POLDEDMOOLG)
	{
		return ((::System::Void(*)(::System::Int64, ::System::UInt32))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_MIFJFMDHPEH_OFFSET))(ICIEDHDMNBA, POLDEDMOOLG);
	}

	static ::System::Int64 FDHOJPNLGLJ(::System::DateTime NBEGCDAHBFN, ::System::TimeZoneInfo* FICACEILEGP)
	{
		return ((::System::Int64(*)(::System::DateTime, ::System::TimeZoneInfo*))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_FDHOJPNLGLJ_OFFSET))(NBEGCDAHBFN, FICACEILEGP);
	}

	static ::System::Int64 OOLANGGHABF(::System::DayOfWeek MDJKEIBEMAE, ::System::Int32 OIHIBNMFEMG, ::System::Int32 FFGJHCKLDFF, ::System::Int32 AONNLBOJDED)
	{
		return ((::System::Int64(*)(::System::DayOfWeek, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_OOLANGGHABF_OFFSET))(MDJKEIBEMAE, OIHIBNMFEMG, FFGJHCKLDFF, AONNLBOJDED);
	}

	static ::System::String* HFBNNINFEOJ_1(::System::TimeSpan MJDJLEKEKMP, ::UnityEngine::UI::Extension::UITimeWidget_TimeShowType FOGMDAHKDOC)
	{
		return ((::System::String*(*)(::System::TimeSpan, ::UnityEngine::UI::Extension::UITimeWidget_TimeShowType))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_HFBNNINFEOJ_1_OFFSET))(MJDJLEKEKMP, FOGMDAHKDOC);
	}
};
