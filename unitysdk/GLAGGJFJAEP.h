#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMKGCPEOIJI.h"
#include "unitysdk/FAFKPDIAJCI_INMHJEHFNLE.h"
#include "unitysdk/FNFNBHHFAJE.h"
#include "unitysdk/FluffyUnderware/Curvy/OrientationAxisEnum.h"
#include "unitysdk/GJIFMHFHCOF.h"
#include "unitysdk/GLAGGJFJAEP_ODMMOEGCBEL.h"
#include "unitysdk/IHOJFBGPFOM.h"
#include "unitysdk/JGBHICHJHBD.h"
#include "unitysdk/KILLBFNEIOG_1.h"
#include "unitysdk/MoleMole/Battle/CurveMoveComponent_Config_MoveDirection.h"
#include "unitysdk/MoleMole/Battle/CurveMoveComponent_Config_MoveType.h"
#include "unitysdk/MoleMole/Battle/CurveMoveComponent_Config_SpeedMode.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/NNLOOPPKDML.h"
#include "unitysdk/NPJBJDGNDLA.h"
#include "unitysdk/OCHHOACGOJH.h"
#include "unitysdk/PILGPCHKIIF.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/GLAGGJFJAEP_AFKJNEIMDHE.h"
#include "unitysdk/GLAGGJFJAEP_HMAEKFFPOLG.h"
#include "unitysdk/MoleMole/Battle/CurveMove_CurvySplineIndex.h"
#include "unitysdk/MoleMole/Battle/CurveMove_GamePlayIndex.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DIEIPDIKCHK;
class FAFKPDIAJCI;
class ICPHLMJACEP;
class JHCKKCBBILC;
class MIBGMJEIHOM;
class NPMDJLIFFLE;
namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace FluffyUnderware::Curvy { class CurvySplineSegment; }
namespace MoleMole { class MonoFollowJointMoveElement; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace Unity::Collections { template <typename T> class ManagedBlockQueue_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define GLAGGJFJAEP_AAEJIODJABH_OFFSET UNITYSDK_OFFSET(0x1753BF00)
#define GLAGGJFJAEP_ADLOIBKNIAG_OFFSET UNITYSDK_OFFSET(0x17535750)
#define GLAGGJFJAEP_AELHDHFNBCH_OFFSET UNITYSDK_OFFSET(0x17533F60)
#define GLAGGJFJAEP_AFBADLKGBMH_OFFSET UNITYSDK_OFFSET(0x1752B7C0)
#define GLAGGJFJAEP_AFCIJHIKNOC_OFFSET UNITYSDK_OFFSET(0x17539470)
#define GLAGGJFJAEP_AGMJHLDEFGD_OFFSET UNITYSDK_OFFSET(0x17533FC0)
#define GLAGGJFJAEP_AHKBJGKMHLF_OFFSET UNITYSDK_OFFSET(0x175378B0)
#define GLAGGJFJAEP_AINBHAFHDMB_OFFSET UNITYSDK_OFFSET(0x17537D80)
#define GLAGGJFJAEP_AJNEKANNBLB_OFFSET UNITYSDK_OFFSET(0x17528C00)
#define GLAGGJFJAEP_AKMMCPEFHBC_OFFSET UNITYSDK_OFFSET(0x17526E80)
#define GLAGGJFJAEP_ANKJLIBPCDD_OFFSET UNITYSDK_OFFSET(0x1753B410)
#define GLAGGJFJAEP_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x1753F690)
#define GLAGGJFJAEP_BBELCOMNHCE_OFFSET UNITYSDK_OFFSET(0x1752D340)
#define GLAGGJFJAEP_BCGLMAHMGPO_OFFSET UNITYSDK_OFFSET(0x1752E7F0)
#define GLAGGJFJAEP_BFAFOJJOANB_OFFSET UNITYSDK_OFFSET(0x1752A2C0)
#define GLAGGJFJAEP_BLHGPJNIDPD_OFFSET UNITYSDK_OFFSET(0x17538B90)
#define GLAGGJFJAEP_BNEHCNKAKJE_1_OFFSET UNITYSDK_OFFSET(0x1752A200)
#define GLAGGJFJAEP_BNEHCNKAKJE_OFFSET UNITYSDK_OFFSET(0x17534300)
#define GLAGGJFJAEP_BODGHIPHMPN_OFFSET UNITYSDK_OFFSET(0x17529120)
#define GLAGGJFJAEP_BOGLNBOJLAJ_OFFSET UNITYSDK_OFFSET(0x17532BC0)
#define GLAGGJFJAEP_CCHJBPAPDPI_OFFSET UNITYSDK_OFFSET(0x17529680)
#define GLAGGJFJAEP_CEMBIPFFOIO_OFFSET UNITYSDK_OFFSET(0x1753C7A0)
#define GLAGGJFJAEP_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x1752F140)
#define GLAGGJFJAEP_CJBLNCKDNOL_OFFSET UNITYSDK_OFFSET(0x17530CE0)
#define GLAGGJFJAEP_CNGCPPKPNPG_1_OFFSET UNITYSDK_OFFSET(0x17530B70)
#define GLAGGJFJAEP_CNGCPPKPNPG_OFFSET UNITYSDK_OFFSET(0x17529AD0)
#define GLAGGJFJAEP_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x17527110)
#define GLAGGJFJAEP_DADPHCBLHOM_OFFSET UNITYSDK_OFFSET(0x17534830)
#define GLAGGJFJAEP_DAHEHACPNGL_OFFSET UNITYSDK_OFFSET(0x1753C320)
#define GLAGGJFJAEP_DBMCKHGOHPC_OFFSET UNITYSDK_OFFSET(0x1752B290)
#define GLAGGJFJAEP_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1753EC50)
#define GLAGGJFJAEP_DIKFIBEHELL_OFFSET UNITYSDK_OFFSET(0x1753C710)
#define GLAGGJFJAEP_DKKOBEMLDDJ_OFFSET UNITYSDK_OFFSET(0x17535620)
#define GLAGGJFJAEP_DLMBBCJBPEB_OFFSET UNITYSDK_OFFSET(0x175310F0)
#define GLAGGJFJAEP_DMAEPMDFCOE_OFFSET UNITYSDK_OFFSET(0x17529070)
#define GLAGGJFJAEP_DMIBONAPAFK_OFFSET UNITYSDK_OFFSET(0x1752E860)
#define GLAGGJFJAEP_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x17529DC0)
#define GLAGGJFJAEP_EJBPKLLBNPP_OFFSET UNITYSDK_OFFSET(0x1752F490)
#define GLAGGJFJAEP_EKEBIFBBCHE_OFFSET UNITYSDK_OFFSET(0x1753F600)
#define GLAGGJFJAEP_EPMAIDNHELH_OFFSET UNITYSDK_OFFSET(0x1753C880)
#define GLAGGJFJAEP_FAPLOJFFFPD_OFFSET UNITYSDK_OFFSET(0x1752AD50)
#define GLAGGJFJAEP_FCCMJBHJJJE_1_OFFSET UNITYSDK_OFFSET(0x1752E130)
#define GLAGGJFJAEP_FCCMJBHJJJE_OFFSET UNITYSDK_OFFSET(0x17529C70)
#define GLAGGJFJAEP_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x175276E0)
#define GLAGGJFJAEP_GACMGAHAEMK_OFFSET UNITYSDK_OFFSET(0x17529780)
#define GLAGGJFJAEP_GGIPCDONBLL_OFFSET UNITYSDK_OFFSET(0x1753C5A0)
#define GLAGGJFJAEP_GLJHAIHJAJO_OFFSET UNITYSDK_OFFSET(0x175289C0)
#define GLAGGJFJAEP_GNCPEFCKBJC_OFFSET UNITYSDK_OFFSET(0x1752F1D0)
#define GLAGGJFJAEP_GPANCHPPIJJ_OFFSET UNITYSDK_OFFSET(0x17528650)
#define GLAGGJFJAEP_GPLAALEPOMA_OFFSET UNITYSDK_OFFSET(0x1753A0F0)
#define GLAGGJFJAEP_HCCBJCCAELE_OFFSET UNITYSDK_OFFSET(0x17535690)
#define GLAGGJFJAEP_HGAJOJEIFEC_OFFSET UNITYSDK_OFFSET(0x175368F0)
#define GLAGGJFJAEP_HHJEAGBJMIG_OFFSET UNITYSDK_OFFSET(0x175352A0)
#define GLAGGJFJAEP_HLKJHGABILI_OFFSET UNITYSDK_OFFSET(0x17530C00)
#define GLAGGJFJAEP_HMELHKAIHIK_OFFSET UNITYSDK_OFFSET(0x17526B20)
#define GLAGGJFJAEP_ICFGAFBKGBH_OFFSET UNITYSDK_OFFSET(0x17535C60)
#define GLAGGJFJAEP_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x17534930)
#define GLAGGJFJAEP_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x17534440)
#define GLAGGJFJAEP_JDDOOMOHBHN_OFFSET UNITYSDK_OFFSET(0x1753B380)
#define GLAGGJFJAEP_JFIOPPNDFGE_OFFSET UNITYSDK_OFFSET(0x1752AE10)
#define GLAGGJFJAEP_JIAJNLMNMIO_OFFSET UNITYSDK_OFFSET(0x1753C600)
#define GLAGGJFJAEP_JMBKPJBFMJJ_OFFSET UNITYSDK_OFFSET(0x17529E50)
#define GLAGGJFJAEP_KAACEMFKDGB_OFFSET UNITYSDK_OFFSET(0x175349C0)
#define GLAGGJFJAEP_KAONJHMMPFH_OFFSET UNITYSDK_OFFSET(0x1752D720)
#define GLAGGJFJAEP_KBFNBBKOHIK_OFFSET UNITYSDK_OFFSET(0x17536160)
#define GLAGGJFJAEP_KHKLJLKBLLN_OFFSET UNITYSDK_OFFSET(0x1753C990)
#define GLAGGJFJAEP_KIGCEPLNAHH_OFFSET UNITYSDK_OFFSET(0x17533EC0)
#define GLAGGJFJAEP_KJFFPNODIDE_OFFSET UNITYSDK_OFFSET(0x1752A580)
#define GLAGGJFJAEP_KJGJFJKLPHC_OFFSET UNITYSDK_OFFSET(0x1752DBA0)
#define GLAGGJFJAEP_KLGIMGODCCK_OFFSET UNITYSDK_OFFSET(0x17538140)
#define GLAGGJFJAEP_KMFBOIODHFD_1_OFFSET UNITYSDK_OFFSET(0x17539BB0)
#define GLAGGJFJAEP_KMFBOIODHFD_OFFSET UNITYSDK_OFFSET(0x175394B0)
#define GLAGGJFJAEP_KNMKDPAFGEN_1_OFFSET UNITYSDK_OFFSET(0x17530920)
#define GLAGGJFJAEP_KNMKDPAFGEN_OFFSET UNITYSDK_OFFSET(0x1752A5E0)
#define GLAGGJFJAEP_LAJCOCABKCN_OFFSET UNITYSDK_OFFSET(0x17532840)
#define GLAGGJFJAEP_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17527570)
#define GLAGGJFJAEP_LCFNJLEFLNP_OFFSET UNITYSDK_OFFSET(0x1752D470)
#define GLAGGJFJAEP_LDONIMLMHAP_OFFSET UNITYSDK_OFFSET(0x1753B7B0)
#define GLAGGJFJAEP_LHHANBCNIDJ_OFFSET UNITYSDK_OFFSET(0x175337A0)
#define GLAGGJFJAEP_LIMGJGIEKMN_OFFSET UNITYSDK_OFFSET(0x1753ECE0)
#define GLAGGJFJAEP_LLJPCNBLPKK_OFFSET UNITYSDK_OFFSET(0x17528440)
#define GLAGGJFJAEP_LNALKLOAAEB_OFFSET UNITYSDK_OFFSET(0x17536D70)
#define GLAGGJFJAEP_LOLNFPMBCMM_OFFSET UNITYSDK_OFFSET(0x17527A70)
#define GLAGGJFJAEP_MEKDJPEJECK_OFFSET UNITYSDK_OFFSET(0x17539280)
#define GLAGGJFJAEP_MHLKKGLCNAA_OFFSET UNITYSDK_OFFSET(0x1753C1E0)
#define GLAGGJFJAEP_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x17537E80)
#define GLAGGJFJAEP_MJIFDKGGJDF_OFFSET UNITYSDK_OFFSET(0x17532B40)
#define GLAGGJFJAEP_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x17531060)
#define GLAGGJFJAEP_MKOBJHCJAIG_OFFSET UNITYSDK_OFFSET(0x1752D120)
#define GLAGGJFJAEP_MLNKDLLNNLI_OFFSET UNITYSDK_OFFSET(0x17536780)
#define GLAGGJFJAEP_MMCBNGDOKDP_OFFSET UNITYSDK_OFFSET(0x17537110)
#define GLAGGJFJAEP_MMNGMCCLGNH_OFFSET UNITYSDK_OFFSET(0x1753C830)
#define GLAGGJFJAEP_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x17531C20)
#define GLAGGJFJAEP_NJFKHDDKADC_OFFSET UNITYSDK_OFFSET(0x1753EDF0)
#define GLAGGJFJAEP_NKNBJEPGBMA_OFFSET UNITYSDK_OFFSET(0x17535060)
#define GLAGGJFJAEP_NLDFHJHEGHC_OFFSET UNITYSDK_OFFSET(0x1752C9D0)
#define GLAGGJFJAEP_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x175348A0)
#define GLAGGJFJAEP_NPPEAJMJPNG_OFFSET UNITYSDK_OFFSET(0x17528CC0)
#define GLAGGJFJAEP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1753F360)
#define GLAGGJFJAEP_OFKGNNOKHEF_OFFSET UNITYSDK_OFFSET(0x1752F220)
#define GLAGGJFJAEP_OGOLKOMKHIN_OFFSET UNITYSDK_OFFSET(0x17535C00)
#define GLAGGJFJAEP_OHMMOPJMDOH_OFFSET UNITYSDK_OFFSET(0x1752D6C0)
#define GLAGGJFJAEP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17526D80)
#define GLAGGJFJAEP_PAHHJLHJMNH_OFFSET UNITYSDK_OFFSET(0x1752C870)
#define GLAGGJFJAEP_PICGAIJHMCL_OFFSET UNITYSDK_OFFSET(0x1753EE60)
#define GLAGGJFJAEP_PNBBFBDCAAA_OFFSET UNITYSDK_OFFSET(0x1753B100)
#define GLAGGJFJAEP_PNIODHLOGKL_OFFSET UNITYSDK_OFFSET(0x17531CE0)
#define GLAGGJFJAEP_PNOPGODAMIO_OFFSET UNITYSDK_OFFSET(0x1752EBF0)
#define GLAGGJFJAEP_PNPMGAHCDBN_OFFSET UNITYSDK_OFFSET(0x1753F160)
#define GLAGGJFJAEP_PPMGFCHCKBO_OFFSET UNITYSDK_OFFSET(0x1752AB00)
#define GLAGGJFJAEP_PPOOOKCOHBE_OFFSET UNITYSDK_OFFSET(0x1752B740)
#define GLAGGJFJAEP_START_OFFSET UNITYSDK_OFFSET(0x17526A40)
#define GLAGGJFJAEP_UPDATE_OFFSET UNITYSDK_OFFSET(0x17527880)
#define GLAGGJFJAEP__CCTOR_OFFSET UNITYSDK_OFFSET(0x17527A50)
#define GLAGGJFJAEP__CTOR_OFFSET UNITYSDK_OFFSET(0x175279F0)

inline static constexpr unsigned int GLAGGJFJAEP_TypeDefinitionIndex = 75908;

class GLAGGJFJAEP : public ::NDJOJFEBDBM
{
public:
	static ::GLAGGJFJAEP** StaticGet__NFJFAHODJKC_k__BackingField()
	{
		return (::GLAGGJFJAEP**)Il2CppClass::FromTypeDefinitionIndex(GLAGGJFJAEP_TypeDefinitionIndex)->GetStaticField(0x3D0B0);
	}
	static ::System::Single* StaticGet_GBCPDFMIEDC()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GLAGGJFJAEP_TypeDefinitionIndex)->GetStaticField(0xE3F0);
	}
	static ::System::Single* StaticGet_LEHJIFOFLDD()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GLAGGJFJAEP_TypeDefinitionIndex)->GetStaticField(0xE3F4);
	}
	static ::System::Single* StaticGet_LHMOLPGHOKG()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GLAGGJFJAEP_TypeDefinitionIndex)->GetStaticField(0xE3F8);
	}
	static ::System::UInt32* StaticGet_CMLPGAPKFFE()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(GLAGGJFJAEP_TypeDefinitionIndex)->GetStaticField(0xE3FC);
	}
	static ::System::Boolean* StaticGet_LPNPDPPHNHI()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GLAGGJFJAEP_TypeDefinitionIndex)->GetStaticField(0xE400);
	}
	::System::Collections::Generic::List_1<::KILLBFNEIOG_1<::System::UInt32>>* ANGBKJFJHML; // 0x20
	::Unity::Collections::ManagedBlockQueue_1<::GJIFMHFHCOF>* KGKOPJBGHCL; // 0x28
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x30
	::Unity::Collections::ManagedBlockQueue_1<::PILGPCHKIIF>* KBNOEECKIMI; // 0x38
	::Unity::Collections::ManagedBlockQueue_1<::OCHHOACGOJH>* GIEPJLIMGGA; // 0x40
	::Unity::Collections::ManagedBlockQueue_1<::JGBHICHJHBD>* NCHNKHJMKAI; // 0x48
	::Unity::Collections::ManagedBlockQueue_1<::FNFNBHHFAJE>* IHHKICHOFBM; // 0x50
	::Unity::Collections::ManagedBlockQueue_1<::NNLOOPPKDML>* OIOHOIMKEPP; // 0x58
	::Unity::Collections::ManagedBlockQueue_1<::IHOJFBGPFOM>* BCPONOOBCLG; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* BAJFNHOJBOG; // 0x68
	::Unity::Collections::ManagedBlockQueue_1<::AMKGCPEOIJI>* GIDGLMJEJFC; // 0x70
	::Nap::NapECS::EcsFilter* LEHMDKIEFNE; // 0x78
	::System::Collections::Generic::List_1<::ICPHLMJACEP*>* LBKCCPIKGEF; // 0x80
	::System::Boolean JLDKHMNCELB; // 0x88
	::GLAGGJFJAEP_ODMMOEGCBEL CGFAFKLGEGI; // 0x89
	::System::Boolean GDEKFDHFEPC; // 0x8A
	::System::Boolean OPNBCMNOKBG; // 0x8B
	::System::Byte _padding0[0x4];
	::Unity::Jobs::JobHandle FEJDJPNGKDK; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLAGGJFJAEP__CCTOR_OFFSET))();
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_START_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_ONDESTROY_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_LATEUPDATE_OFFSET))(this);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_UPDATE_OFFSET))(this);
	}

	static ::System::Void LOLNFPMBCMM(::FAFKPDIAJCI* CEDDIIEOFMB, ::FluffyUnderware::Curvy::CurvySplineSegment* KDGLIEKCDJB, ::System::Boolean AMGLLNEKMOM, ::System::Boolean GFIMIAPJEHC)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::FluffyUnderware::Curvy::CurvySplineSegment*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_LOLNFPMBCMM_OFFSET))(CEDDIIEOFMB, KDGLIEKCDJB, AMGLLNEKMOM, GFIMIAPJEHC);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_EGBEGGHMKPA_OFFSET))(this);
	}

	static ::System::Boolean JMBKPJBFMJJ(::GLAGGJFJAEP_HMAEKFFPOLG& param_0)
	{
		return ((::System::Boolean(*)(::GLAGGJFJAEP_HMAEKFFPOLG&))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_JMBKPJBFMJJ_OFFSET))(param_0);
	}

	static ::System::Void KJFFPNODIDE(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_KJFFPNODIDE_OFFSET))(CEDDIIEOFMB);
	}

	static ::FluffyUnderware::Curvy::CurvySplineSegment* GLJHAIHJAJO(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Single MPEONLGLMMP)
	{
		return ((::FluffyUnderware::Curvy::CurvySplineSegment*(*)(::FAFKPDIAJCI*, ::System::Single))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_GLJHAIHJAJO_OFFSET))(CEDDIIEOFMB, MPEONLGLMMP);
	}

	static ::System::Void DBMCKHGOHPC(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Boolean GFIMIAPJEHC)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Boolean))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_DBMCKHGOHPC_OFFSET))(CEDDIIEOFMB, GFIMIAPJEHC);
	}

	static ::System::Void AFBADLKGBMH(::GLAGGJFJAEP_HMAEKFFPOLG& param_0)
	{
		return ((::System::Void(*)(::GLAGGJFJAEP_HMAEKFFPOLG&))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_AFBADLKGBMH_OFFSET))(param_0);
	}

	::System::Void AKMMCPEFHBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_AKMMCPEFHBC_OFFSET))(this);
	}

	static ::MoleMole::Battle::CurveMove_GamePlayIndex LCFNJLEFLNP(::FluffyUnderware::Curvy::CurvySpline* EHEDGKFKKNM, ::MoleMole::Battle::CurveMove_CurvySplineIndex BIOCAHKFBAA)
	{
		return ((::MoleMole::Battle::CurveMove_GamePlayIndex(*)(::FluffyUnderware::Curvy::CurvySpline*, ::MoleMole::Battle::CurveMove_CurvySplineIndex))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_LCFNJLEFLNP_OFFSET))(EHEDGKFKKNM, BIOCAHKFBAA);
	}

	::System::Void HMELHKAIHIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_HMELHKAIHIK_OFFSET))(this);
	}

	static ::GLAGGJFJAEP* OHMMOPJMDOH()
	{
		return ((::GLAGGJFJAEP*(*)())((::PBYTE)hIl2Cpp + GLAGGJFJAEP_OHMMOPJMDOH_OFFSET))();
	}

	static ::System::String* KAONJHMMPFH(::FluffyUnderware::Curvy::CurvySplineSegment* AEKHLOECLFM)
	{
		return ((::System::String*(*)(::FluffyUnderware::Curvy::CurvySplineSegment*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_KAONJHMMPFH_OFFSET))(AEKHLOECLFM);
	}

	static ::System::Void FCCMJBHJJJE(::FAFKPDIAJCI* CEDDIIEOFMB, ::NPJBJDGNDLA LEGNCMNKCKG, ::MoleMole::Battle::CurveMove_GamePlayIndex BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::NPJBJDGNDLA, ::MoleMole::Battle::CurveMove_GamePlayIndex))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_FCCMJBHJJJE_OFFSET))(CEDDIIEOFMB, LEGNCMNKCKG, BIOCAHKFBAA);
	}

	::System::Void PPOOOKCOHBE(::System::String* OBNIEHHJDBI, ::UnityEngine::GameObject* NNMAMNEJJAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_PPOOOKCOHBE_OFFSET))(this, OBNIEHHJDBI, NNMAMNEJJAL);
	}

	::System::Void BCGLMAHMGPO(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_BCGLMAHMGPO_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void DMIBONAPAFK(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_DMIBONAPAFK_OFFSET))(CEDDIIEOFMB);
	}

	static ::FluffyUnderware::Curvy::CurvySplineSegment* PPMGFCHCKBO(::FAFKPDIAJCI* CEDDIIEOFMB, ::FluffyUnderware::Curvy::CurvySplineSegment* AEKHLOECLFM)
	{
		return ((::FluffyUnderware::Curvy::CurvySplineSegment*(*)(::FAFKPDIAJCI*, ::FluffyUnderware::Curvy::CurvySplineSegment*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_PPMGFCHCKBO_OFFSET))(CEDDIIEOFMB, AEKHLOECLFM);
	}

	static ::System::Void PNOPGODAMIO(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Single KIPGCDGENAP, ::UnityEngine::Vector3& PGMEMMIAJCE, ::UnityEngine::Vector3& PMJMAEDBAOE, ::UnityEngine::Vector3& AEGJACPEOBI, ::System::Boolean GFIMIAPJEHC)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Boolean))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_PNOPGODAMIO_OFFSET))(CEDDIIEOFMB, KIPGCDGENAP, PGMEMMIAJCE, PMJMAEDBAOE, AEGJACPEOBI, GFIMIAPJEHC);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_CFEMCKDOIEH_OFFSET))(this);
	}

	::System::Void GNCPEFCKBJC(::Unity::Jobs::JobHandle PIBBMHHEFDO)
	{
		return ((::System::Void(*)(::PVOID, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_GNCPEFCKBJC_OFFSET))(this, PIBBMHHEFDO);
	}

	static ::System::Void NLDFHJHEGHC(::GLAGGJFJAEP_HMAEKFFPOLG& param_0)
	{
		return ((::System::Void(*)(::GLAGGJFJAEP_HMAEKFFPOLG&))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_NLDFHJHEGHC_OFFSET))(param_0);
	}

	::System::Void OFKGNNOKHEF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_OFKGNNOKHEF_OFFSET))(this, BIOCAHKFBAA);
	}

	static ::System::Void EJBPKLLBNPP(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Boolean GFIMIAPJEHC)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Boolean))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_EJBPKLLBNPP_OFFSET))(CEDDIIEOFMB, GFIMIAPJEHC);
	}

	::System::Void HLKJHGABILI(::FAFKPDIAJCI* CEDDIIEOFMB, ::DIEIPDIKCHK* PIBHLGONJNE, ::UnityEngine::Vector3 HGPMHHLBDIO, ::UnityEngine::Quaternion GADFFJJDENA)
	{
		return ((::System::Void(*)(::PVOID, ::FAFKPDIAJCI*, ::DIEIPDIKCHK*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_HLKJHGABILI_OFFSET))(this, CEDDIIEOFMB, PIBHLGONJNE, HGPMHHLBDIO, GADFFJJDENA);
	}

	static ::System::Void CJBLNCKDNOL(::NPMDJLIFFLE* OFBIHBJCLGD, ::FAFKPDIAJCI* IPOAJCBDKEM, ::MIBGMJEIHOM* FIBMBDJOIJL)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::FAFKPDIAJCI*, ::MIBGMJEIHOM*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_CJBLNCKDNOL_OFFSET))(OFBIHBJCLGD, IPOAJCBDKEM, FIBMBDJOIJL);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::FluffyUnderware::Curvy::CurvySplineSegment* FAPLOJFFFPD(::FAFKPDIAJCI* CEDDIIEOFMB, ::FluffyUnderware::Curvy::CurvySplineSegment* AEKHLOECLFM)
	{
		return ((::FluffyUnderware::Curvy::CurvySplineSegment*(*)(::FAFKPDIAJCI*, ::FluffyUnderware::Curvy::CurvySplineSegment*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_FAPLOJFFFPD_OFFSET))(CEDDIIEOFMB, AEKHLOECLFM);
	}

	static ::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_NCHMFOGDCLG_OFFSET))(GKLLGGAELNG);
	}

	::System::Void CNGCPPKPNPG(::FAFKPDIAJCI* CEDDIIEOFMB, ::NPJBJDGNDLA LEGNCMNKCKG, ::MoleMole::Battle::CurveMove_GamePlayIndex BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::FAFKPDIAJCI*, ::NPJBJDGNDLA, ::MoleMole::Battle::CurveMove_GamePlayIndex))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_CNGCPPKPNPG_OFFSET))(this, CEDDIIEOFMB, LEGNCMNKCKG, BIOCAHKFBAA);
	}

	static ::System::Void LAJCOCABKCN(::NPMDJLIFFLE* OFBIHBJCLGD, ::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Boolean GFIMIAPJEHC, ::ICPHLMJACEP* EHLAHINFIOF)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::FAFKPDIAJCI*, ::System::Boolean, ::ICPHLMJACEP*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_LAJCOCABKCN_OFFSET))(OFBIHBJCLGD, CEDDIIEOFMB, GFIMIAPJEHC, EHLAHINFIOF);
	}

	static ::System::Void BOGLNBOJLAJ(::FAFKPDIAJCI* CEDDIIEOFMB, ::DIEIPDIKCHK* PIBHLGONJNE, ::UnityEngine::Vector3 DPMGKOELAAK, ::UnityEngine::Quaternion JFOEKHHHJMB)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::DIEIPDIKCHK*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_BOGLNBOJLAJ_OFFSET))(CEDDIIEOFMB, PIBHLGONJNE, DPMGKOELAAK, JFOEKHHHJMB);
	}

	static ::MoleMole::Battle::CurveMove_GamePlayIndex BODGHIPHMPN(::FluffyUnderware::Curvy::CurvySpline* EHEDGKFKKNM, ::FluffyUnderware::Curvy::CurvySplineSegment* AEKHLOECLFM)
	{
		return ((::MoleMole::Battle::CurveMove_GamePlayIndex(*)(::FluffyUnderware::Curvy::CurvySpline*, ::FluffyUnderware::Curvy::CurvySplineSegment*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_BODGHIPHMPN_OFFSET))(EHEDGKFKKNM, AEKHLOECLFM);
	}

	::System::Void KIGCEPLNAHH(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_KIGCEPLNAHH_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void AELHDHFNBCH(::GLAGGJFJAEP* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::GLAGGJFJAEP*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_AELHDHFNBCH_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean MKOBJHCJAIG(::GLAGGJFJAEP_HMAEKFFPOLG& param_0)
	{
		return ((::System::Boolean(*)(::GLAGGJFJAEP_HMAEKFFPOLG&))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_MKOBJHCJAIG_OFFSET))(param_0);
	}

	static ::System::Void AGMJHLDEFGD(::FAFKPDIAJCI* CEDDIIEOFMB, ::UnityEngine::Quaternion JLAHDJEKJEC, ::MoleMole::Battle::CurveMoveComponent_Config_MoveType LKNBHILKDBC, ::System::Boolean GFIMIAPJEHC, ::ICPHLMJACEP* EHLAHINFIOF)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::UnityEngine::Quaternion, ::MoleMole::Battle::CurveMoveComponent_Config_MoveType, ::System::Boolean, ::ICPHLMJACEP*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_AGMJHLDEFGD_OFFSET))(CEDDIIEOFMB, JLAHDJEKJEC, LKNBHILKDBC, GFIMIAPJEHC, EHLAHINFIOF);
	}

	static ::FluffyUnderware::Curvy::CurvySplineSegment* NPPEAJMJPNG(::FAFKPDIAJCI* CEDDIIEOFMB, ::FluffyUnderware::Curvy::CurvySplineSegment* AEKHLOECLFM, ::System::Boolean GFIMIAPJEHC)
	{
		return ((::FluffyUnderware::Curvy::CurvySplineSegment*(*)(::FAFKPDIAJCI*, ::FluffyUnderware::Curvy::CurvySplineSegment*, ::System::Boolean))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_NPPEAJMJPNG_OFFSET))(CEDDIIEOFMB, AEKHLOECLFM, GFIMIAPJEHC);
	}

	static ::FluffyUnderware::Curvy::CurvySplineSegment* BNEHCNKAKJE(::FluffyUnderware::Curvy::CurvySpline* EHEDGKFKKNM, ::MoleMole::Battle::CurveMove_GamePlayIndex BIOCAHKFBAA)
	{
		return ((::FluffyUnderware::Curvy::CurvySplineSegment*(*)(::FluffyUnderware::Curvy::CurvySpline*, ::MoleMole::Battle::CurveMove_GamePlayIndex))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_BNEHCNKAKJE_OFFSET))(EHEDGKFKKNM, BIOCAHKFBAA);
	}

	static ::FluffyUnderware::Curvy::CurvySplineSegment* KNMKDPAFGEN(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Single MPEONLGLMMP)
	{
		return ((::FluffyUnderware::Curvy::CurvySplineSegment*(*)(::FAFKPDIAJCI*, ::System::Single))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_KNMKDPAFGEN_OFFSET))(CEDDIIEOFMB, MPEONLGLMMP);
	}

	static ::System::Void FCCMJBHJJJE_1(::FAFKPDIAJCI* CEDDIIEOFMB, ::NPJBJDGNDLA LEGNCMNKCKG, ::MoleMole::Battle::CurveMove_CurvySplineIndex BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::NPJBJDGNDLA, ::MoleMole::Battle::CurveMove_CurvySplineIndex))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_FCCMJBHJJJE_1_OFFSET))(CEDDIIEOFMB, LEGNCMNKCKG, BIOCAHKFBAA);
	}

	static ::System::Single BFAFOJJOANB(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Single MPEONLGLMMP, ::FluffyUnderware::Curvy::CurvySplineSegment* AIFOAKIDCCG)
	{
		return ((::System::Single(*)(::FAFKPDIAJCI*, ::System::Single, ::FluffyUnderware::Curvy::CurvySplineSegment*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_BFAFOJJOANB_OFFSET))(CEDDIIEOFMB, MPEONLGLMMP, AIFOAKIDCCG);
	}

	static ::System::Single CCHJBPAPDPI(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Single MPEONLGLMMP, ::FluffyUnderware::Curvy::CurvySplineSegment* GGFEFBGOEBN, ::FluffyUnderware::Curvy::CurvySplineSegment* ABEEJACPHJO)
	{
		return ((::System::Single(*)(::FAFKPDIAJCI*, ::System::Single, ::FluffyUnderware::Curvy::CurvySplineSegment*, ::FluffyUnderware::Curvy::CurvySplineSegment*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_CCHJBPAPDPI_OFFSET))(CEDDIIEOFMB, MPEONLGLMMP, GGFEFBGOEBN, ABEEJACPHJO);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void DADPHCBLHOM(::JHCKKCBBILC* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::JHCKKCBBILC*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_DADPHCBLHOM_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void NPNHLCHAOPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_NPNHLCHAOPC_OFFSET))(this);
	}

	static ::MoleMole::Battle::CurveMove_CurvySplineIndex DMAEPMDFCOE(::FluffyUnderware::Curvy::CurvySpline* EHEDGKFKKNM, ::FluffyUnderware::Curvy::CurvySplineSegment* AEKHLOECLFM)
	{
		return ((::MoleMole::Battle::CurveMove_CurvySplineIndex(*)(::FluffyUnderware::Curvy::CurvySpline*, ::FluffyUnderware::Curvy::CurvySplineSegment*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_DMAEPMDFCOE_OFFSET))(EHEDGKFKKNM, AEKHLOECLFM);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::UnityEngine::Quaternion KAACEMFKDGB(::FAFKPDIAJCI* CEDDIIEOFMB, ::UnityEngine::Vector3 AEGJACPEOBI, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Quaternion GPFCLIJHAMB, ::UnityEngine::Quaternion NMAHCELGFPE)
	{
		return ((::UnityEngine::Quaternion(*)(::FAFKPDIAJCI*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_KAACEMFKDGB_OFFSET))(CEDDIIEOFMB, AEGJACPEOBI, KOJOGEIJCOL, GPFCLIJHAMB, NMAHCELGFPE);
	}

	::System::Void NKNBJEPGBMA(::Unity::Jobs::JobHandle PIBBMHHEFDO)
	{
		return ((::System::Void(*)(::PVOID, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_NKNBJEPGBMA_OFFSET))(this, PIBBMHHEFDO);
	}

	::System::Void DKKOBEMLDDJ(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_DKKOBEMLDDJ_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void HCCBJCCAELE(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Int32 LJGLALMCABP, ::System::Int32 GNKFPHNMFBG, ::System::Boolean IDOEAOCJLFN, ::MoleMole::Battle::CurveMoveComponent_Config_SpeedMode FPGFMCODKKA)
	{
		return ((::System::Void(*)(::PVOID, ::FAFKPDIAJCI*, ::System::Int32, ::System::Int32, ::System::Boolean, ::MoleMole::Battle::CurveMoveComponent_Config_SpeedMode))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_HCCBJCCAELE_OFFSET))(this, CEDDIIEOFMB, LJGLALMCABP, GNKFPHNMFBG, IDOEAOCJLFN, FPGFMCODKKA);
	}

	static ::System::Void ADLOIBKNIAG(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Boolean GFIMIAPJEHC)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Boolean))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_ADLOIBKNIAG_OFFSET))(CEDDIIEOFMB, GFIMIAPJEHC);
	}

	static ::System::Void OGOLKOMKHIN(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Object* HDCAECCGCDC)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Object*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_OGOLKOMKHIN_OFFSET))(CEDDIIEOFMB, HDCAECCGCDC);
	}

	static ::System::Void ICFGAFBKGBH(::FAFKPDIAJCI* CEDDIIEOFMB, ::MoleMole::Battle::CurveMove_GamePlayIndex BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::MoleMole::Battle::CurveMove_GamePlayIndex))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_ICFGAFBKGBH_OFFSET))(CEDDIIEOFMB, BIOCAHKFBAA);
	}

	static ::System::Single MLNKDLLNNLI(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::System::Single(*)(::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_MLNKDLLNNLI_OFFSET))(CEDDIIEOFMB);
	}

	static ::System::Void HGAJOJEIFEC(::UnityEngine::Vector3 FMAFPJEAIHC, ::UnityEngine::Quaternion FJCAAEDAHDJ, ::UnityEngine::Transform* CBAKMKNCLBL, ::UnityEngine::Vector3 DOAMEHFENNK, ::UnityEngine::Quaternion NFINMMKFJPM, ::UnityEngine::Vector3& DKDMOKKHCDG, ::UnityEngine::Quaternion& AOKHJHODEHJ)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_HGAJOJEIFEC_OFFSET))(FMAFPJEAIHC, FJCAAEDAHDJ, CBAKMKNCLBL, DOAMEHFENNK, NFINMMKFJPM, DKDMOKKHCDG, AOKHJHODEHJ);
	}

	static ::System::Void LNALKLOAAEB(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Single PGFNFIEGLGG, ::System::Single LCMIHCBPDLK)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_LNALKLOAAEB_OFFSET))(CEDDIIEOFMB, PGFNFIEGLGG, LCMIHCBPDLK);
	}

	static ::System::Void AHKBJGKMHLF(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Boolean GFIMIAPJEHC)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Boolean))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_AHKBJGKMHLF_OFFSET))(CEDDIIEOFMB, GFIMIAPJEHC);
	}

	::System::Void CNGCPPKPNPG_1(::FAFKPDIAJCI* CEDDIIEOFMB, ::NPJBJDGNDLA LEGNCMNKCKG, ::MoleMole::Battle::CurveMove_CurvySplineIndex BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::FAFKPDIAJCI*, ::NPJBJDGNDLA, ::MoleMole::Battle::CurveMove_CurvySplineIndex))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_CNGCPPKPNPG_1_OFFSET))(this, CEDDIIEOFMB, LEGNCMNKCKG, BIOCAHKFBAA);
	}

	static ::System::Void AINBHAFHDMB(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Boolean GFIMIAPJEHC)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Boolean))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_AINBHAFHDMB_OFFSET))(CEDDIIEOFMB, GFIMIAPJEHC);
	}

	::System::Void MIGGKCKPLPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_MIGGKCKPLPP_OFFSET))(this);
	}

	static ::System::Void BLHGPJNIDPD(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Boolean GFIMIAPJEHC, ::ICPHLMJACEP* EHLAHINFIOF)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Boolean, ::ICPHLMJACEP*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_BLHGPJNIDPD_OFFSET))(CEDDIIEOFMB, GFIMIAPJEHC, EHLAHINFIOF);
	}

	::System::Void AFCIJHIKNOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_AFCIJHIKNOC_OFFSET))(this);
	}

	static ::MoleMole::Battle::CurveMoveComponent_Config_MoveDirection GACMGAHAEMK(::GLAGGJFJAEP_AFKJNEIMDHE& param_0)
	{
		return ((::MoleMole::Battle::CurveMoveComponent_Config_MoveDirection(*)(::GLAGGJFJAEP_AFKJNEIMDHE&))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_GACMGAHAEMK_OFFSET))(param_0);
	}

	static ::FluffyUnderware::Curvy::CurvySplineSegment* BNEHCNKAKJE_1(::FluffyUnderware::Curvy::CurvySpline* EHEDGKFKKNM, ::MoleMole::Battle::CurveMove_CurvySplineIndex BIOCAHKFBAA)
	{
		return ((::FluffyUnderware::Curvy::CurvySplineSegment*(*)(::FluffyUnderware::Curvy::CurvySpline*, ::MoleMole::Battle::CurveMove_CurvySplineIndex))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_BNEHCNKAKJE_1_OFFSET))(EHEDGKFKKNM, BIOCAHKFBAA);
	}

	static ::System::Void PAHHJLHJMNH(::GLAGGJFJAEP_HMAEKFFPOLG& param_0)
	{
		return ((::System::Void(*)(::GLAGGJFJAEP_HMAEKFFPOLG&))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_PAHHJLHJMNH_OFFSET))(param_0);
	}

	static ::System::Void KBFNBBKOHIK(::NPMDJLIFFLE* OFBIHBJCLGD, ::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Boolean GFIMIAPJEHC, ::ICPHLMJACEP* EHLAHINFIOF)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::FAFKPDIAJCI*, ::System::Boolean, ::ICPHLMJACEP*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_KBFNBBKOHIK_OFFSET))(OFBIHBJCLGD, CEDDIIEOFMB, GFIMIAPJEHC, EHLAHINFIOF);
	}

	static ::System::Void PNBBFBDCAAA(::UnityEngine::Quaternion NMAHCELGFPE, ::UnityEngine::Vector3& NBNOCIIBNCA, ::UnityEngine::Vector3& PJDMJBNKBEF)
	{
		return ((::System::Void(*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_PNBBFBDCAAA_OFFSET))(NMAHCELGFPE, NBNOCIIBNCA, PJDMJBNKBEF);
	}

	::System::Void JDDOOMOHBHN(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_JDDOOMOHBHN_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Boolean DLMBBCJBPEB(::FluffyUnderware::Curvy::CurvySplineSegment* PCFDCCAFEGO, ::FluffyUnderware::Curvy::CurvySplineSegment* MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::FluffyUnderware::Curvy::CurvySplineSegment*, ::FluffyUnderware::Curvy::CurvySplineSegment*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_DLMBBCJBPEB_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Void ANKJLIBPCDD(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_ANKJLIBPCDD_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void GPLAALEPOMA(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Boolean GFIMIAPJEHC, ::ICPHLMJACEP* EHLAHINFIOF)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Boolean, ::ICPHLMJACEP*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_GPLAALEPOMA_OFFSET))(CEDDIIEOFMB, GFIMIAPJEHC, EHLAHINFIOF);
	}

	::System::Void JIAJNLMNMIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_JIAJNLMNMIO_OFFSET))(this);
	}

	::System::Void DIKFIBEHELL(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_DIKFIBEHELL_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::FluffyUnderware::Curvy::CurvySplineSegment* KNMKDPAFGEN_1(::FAFKPDIAJCI* CEDDIIEOFMB, ::FluffyUnderware::Curvy::CurvySplineSegment* AEKHLOECLFM)
	{
		return ((::FluffyUnderware::Curvy::CurvySplineSegment*(*)(::FAFKPDIAJCI*, ::FluffyUnderware::Curvy::CurvySplineSegment*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_KNMKDPAFGEN_1_OFFSET))(CEDDIIEOFMB, AEKHLOECLFM);
	}

	static ::MoleMole::Battle::CurveMove_CurvySplineIndex KJGJFJKLPHC(::FluffyUnderware::Curvy::CurvySpline* EHEDGKFKKNM, ::MoleMole::Battle::CurveMove_GamePlayIndex BIOCAHKFBAA)
	{
		return ((::MoleMole::Battle::CurveMove_CurvySplineIndex(*)(::FluffyUnderware::Curvy::CurvySpline*, ::MoleMole::Battle::CurveMove_GamePlayIndex))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_KJGJFJKLPHC_OFFSET))(EHEDGKFKKNM, BIOCAHKFBAA);
	}

	static ::MoleMole::Battle::CurveMoveComponent_Config_MoveType AAEJIODJABH(::FAFKPDIAJCI* CEDDIIEOFMB, ::MoleMole::Battle::CurveMoveComponent_Config_MoveType LKNBHILKDBC)
	{
		return ((::MoleMole::Battle::CurveMoveComponent_Config_MoveType(*)(::FAFKPDIAJCI*, ::MoleMole::Battle::CurveMoveComponent_Config_MoveType))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_AAEJIODJABH_OFFSET))(CEDDIIEOFMB, LKNBHILKDBC);
	}

	static ::System::Void DAHEHACPNGL(::FAFKPDIAJCI* CEDDIIEOFMB, ::UnityEngine::Vector3 DPMGKOELAAK, ::MoleMole::Battle::CurveMoveComponent_Config_SpeedMode CBGPANMFMKI, ::System::Boolean GFIMIAPJEHC)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::UnityEngine::Vector3, ::MoleMole::Battle::CurveMoveComponent_Config_SpeedMode, ::System::Boolean))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_DAHEHACPNGL_OFFSET))(CEDDIIEOFMB, DPMGKOELAAK, CBGPANMFMKI, GFIMIAPJEHC);
	}

	static ::System::Void LLJPCNBLPKK(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Boolean AMGLLNEKMOM, ::System::Boolean GFIMIAPJEHC)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_LLJPCNBLPKK_OFFSET))(CEDDIIEOFMB, AMGLLNEKMOM, GFIMIAPJEHC);
	}

	static ::System::Single BBELCOMNHCE(::FAFKPDIAJCI* CEDDIIEOFMB, ::FluffyUnderware::Curvy::CurvySplineSegment* OGPMHPCIEMA)
	{
		return ((::System::Single(*)(::FAFKPDIAJCI*, ::FluffyUnderware::Curvy::CurvySplineSegment*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_BBELCOMNHCE_OFFSET))(CEDDIIEOFMB, OGPMHPCIEMA);
	}

	static ::System::Void JFIOPPNDFGE(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Single FAMHCMKDHNF, ::FluffyUnderware::Curvy::CurvySplineSegment*& PEOCNGGELFP, ::System::Boolean& BCNLABDBHCE)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Single, ::FluffyUnderware::Curvy::CurvySplineSegment*&, ::System::Boolean&))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_JFIOPPNDFGE_OFFSET))(CEDDIIEOFMB, FAMHCMKDHNF, PEOCNGGELFP, BCNLABDBHCE);
	}

	static ::System::Boolean MMCBNGDOKDP(::FluffyUnderware::Curvy::CurvySplineSegment* AEKHLOECLFM)
	{
		return ((::System::Boolean(*)(::FluffyUnderware::Curvy::CurvySplineSegment*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_MMCBNGDOKDP_OFFSET))(AEKHLOECLFM);
	}

	::System::Void MJIFDKGGJDF(::FAFKPDIAJCI* CEDDIIEOFMB, ::MoleMole::MonoFollowJointMoveElement* KOJGNIHELIG)
	{
		return ((::System::Void(*)(::PVOID, ::FAFKPDIAJCI*, ::MoleMole::MonoFollowJointMoveElement*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_MJIFDKGGJDF_OFFSET))(this, CEDDIIEOFMB, KOJGNIHELIG);
	}

	static ::System::Void PNIODHLOGKL(::FAFKPDIAJCI* CEDDIIEOFMB, ::NPMDJLIFFLE* LOJHPNADACG)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_PNIODHLOGKL_OFFSET))(CEDDIIEOFMB, LOJHPNADACG);
	}

	static ::FluffyUnderware::Curvy::OrientationAxisEnum CEMBIPFFOIO(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::FluffyUnderware::Curvy::OrientationAxisEnum(*)(::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_CEMBIPFFOIO_OFFSET))(CEDDIIEOFMB);
	}

	static ::System::Void LDONIMLMHAP(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Single KIPGCDGENAP, ::UnityEngine::Vector3& HGPMHHLBDIO, ::UnityEngine::Vector3& NBNOCIIBNCA, ::UnityEngine::Vector3& PJDMJBNKBEF, ::System::Boolean GFIMIAPJEHC, ::ICPHLMJACEP* EHLAHINFIOF)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Boolean, ::ICPHLMJACEP*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_LDONIMLMHAP_OFFSET))(CEDDIIEOFMB, KIPGCDGENAP, HGPMHHLBDIO, NBNOCIIBNCA, PJDMJBNKBEF, GFIMIAPJEHC, EHLAHINFIOF);
	}

	::System::Void MMNGMCCLGNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_MMNGMCCLGNH_OFFSET))(this);
	}

	::System::Void EPMAIDNHELH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_EPMAIDNHELH_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void HHJEAGBJMIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_HHJEAGBJMIG_OFFSET))(this);
	}

	static ::System::Void KMFBOIODHFD(::FAFKPDIAJCI* CEDDIIEOFMB, ::MoleMole::Battle::CurveMove_GamePlayIndex BIOCAHKFBAA, ::System::Boolean IDOEAOCJLFN, ::MoleMole::Battle::CurveMoveComponent_Config_SpeedMode FPGFMCODKKA, ::System::Boolean MGONBODPCNG, ::UnityEngine::AnimationCurve* JNLONLNELFB, ::System::Boolean GFIMIAPJEHC)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::MoleMole::Battle::CurveMove_GamePlayIndex, ::System::Boolean, ::MoleMole::Battle::CurveMoveComponent_Config_SpeedMode, ::System::Boolean, ::UnityEngine::AnimationCurve*, ::System::Boolean))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_KMFBOIODHFD_OFFSET))(CEDDIIEOFMB, BIOCAHKFBAA, IDOEAOCJLFN, FPGFMCODKKA, MGONBODPCNG, JNLONLNELFB, GFIMIAPJEHC);
	}

	::System::Void LIMGJGIEKMN(::Unity::Jobs::JobHandle PIBBMHHEFDO)
	{
		return ((::System::Void(*)(::PVOID, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_LIMGJGIEKMN_OFFSET))(this, PIBBMHHEFDO);
	}

	static ::System::Void NJFKHDDKADC(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_NJFKHDDKADC_OFFSET))(CEDDIIEOFMB);
	}

	static ::System::Void PICGAIJHMCL(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_PICGAIJHMCL_OFFSET))(BIOCAHKFBAA);
	}

	static ::System::Boolean MEKDJPEJECK(::FAFKPDIAJCI* CEDDIIEOFMB, ::FluffyUnderware::Curvy::CurvySplineSegment* AIFOAKIDCCG)
	{
		return ((::System::Boolean(*)(::FAFKPDIAJCI*, ::FluffyUnderware::Curvy::CurvySplineSegment*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_MEKDJPEJECK_OFFSET))(CEDDIIEOFMB, AIFOAKIDCCG);
	}

	static ::System::Void PNPMGAHCDBN(::FAFKPDIAJCI* CEDDIIEOFMB)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_PNPMGAHCDBN_OFFSET))(CEDDIIEOFMB);
	}

	static ::System::Void OCBKAGJIFII(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Boolean GFIMIAPJEHC)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Boolean))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_OCBKAGJIFII_OFFSET))(CEDDIIEOFMB, GFIMIAPJEHC);
	}

	::System::Void GGIPCDONBLL(::DIEIPDIKCHK* PIBHLGONJNE)
	{
		return ((::System::Void(*)(::PVOID, ::DIEIPDIKCHK*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_GGIPCDONBLL_OFFSET))(this, PIBHLGONJNE);
	}

	static ::System::Void KMFBOIODHFD_1(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::Boolean GFIMIAPJEHC)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::Boolean))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_KMFBOIODHFD_1_OFFSET))(CEDDIIEOFMB, GFIMIAPJEHC);
	}

	static ::System::Boolean LHHANBCNIDJ(::FluffyUnderware::Curvy::CurvySplineSegment* AEKHLOECLFM)
	{
		return ((::System::Boolean(*)(::FluffyUnderware::Curvy::CurvySplineSegment*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_LHHANBCNIDJ_OFFSET))(AEKHLOECLFM);
	}

	::System::Void EKEBIFBBCHE(::FAFKPDIAJCI* CEDDIIEOFMB, ::FAFKPDIAJCI_INMHJEHFNLE ICFHLNFMJME)
	{
		return ((::System::Void(*)(::PVOID, ::FAFKPDIAJCI*, ::FAFKPDIAJCI_INMHJEHFNLE))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_EKEBIFBBCHE_OFFSET))(this, CEDDIIEOFMB, ICFHLNFMJME);
	}

	::System::Void KLGIMGODCCK(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_KLGIMGODCCK_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_ANNJEGKCDHP_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void MHLKKGLCNAA(::FAFKPDIAJCI* CEDDIIEOFMB, ::System::UInt32 MAMKLEEOINI)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::System::UInt32))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_MHLKKGLCNAA_OFFSET))(CEDDIIEOFMB, MAMKLEEOINI);
	}

	static ::System::Void GPANCHPPIJJ(::FAFKPDIAJCI* CEDDIIEOFMB, ::FAFKPDIAJCI_INMHJEHFNLE ICFHLNFMJME, ::System::Boolean AMGLLNEKMOM, ::System::Boolean GFIMIAPJEHC)
	{
		return ((::System::Void(*)(::FAFKPDIAJCI*, ::FAFKPDIAJCI_INMHJEHFNLE, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_GPANCHPPIJJ_OFFSET))(CEDDIIEOFMB, ICFHLNFMJME, AMGLLNEKMOM, GFIMIAPJEHC);
	}

	static ::FluffyUnderware::Curvy::CurvySplineSegment* AJNEKANNBLB(::FAFKPDIAJCI* CEDDIIEOFMB, ::FluffyUnderware::Curvy::CurvySplineSegment* AEKHLOECLFM)
	{
		return ((::FluffyUnderware::Curvy::CurvySplineSegment*(*)(::FAFKPDIAJCI*, ::FluffyUnderware::Curvy::CurvySplineSegment*))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_AJNEKANNBLB_OFFSET))(CEDDIIEOFMB, AEKHLOECLFM);
	}

	::System::Void KHKLJLKBLLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAGGJFJAEP_KHKLJLKBLLN_OFFSET))(this);
	}
};
