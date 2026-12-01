#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGMEMAHOLPB.h"
#include "unitysdk/GPPCFCHKDEO.h"
#include "unitysdk/JBIAOPKIHFC.h"
#include "unitysdk/JEBGMFGGDGD.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/Share/EAvatarShowWeaponType.h"
#include "unitysdk/Share/EAvatarSkillType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BIDPPDNBGMO;
class DHEFNGHKNPN;
class JOLMANHIJKP;
namespace MoleMole { class InLevelAvatarDataItem; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JLIBOFFOHNO_BGHCKAIBHFD_OFFSET UNITYSDK_OFFSET(0x163DF530)
#define JLIBOFFOHNO_BMHIOPGBKMI_OFFSET UNITYSDK_OFFSET(0x163E0A10)
#define JLIBOFFOHNO_CEEDJOCFJJJ_OFFSET UNITYSDK_OFFSET(0x163E13E0)
#define JLIBOFFOHNO_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x163E2180)
#define JLIBOFFOHNO_GEBNKNAMNCL_OFFSET UNITYSDK_OFFSET(0x163E0B00)
#define JLIBOFFOHNO_GMFMAMEGJKM_OFFSET UNITYSDK_OFFSET(0x163E1160)
#define JLIBOFFOHNO_HCIOANGAIHH_OFFSET UNITYSDK_OFFSET(0x163E0B10)
#define JLIBOFFOHNO_HIEIBLMHDLN_OFFSET UNITYSDK_OFFSET(0x163DE5F0)
#define JLIBOFFOHNO_HJBHEDGABEJ_OFFSET UNITYSDK_OFFSET(0x163DFD20)
#define JLIBOFFOHNO_HOIOIIADLFA_OFFSET UNITYSDK_OFFSET(0x163DEC30)
#define JLIBOFFOHNO_IBGGHCEMFFF_OFFSET UNITYSDK_OFFSET(0x163E2130)
#define JLIBOFFOHNO_KCKLPIEPCJL_OFFSET UNITYSDK_OFFSET(0x163E0B90)
#define JLIBOFFOHNO_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x163E1940)
#define JLIBOFFOHNO_KENBIHDJLCE_OFFSET UNITYSDK_OFFSET(0x163DE880)
#define JLIBOFFOHNO_KNNPBCHKCIN_OFFSET UNITYSDK_OFFSET(0x163DECC0)
#define JLIBOFFOHNO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x163DE3E0)
#define JLIBOFFOHNO_MPABOAAFKDC_OFFSET UNITYSDK_OFFSET(0x163DE640)
#define JLIBOFFOHNO_NBJAGECPDMB_OFFSET UNITYSDK_OFFSET(0x163DF9F0)
#define JLIBOFFOHNO_OKBAEONCBOE_OFFSET UNITYSDK_OFFSET(0x163E18A0)
#define JLIBOFFOHNO_PIPOBFKFJHF_OFFSET UNITYSDK_OFFSET(0x163E0070)
#define JLIBOFFOHNO_POPGCLHPOEK_OFFSET UNITYSDK_OFFSET(0x163DE5A0)
#define JLIBOFFOHNO__CTOR_OFFSET UNITYSDK_OFFSET(0x163DE6A0)

inline static constexpr unsigned int JLIBOFFOHNO_TypeDefinitionIndex = 95880;

class JLIBOFFOHNO : public ::FGMEMAHOLPB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* JBNOFMDJJOL; // 0xE8
	::System::Collections::Generic::List_1<::System::Int32>* FDBMMNNKAIL; // 0xF0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* LILJEKGMLFK; // 0xF8
	::System::Collections::Generic::HashSet_1<::System::String*>* FNJHAMJLBKL; // 0x100
	::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Byte>* KEFLBIKPFEG; // 0x108
	::GPPCFCHKDEO OHMLHCIHJMG; // 0x110
	::Share::EAvatarShowWeaponType EOHENECBDNA; // 0x11C
	::GPPCFCHKDEO KOHDNKDFLGH; // 0x120
	::JBIAOPKIHFC IAJFPEKEBGC; // 0x12C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLIBOFFOHNO__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void POPGCLHPOEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_POPGCLHPOEK_OFFSET))(this);
	}

	::System::Void HIEIBLMHDLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_HIEIBLMHDLN_OFFSET))(this);
	}

	::System::Void MPABOAAFKDC(::System::String* BEHPOJDCHPG, ::System::Int32 HKCECHLFECN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_MPABOAAFKDC_OFFSET))(this, BEHPOJDCHPG, HKCECHLFECN);
	}

	::System::Void KENBIHDJLCE(::System::Int32 NDIGDGGJEKA, ::MoleMole::Config::PropertyModifyFunction IIDIGFNFKJK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Config::PropertyModifyFunction))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_KENBIHDJLCE_OFFSET))(this, NDIGDGGJEKA, IIDIGFNFKJK);
	}

	static ::System::Int32 HOIOIIADLFA(::System::Int32 FILEAKDMKOG, ::System::Int32 NDIGDGGJEKA, ::MoleMole::Config::PropertyModifyFunction IIDIGFNFKJK)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::MoleMole::Config::PropertyModifyFunction))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_HOIOIIADLFA_OFFSET))(FILEAKDMKOG, NDIGDGGJEKA, IIDIGFNFKJK);
	}

	::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Byte>* HJBHEDGABEJ(::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Byte>* ABJBMKCJIDA)
	{
		return ((::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Byte>*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Byte>*))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_HJBHEDGABEJ_OFFSET))(this, ABJBMKCJIDA);
	}

	::System::Void PIPOBFKFJHF(::System::Byte NECHFHEOIHB, ::System::Byte POAEHLIDIMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_PIPOBFKFJHF_OFFSET))(this, NECHFHEOIHB, POAEHLIDIMP);
	}

	::System::Void GEBNKNAMNCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_GEBNKNAMNCL_OFFSET))(this);
	}

	::MoleMole::InLevelAvatarDataItem* HCIOANGAIHH()
	{
		return ((::MoleMole::InLevelAvatarDataItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_HCIOANGAIHH_OFFSET))(this);
	}

	::System::Int32 BGHCKAIBHFD(::System::UInt32 FLKCGOPHICL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_BGHCKAIBHFD_OFFSET))(this, FLKCGOPHICL);
	}

	::System::Void NBJAGECPDMB(::System::Int32 IFMAEMCFDEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_NBJAGECPDMB_OFFSET))(this, IFMAEMCFDEB);
	}

	::System::Void KCKLPIEPCJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_KCKLPIEPCJL_OFFSET))(this);
	}

	::System::Void GMFMAMEGJKM(::System::Int32 NDIGDGGJEKA, ::MoleMole::Config::PropertyModifyFunction IIDIGFNFKJK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Config::PropertyModifyFunction))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_GMFMAMEGJKM_OFFSET))(this, NDIGDGGJEKA, IIDIGFNFKJK);
	}

	static ::JOLMANHIJKP* BMHIOPGBKMI(::System::Collections::Generic::List_1<::JOLMANHIJKP*>* GLIDANMHPML, ::System::Byte KJNHNAKJGMP)
	{
		return ((::JOLMANHIJKP*(*)(::System::Collections::Generic::List_1<::JOLMANHIJKP*>*, ::System::Byte))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_BMHIOPGBKMI_OFFSET))(GLIDANMHPML, KJNHNAKJGMP);
	}

	::System::Void CEEDJOCFJJJ(::System::Int32 NDIGDGGJEKA, ::MoleMole::Config::PropertyModifyFunction IIDIGFNFKJK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Config::PropertyModifyFunction))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_CEEDJOCFJJJ_OFFSET))(this, NDIGDGGJEKA, IIDIGFNFKJK);
	}

	::System::Void OKBAEONCBOE(::System::String* JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_OKBAEONCBOE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void KEEAOKKEBJL(::System::UInt32 KLNPEOLMEPD, ::DHEFNGHKNPN* EABOFIEFIDM, ::System::UInt32 NAOOJMBJMCH, ::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single BDKLBPDBMGM, ::System::Int32 AFIGEKDGGDN, ::System::Int32 IAJFPEKEBGC, ::System::Int32 KOHDNKDFLGH, ::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Byte>* KEFLBIKPFEG, ::JEBGMFGGDGD CHLIJHOHMMP, ::MoleMole::Config::CampType AHEHPLEONLF, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* EHLGKHKOFPK, ::System::Collections::Generic::HashSet_1<::System::String*>* FNJHAMJLBKL, ::System::Collections::Generic::HashSet_1<::System::Int32>* JBNOFMDJJOL, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>* MOILNIDNJKG, ::BIDPPDNBGMO* LFNPCFNLHLE, ::Share::EAvatarShowWeaponType EOHENECBDNA, ::System::Int32 NDAEPMDIJHM, ::System::Collections::Generic::List_1<::System::Int32>* IAKBLCJFIPL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::DHEFNGHKNPN*, ::System::UInt32, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Byte>*, ::JEBGMFGGDGD, ::MoleMole::Config::CampType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*, ::System::Collections::Generic::HashSet_1<::System::String*>*, ::System::Collections::Generic::HashSet_1<::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>*, ::BIDPPDNBGMO*, ::Share::EAvatarShowWeaponType, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_KEEAOKKEBJL_OFFSET))(this, KLNPEOLMEPD, EABOFIEFIDM, NAOOJMBJMCH, LHCBBLIBCLL, BDKLBPDBMGM, AFIGEKDGGDN, IAJFPEKEBGC, KOHDNKDFLGH, KEFLBIKPFEG, CHLIJHOHMMP, AHEHPLEONLF, EHLGKHKOFPK, FNJHAMJLBKL, JBNOFMDJJOL, MOILNIDNJKG, LFNPCFNLHLE, EOHENECBDNA, NDAEPMDIJHM, IAKBLCJFIPL);
	}

	::System::Void KNNPBCHKCIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_KNNPBCHKCIN_OFFSET))(this);
	}

	::System::Void IBGGHCEMFFF(::System::Int32 GDPCMLNLHHD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_IBGGHCEMFFF_OFFSET))(this, GDPCMLNLHHD);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLIBOFFOHNO_DDIGBPNLHBD_OFFSET))(this);
	}
};
