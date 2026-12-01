#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDAKHGDENNM_AGENEJPDAAK.h"
#include "unitysdk/ILJBBOLPNBN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/ADGBIONKOMK.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/GOLLGDFLLBE.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/OIKPAELFOIO.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueTuple_2.h"

class DECDFIBNNND;
class GBOAMMPFGHN;
class HDAKHGDENNM_AHMOPDNPBNE;
class LHCKGMBCFNK;
namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace MoleMole { class ZipLineSubSystem; }
namespace MoleMole::Config { class ConfigZipLine_ConfigEnterCollisionCheck; }
namespace MoleMole::Config { class ConfigZipLine_ConfigPreEnterPointSelection; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }

#define HDAKHGDENNM_ADGODFAOCKJ_OFFSET UNITYSDK_OFFSET(0x16875280)
#define HDAKHGDENNM_AKINIFINCKP_OFFSET UNITYSDK_OFFSET(0x1687A440)
#define HDAKHGDENNM_ANNJHLDGMAG_OFFSET UNITYSDK_OFFSET(0x16874B80)
#define HDAKHGDENNM_BKFNMPKDABL_OFFSET UNITYSDK_OFFSET(0x1687D630)
#define HDAKHGDENNM_BMJDKJIAKNO_OFFSET UNITYSDK_OFFSET(0x1687BC80)
#define HDAKHGDENNM_DDECLJCMBCH_OFFSET UNITYSDK_OFFSET(0x16875870)
#define HDAKHGDENNM_DJADACNOLJJ_OFFSET UNITYSDK_OFFSET(0x16875720)
#define HDAKHGDENNM_EAPOKHFBKPK_OFFSET UNITYSDK_OFFSET(0x16874770)
#define HDAKHGDENNM_EHLDJDOAFND_OFFSET UNITYSDK_OFFSET(0x1687BEB0)
#define HDAKHGDENNM_EHMFCPMPOML_OFFSET UNITYSDK_OFFSET(0x16878910)
#define HDAKHGDENNM_EJFJLHEBFKB_OFFSET UNITYSDK_OFFSET(0x16879920)
#define HDAKHGDENNM_ELCBALBMAEP_OFFSET UNITYSDK_OFFSET(0x168755E0)
#define HDAKHGDENNM_ELFFHDFKDKD_OFFSET UNITYSDK_OFFSET(0x16879E40)
#define HDAKHGDENNM_FBAPMCPFPHM_OFFSET UNITYSDK_OFFSET(0x1687D180)
#define HDAKHGDENNM_FELHHHOAFMP_OFFSET UNITYSDK_OFFSET(0x168792C0)
#define HDAKHGDENNM_FFDHFGBHGOO_OFFSET UNITYSDK_OFFSET(0x16877F30)
#define HDAKHGDENNM_GAAGOKBIPBL_OFFSET UNITYSDK_OFFSET(0x16876D40)
#define HDAKHGDENNM_GJOIDFNAINF_OFFSET UNITYSDK_OFFSET(0x1687C0C0)
#define HDAKHGDENNM_GMLMCPODFEF_OFFSET UNITYSDK_OFFSET(0x16879680)
#define HDAKHGDENNM_GOJIFLIABBJ_OFFSET UNITYSDK_OFFSET(0x16875730)
#define HDAKHGDENNM_HAEOMNFCJGM_OFFSET UNITYSDK_OFFSET(0x1687BCA0)
#define HDAKHGDENNM_HCGPAPAGBPG_OFFSET UNITYSDK_OFFSET(0x168782A0)
#define HDAKHGDENNM_HHIOJNMKENG_OFFSET UNITYSDK_OFFSET(0x16878790)
#define HDAKHGDENNM_HIMCNNJBGHM_OFFSET UNITYSDK_OFFSET(0x168792F0)
#define HDAKHGDENNM_HMNDNMEDKLH_OFFSET UNITYSDK_OFFSET(0x1687D2D0)
#define HDAKHGDENNM_HPEIIGDCFLN_OFFSET UNITYSDK_OFFSET(0x168782B0)
#define HDAKHGDENNM_HPMMLBHFONF_OFFSET UNITYSDK_OFFSET(0x16879F30)
#define HDAKHGDENNM_IEHMOJOKDFG_OFFSET UNITYSDK_OFFSET(0x16879F40)
#define HDAKHGDENNM_IHNHGEJFDKH_OFFSET UNITYSDK_OFFSET(0x1687D640)
#define HDAKHGDENNM_ILMCIMAPPFE_OFFSET UNITYSDK_OFFSET(0x1687B740)
#define HDAKHGDENNM_JHNEODEKPKC_OFFSET UNITYSDK_OFFSET(0x1687D170)
#define HDAKHGDENNM_JKGFEKELFBP_OFFSET UNITYSDK_OFFSET(0x16876E90)
#define HDAKHGDENNM_JPNFFEFDMPO_OFFSET UNITYSDK_OFFSET(0x16876FB0)
#define HDAKHGDENNM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1687BF00)
#define HDAKHGDENNM_KDDFCJIDPNE_OFFSET UNITYSDK_OFFSET(0x1687B3C0)
#define HDAKHGDENNM_KDFDLIFDHBF_OFFSET UNITYSDK_OFFSET(0x1687C7D0)
#define HDAKHGDENNM_KELBANLBGGD_OFFSET UNITYSDK_OFFSET(0x168792E0)
#define HDAKHGDENNM_KICDNMFEAHG_OFFSET UNITYSDK_OFFSET(0x1687D160)
#define HDAKHGDENNM_KIFPPHHOAPG_OFFSET UNITYSDK_OFFSET(0x16879F20)
#define HDAKHGDENNM_LHDMJGOGIOC_OFFSET UNITYSDK_OFFSET(0x16878640)
#define HDAKHGDENNM_LKFCOOHEFBC_OFFSET UNITYSDK_OFFSET(0x16878630)
#define HDAKHGDENNM_OBIBEGJMAJD_OFFSET UNITYSDK_OFFSET(0x16874C30)
#define HDAKHGDENNM_OEGGHOHEIOI_OFFSET UNITYSDK_OFFSET(0x16874CA0)
#define HDAKHGDENNM_OGBDPEANOFF_OFFSET UNITYSDK_OFFSET(0x16879210)
#define HDAKHGDENNM_OGLPKCJCAIO_OFFSET UNITYSDK_OFFSET(0x1687A410)
#define HDAKHGDENNM_OJNGLGIDNHL_OFFSET UNITYSDK_OFFSET(0x1687D150)
#define HDAKHGDENNM_PCIGLIGMNNI_OFFSET UNITYSDK_OFFSET(0x1687A5B0)
#define HDAKHGDENNM_PPAGKPAODKG_OFFSET UNITYSDK_OFFSET(0x1687CA90)
#define HDAKHGDENNM__CCTOR_OFFSET UNITYSDK_OFFSET(0x16874570)
#define HDAKHGDENNM__CTOR_OFFSET UNITYSDK_OFFSET(0x16874410)

inline static constexpr unsigned int HDAKHGDENNM_TypeDefinitionIndex = 55090;

class HDAKHGDENNM : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_IJBAPAJAGOA()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x107B0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_LNJEOFODPOH()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x107B8);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_HIKGHGAKFBG()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x107C0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_ILNCLGLJMIG()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x107C8);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_ANPOAFBHCKE()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x107D0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_JHNCGCHLAPI()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x107D8);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_GDKMOFOCLIN()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x107E0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_NOFLKDKKBGC()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x107E8);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_FLIBMBOAJDB()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x107F0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_FJBEHCFDBPP()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x107F8);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_NECJJLIIHBJ()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x10800);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_KNKLNNKLOFE()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x10808);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_FOIPEMDCKLD()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x10810);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_PLKDDPGCNNK()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x10818);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_DLKELILNMPN()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x10820);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_ILCININAFLD()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x10828);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_IFPJCACEOMD()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x10830);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_FKBPAFHCLEG()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x10838);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_OODIOHKOJEI()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x10840);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_NHONJDAHAPG()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x10848);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_FFNIBHIJLHO()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HDAKHGDENNM_TypeDefinitionIndex)->GetStaticField(0x10850);
	}
	// static const ::System::Int32 IKOECMFHJAK = 0x1; // 0x0
	// static const ::System::Int32 EBAJGECCCMA = 0x2; // 0x0
	// static const ::System::Int32 HDNCPHEJCEB = 0x3; // 0x0
	// static const ::System::Int32 PBBMHOGAHEK = 0x2; // 0x0
	// static const ::System::Int32 AOBHMMEEJAM = 0x8; // 0x0
	// static const ::System::Single GJMBAKAGPCG; // 0x0
	// static const ::System::Single JOPMDGMOANJ; // 0x0
	// static const ::System::Single JDAFODNJHAC; // 0x0
	// static const ::System::Int32 IMBBGGJPDFL = 0x5; // 0x0
	// static const ::System::Single EOJEHICHPJF; // 0x0
	::System::Collections::Generic::List_1<::FluffyUnderware::Curvy::CurvySpline*>* MPHAANBDHDH; // 0x10
	::MoleMole::ZipLineSubSystem* _HAMHGNOIGJF_k__BackingField; // 0x18
	::ILJBBOLPNBN MGJHKNFLJEP; // 0x20
	::FluffyUnderware::Curvy::CurvySpline* PGOGLKNDIOF; // 0x30
	::LHCKGMBCFNK* NDMJLEIMHHO; // 0x38
	::GBOAMMPFGHN* JCKKJGBLKOH; // 0x40
	::Il2CppArray<::UnityEngine::RaycastHit>* MLBOBNLGHGF; // 0x48
	::HDAKHGDENNM_AHMOPDNPBNE* JGMKGHEFJCG; // 0x50
	::System::Single LFPNIODHNNL; // 0x58
	::System::Int32 FHGMOEMPHNB; // 0x5C
	::System::Int32 CNCPDBKCCPB; // 0x60
	::System::Boolean _LMBJCMOALMA_k__BackingField; // 0x64
	::System::Boolean NGNHKJNNMDN; // 0x65
	::System::Boolean _FEDKGHNLKDJ_k__BackingField; // 0x66
	::System::Byte _padding0[0x1];
	::UnityEngine::Quaternion LGIIDAMGHKG; // 0x68
	::UnityEngine::Vector3 FIGJPIHECFF; // 0x78
	::System::Single FHJCFDPKFCF; // 0x84
	::System::Single _CNBBBLNGEHF_k__BackingField; // 0x88
	::System::Int32 _LJHHHKALAHF_k__BackingField; // 0x8C
	::System::Int32 ONKBNOKFABF; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDAKHGDENNM__CCTOR_OFFSET))();
	}

	::System::Void EAPOKHFBKPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_EAPOKHFBKPK_OFFSET))(this);
	}

	::System::Void OBIBEGJMAJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_OBIBEGJMAJD_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::Nullable_1<::GOLLGDFLLBE>, ::System::Nullable_1<::GOLLGDFLLBE>> OEGGHOHEIOI(::System::Single FOONGOIJFEL, ::System::Nullable_1<::GOLLGDFLLBE> HLDMIHGLPGE, ::System::Nullable_1<::GOLLGDFLLBE> PFIFOMKFEEE, ::System::Nullable_1<::GOLLGDFLLBE> BCEEJJJIJJO, ::System::Nullable_1<::GOLLGDFLLBE> FOAGNCHCBAB)
	{
		return ((::System::ValueTuple_2<::System::Nullable_1<::GOLLGDFLLBE>, ::System::Nullable_1<::GOLLGDFLLBE>>(*)(::PVOID, ::System::Single, ::System::Nullable_1<::GOLLGDFLLBE>, ::System::Nullable_1<::GOLLGDFLLBE>, ::System::Nullable_1<::GOLLGDFLLBE>, ::System::Nullable_1<::GOLLGDFLLBE>))((::PBYTE)hIl2Cpp + HDAKHGDENNM_OEGGHOHEIOI_OFFSET))(this, FOONGOIJFEL, HLDMIHGLPGE, PFIFOMKFEEE, BCEEJJJIJJO, FOAGNCHCBAB);
	}

	::System::Single ELCBALBMAEP(::UnityEngine::Vector3 JOMFADIEDAC, ::UnityEngine::Vector3 ENBLAGLEMGD, ::UnityEngine::Vector3 IELCDLNDHJN)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HDAKHGDENNM_ELCBALBMAEP_OFFSET))(this, JOMFADIEDAC, ENBLAGLEMGD, IELCDLNDHJN);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FluffyUnderware::Curvy::CurvySpline*>* DJADACNOLJJ()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FluffyUnderware::Curvy::CurvySpline*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_DJADACNOLJJ_OFFSET))(this);
	}

	::System::Void GOJIFLIABBJ(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HDAKHGDENNM_GOJIFLIABBJ_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void DDECLJCMBCH(::System::Nullable_1<::System::Single> AEJHBFDPKGM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + HDAKHGDENNM_DDECLJCMBCH_OFFSET))(this, AEJHBFDPKGM);
	}

	::System::Void JKGFEKELFBP(::DECDFIBNNND* CJMDGBOLAMK, ::HDAKHGDENNM_AGENEJPDAAK NKEKHKDPNKD, ::Unity::Profiling::ProfilerMarker HPPJBNIPOJH)
	{
		return ((::System::Void(*)(::PVOID, ::DECDFIBNNND*, ::HDAKHGDENNM_AGENEJPDAAK, ::Unity::Profiling::ProfilerMarker))((::PBYTE)hIl2Cpp + HDAKHGDENNM_JKGFEKELFBP_OFFSET))(this, CJMDGBOLAMK, NKEKHKDPNKD, HPPJBNIPOJH);
	}

	::MoleMole::ZipLineSubSystem* HCGPAPAGBPG()
	{
		return ((::MoleMole::ZipLineSubSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_HCGPAPAGBPG_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 HPEIIGDCFLN(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + HDAKHGDENNM_HPEIIGDCFLN_OFFSET))(GKLLGGAELNG);
	}

	::System::Void LKFCOOHEFBC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HDAKHGDENNM_LKFCOOHEFBC_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 LHDMJGOGIOC()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_LHDMJGOGIOC_OFFSET))(this);
	}

	::System::Void HHIOJNMKENG(::System::Single IOPBLOPGHGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HDAKHGDENNM_HHIOJNMKENG_OFFSET))(this, IOPBLOPGHGC);
	}

	::ILJBBOLPNBN ANNJHLDGMAG(::FluffyUnderware::Curvy::CurvySpline* EHEDGKFKKNM)
	{
		return ((::ILJBBOLPNBN(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + HDAKHGDENNM_ANNJHLDGMAG_OFFSET))(this, EHEDGKFKKNM);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ADGBIONKOMK>* FELHHHOAFMP()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ADGBIONKOMK>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_FELHHHOAFMP_OFFSET))(this);
	}

	::System::Void KELBANLBGGD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDAKHGDENNM_KELBANLBGGD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single HIMCNNJBGHM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_HIMCNNJBGHM_OFFSET))(this);
	}

	::System::Void OGBDPEANOFF(::System::Single JIFKLPMPILA, ::System::Boolean PLLKPHJAIAN, ::System::Nullable_1<::System::Single> AEJHBFDPKGM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + HDAKHGDENNM_OGBDPEANOFF_OFFSET))(this, JIFKLPMPILA, PLLKPHJAIAN, AEJHBFDPKGM);
	}

	::System::Void EJFJLHEBFKB(::System::Single JIFKLPMPILA, ::System::Boolean KLHFIJJAANJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + HDAKHGDENNM_EJFJLHEBFKB_OFFSET))(this, JIFKLPMPILA, KLHFIJJAANJ);
	}

	::System::Void KIFPPHHOAPG(::MoleMole::ZipLineSubSystem* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ZipLineSubSystem*))((::PBYTE)hIl2Cpp + HDAKHGDENNM_KIFPPHHOAPG_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 GAAGOKBIPBL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_GAAGOKBIPBL_OFFSET))(this);
	}

	::System::Int32 HPMMLBHFONF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_HPMMLBHFONF_OFFSET))(this);
	}

	::System::Void EHMFCPMPOML(::DECDFIBNNND* CJMDGBOLAMK)
	{
		return ((::System::Void(*)(::PVOID, ::DECDFIBNNND*))((::PBYTE)hIl2Cpp + HDAKHGDENNM_EHMFCPMPOML_OFFSET))(this, CJMDGBOLAMK);
	}

	::UnityEngine::Camera* ELFFHDFKDKD()
	{
		return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_ELFFHDFKDKD_OFFSET))(this);
	}

	static ::System::Nullable_1<::GOLLGDFLLBE> ADGODFAOCKJ(::System::Single HPKFPKFPPOM, ::System::Nullable_1<::GOLLGDFLLBE> KDBIFBDDHNL, ::System::Nullable_1<::GOLLGDFLLBE> EFFLEJIGNMG, ::System::Nullable_1<::GOLLGDFLLBE> DABEOOGGJGC)
	{
		return ((::System::Nullable_1<::GOLLGDFLLBE>(*)(::System::Single, ::System::Nullable_1<::GOLLGDFLLBE>, ::System::Nullable_1<::GOLLGDFLLBE>, ::System::Nullable_1<::GOLLGDFLLBE>))((::PBYTE)hIl2Cpp + HDAKHGDENNM_ADGODFAOCKJ_OFFSET))(HPKFPKFPPOM, KDBIFBDDHNL, EFFLEJIGNMG, DABEOOGGJGC);
	}

	::System::Void AKINIFINCKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_AKINIFINCKP_OFFSET))(this);
	}

	::System::Void JPNFFEFDMPO(::System::Collections::Generic::IReadOnlyList_1<::FluffyUnderware::Curvy::CurvySpline*>* HHCNBEFDNAK, ::DECDFIBNNND* CJMDGBOLAMK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::FluffyUnderware::Curvy::CurvySpline*>*, ::DECDFIBNNND*))((::PBYTE)hIl2Cpp + HDAKHGDENNM_JPNFFEFDMPO_OFFSET))(this, HHCNBEFDNAK, CJMDGBOLAMK);
	}

	static ::System::Nullable_1<::OIKPAELFOIO> ILMCIMAPPFE(::OIKPAELFOIO AMENCCGLAKO, ::System::Nullable_1<::OIKPAELFOIO> KDBIFBDDHNL, ::System::Nullable_1<::OIKPAELFOIO> EFFLEJIGNMG, ::System::Nullable_1<::OIKPAELFOIO> DABEOOGGJGC, ::System::Nullable_1<::OIKPAELFOIO> IGEILBHGPGI, ::System::Nullable_1<::OIKPAELFOIO> BLFHGNJGFAA)
	{
		return ((::System::Nullable_1<::OIKPAELFOIO>(*)(::OIKPAELFOIO, ::System::Nullable_1<::OIKPAELFOIO>, ::System::Nullable_1<::OIKPAELFOIO>, ::System::Nullable_1<::OIKPAELFOIO>, ::System::Nullable_1<::OIKPAELFOIO>, ::System::Nullable_1<::OIKPAELFOIO>))((::PBYTE)hIl2Cpp + HDAKHGDENNM_ILMCIMAPPFE_OFFSET))(AMENCCGLAKO, KDBIFBDDHNL, EFFLEJIGNMG, DABEOOGGJGC, IGEILBHGPGI, BLFHGNJGFAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ADGBIONKOMK>* BMJDKJIAKNO()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ADGBIONKOMK>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_BMJDKJIAKNO_OFFSET))(this);
	}

	::UnityEngine::Vector3 HAEOMNFCJGM()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_HAEOMNFCJGM_OFFSET))(this);
	}

	::System::Void EHLDJDOAFND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_EHLDJDOAFND_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::ZipLineSubSystem* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ZipLineSubSystem*))((::PBYTE)hIl2Cpp + HDAKHGDENNM_KBMCCJFGBFI_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void FFDHFGBHGOO(::DECDFIBNNND* CJMDGBOLAMK)
	{
		return ((::System::Void(*)(::PVOID, ::DECDFIBNNND*))((::PBYTE)hIl2Cpp + HDAKHGDENNM_FFDHFGBHGOO_OFFSET))(this, CJMDGBOLAMK);
	}

	::System::Void IEHMOJOKDFG(::DECDFIBNNND* CJMDGBOLAMK, ::System::Collections::Generic::List_1<::FluffyUnderware::Curvy::CurvySpline*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::DECDFIBNNND*, ::System::Collections::Generic::List_1<::FluffyUnderware::Curvy::CurvySpline*>*))((::PBYTE)hIl2Cpp + HDAKHGDENNM_IEHMOJOKDFG_OFFSET))(this, CJMDGBOLAMK, EFLDMFCPIEJ);
	}

	::System::Void PPAGKPAODKG(::MoleMole::Config::ConfigZipLine_ConfigPreEnterPointSelection* KMKALHFFLDO, ::System::Collections::Generic::List_1<::FluffyUnderware::Curvy::CurvySpline*>* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigZipLine_ConfigPreEnterPointSelection*, ::System::Collections::Generic::List_1<::FluffyUnderware::Curvy::CurvySpline*>*))((::PBYTE)hIl2Cpp + HDAKHGDENNM_PPAGKPAODKG_OFFSET))(this, KMKALHFFLDO, FEJGHKDKIIL);
	}

	::System::Nullable_1<::OIKPAELFOIO> PCIGLIGMNNI(::System::Nullable_1<::OIKPAELFOIO> HLDMIHGLPGE, ::System::Nullable_1<::OIKPAELFOIO> LENDJKEMLJJ, ::System::Nullable_1<::OIKPAELFOIO> PFIFOMKFEEE, ::System::Nullable_1<::OIKPAELFOIO> FOAGNCHCBAB, ::System::Nullable_1<::OIKPAELFOIO> IKCBDEEIFBG, ::System::Nullable_1<::OIKPAELFOIO> LPGCOBEBACO, ::System::Nullable_1<::OIKPAELFOIO> JLFHONMHFCG)
	{
		return ((::System::Nullable_1<::OIKPAELFOIO>(*)(::PVOID, ::System::Nullable_1<::OIKPAELFOIO>, ::System::Nullable_1<::OIKPAELFOIO>, ::System::Nullable_1<::OIKPAELFOIO>, ::System::Nullable_1<::OIKPAELFOIO>, ::System::Nullable_1<::OIKPAELFOIO>, ::System::Nullable_1<::OIKPAELFOIO>, ::System::Nullable_1<::OIKPAELFOIO>))((::PBYTE)hIl2Cpp + HDAKHGDENNM_PCIGLIGMNNI_OFFSET))(this, HLDMIHGLPGE, LENDJKEMLJJ, PFIFOMKFEEE, FOAGNCHCBAB, IKCBDEEIFBG, LPGCOBEBACO, JLFHONMHFCG);
	}

	::System::Boolean GJOIDFNAINF(::UnityEngine::Vector3 KNCOHBPLPEP, ::System::Nullable_1<::OIKPAELFOIO> BGBFLEPMMBL, ::MoleMole::Config::ConfigZipLine_ConfigEnterCollisionCheck* HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Nullable_1<::OIKPAELFOIO>, ::MoleMole::Config::ConfigZipLine_ConfigEnterCollisionCheck*))((::PBYTE)hIl2Cpp + HDAKHGDENNM_GJOIDFNAINF_OFFSET))(this, KNCOHBPLPEP, BGBFLEPMMBL, HBJOMBHDEDL);
	}

	::System::Void KDFDLIFDHBF(::Foundation::Unreal::FGameplayTag NLLBHALGAMI, ::MoleMole::Config::ConfigZipLine_ConfigPreEnterPointSelection* KMKALHFFLDO, ::System::Collections::Generic::List_1<::FluffyUnderware::Curvy::CurvySpline*>* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag, ::MoleMole::Config::ConfigZipLine_ConfigPreEnterPointSelection*, ::System::Collections::Generic::List_1<::FluffyUnderware::Curvy::CurvySpline*>*))((::PBYTE)hIl2Cpp + HDAKHGDENNM_KDFDLIFDHBF_OFFSET))(this, NLLBHALGAMI, KMKALHFFLDO, FEJGHKDKIIL);
	}

	::System::Boolean OJNGLGIDNHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_OJNGLGIDNHL_OFFSET))(this);
	}

	::System::Void KICDNMFEAHG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HDAKHGDENNM_KICDNMFEAHG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single JHNEODEKPKC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_JHNEODEKPKC_OFFSET))(this);
	}

	::UnityEngine::Quaternion FBAPMCPFPHM()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_FBAPMCPFPHM_OFFSET))(this);
	}

	::System::Boolean BKFNMPKDABL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_BKFNMPKDABL_OFFSET))(this);
	}

	::System::Void GMLMCPODFEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAKHGDENNM_GMLMCPODFEF_OFFSET))(this);
	}

	::System::Void IHNHGEJFDKH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HDAKHGDENNM_IHNHGEJFDKH_OFFSET))(this, HNKPIJBBEMN);
	}

	::OIKPAELFOIO KDDFCJIDPNE(::OIKPAELFOIO LCKHNPFFHEM, ::System::Single OHJFHOJFLDO, ::System::Single PPEBFIDLGPJ)
	{
		return ((::OIKPAELFOIO(*)(::PVOID, ::OIKPAELFOIO, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HDAKHGDENNM_KDDFCJIDPNE_OFFSET))(this, LCKHNPFFHEM, OHJFHOJFLDO, PPEBFIDLGPJ);
	}

	static ::System::Boolean OGLPKCJCAIO(::System::Single NIFLLBFNGHH, ::System::Nullable_1<::System::Single> ELPIGBIIKML, ::System::Single MMDNPCKDOBO)
	{
		return ((::System::Boolean(*)(::System::Single, ::System::Nullable_1<::System::Single>, ::System::Single))((::PBYTE)hIl2Cpp + HDAKHGDENNM_OGLPKCJCAIO_OFFSET))(NIFLLBFNGHH, ELPIGBIIKML, MMDNPCKDOBO);
	}

	static ::UnityEngine::Quaternion HMNDNMEDKLH(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::UnityEngine::Quaternion(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + HDAKHGDENNM_HMNDNMEDKLH_OFFSET))(GKLLGGAELNG);
	}
};
