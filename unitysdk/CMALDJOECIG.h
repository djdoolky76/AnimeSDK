#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMALDJOECIG_AOEJFDLOCOM.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/Foundation/ViewObject/Container/MapHandle.h"
#include "unitysdk/Foundation/ViewObject/Structures/FMemberAliveStateCheckAction.h"
#include "unitysdk/Foundation/ViewObject/Structures/FMonsterMemberLeftCheckAction.h"
#include "unitysdk/Foundation/ViewObject/SuiteInfo.h"
#include "unitysdk/PAJONFIMCHG_DDKKEKAKDKM.h"
#include "unitysdk/CMALDJOECIG_CMLNDIOLHOF.h"
#include "unitysdk/CMALDJOECIG_DHJENJPLOKN.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/Foundation/ViewObject/CombineTriggerListenParam.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/GameplayTag.h"

class GAIIGCJJCAO;
class GJGLGIGLOMC;
class LGOAHHGKCEJ;
namespace Foundation::ViewObject::Structures { class FEntityHPChangeAction; }
namespace Foundation::ViewObject::Structures { class FMonsterDefeatedAction; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T1, typename T2> class DBDHGLDHFOD_2;

#define CMALDJOECIG_ABOFLAOHNBI_OFFSET UNITYSDK_OFFSET(0x13240840)
#define CMALDJOECIG_ALFIJHACKGC_OFFSET UNITYSDK_OFFSET(0x13242B10)
#define CMALDJOECIG_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x13241A60)
#define CMALDJOECIG_ALOBOAKFBCL_OFFSET UNITYSDK_OFFSET(0x13245100)
#define CMALDJOECIG_AMKBMAGNHOO_OFFSET UNITYSDK_OFFSET(0x13244190)
#define CMALDJOECIG_BAICLMPNGKF_OFFSET UNITYSDK_OFFSET(0x13242DE0)
#define CMALDJOECIG_BGMDEEIEJIL_OFFSET UNITYSDK_OFFSET(0x13241860)
#define CMALDJOECIG_BLODDNFDJKJ_OFFSET UNITYSDK_OFFSET(0x132437A0)
#define CMALDJOECIG_CDOHNFKNHII_OFFSET UNITYSDK_OFFSET(0x132453F0)
#define CMALDJOECIG_CGBHKAOBJDI_OFFSET UNITYSDK_OFFSET(0x13241120)
#define CMALDJOECIG_CIAKFHHDLMF_OFFSET UNITYSDK_OFFSET(0x13241850)
#define CMALDJOECIG_CKJGHDIKBFI_OFFSET UNITYSDK_OFFSET(0x13242020)
#define CMALDJOECIG_CLFGJNENDMM_OFFSET UNITYSDK_OFFSET(0x13245280)
#define CMALDJOECIG_DAFCMLNNPMF_OFFSET UNITYSDK_OFFSET(0x13244360)
#define CMALDJOECIG_DCEIMAHGPOM_OFFSET UNITYSDK_OFFSET(0x13240080)
#define CMALDJOECIG_DDHLHAJNDNN_OFFSET UNITYSDK_OFFSET(0x13243790)
#define CMALDJOECIG_DIPBCPNAEPD_OFFSET UNITYSDK_OFFSET(0x132401F0)
#define CMALDJOECIG_DKLFJEPBCNF_OFFSET UNITYSDK_OFFSET(0x13242230)
#define CMALDJOECIG_EBDANPBCMEH_OFFSET UNITYSDK_OFFSET(0x13240470)
#define CMALDJOECIG_EBOLEJDLJAB_OFFSET UNITYSDK_OFFSET(0x13243DF0)
#define CMALDJOECIG_EGEEFEKABBM_OFFSET UNITYSDK_OFFSET(0x132436A0)
#define CMALDJOECIG_FAGBCAIJFPN_OFFSET UNITYSDK_OFFSET(0x1323E8B0)
#define CMALDJOECIG_FCPKIBDJBNG_OFFSET UNITYSDK_OFFSET(0x13244020)
#define CMALDJOECIG_FFADNHMPOLC_1_OFFSET UNITYSDK_OFFSET(0x132465C0)
#define CMALDJOECIG_FFADNHMPOLC_OFFSET UNITYSDK_OFFSET(0x13243CB0)
#define CMALDJOECIG_FFGBCPOLHPD_OFFSET UNITYSDK_OFFSET(0x13241A70)
#define CMALDJOECIG_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x13241760)
#define CMALDJOECIG_FLCHABFDJLC_OFFSET UNITYSDK_OFFSET(0x13241830)
#define CMALDJOECIG_FPEGOAPMNAC_OFFSET UNITYSDK_OFFSET(0x1323FD30)
#define CMALDJOECIG_GBHALBEEAKG_OFFSET UNITYSDK_OFFSET(0x13244D20)
#define CMALDJOECIG_GDDBLHBNHDM_OFFSET UNITYSDK_OFFSET(0x13245770)
#define CMALDJOECIG_HACGAIMGOPG_OFFSET UNITYSDK_OFFSET(0x13242DD0)
#define CMALDJOECIG_HAMNGJEGJJJ_OFFSET UNITYSDK_OFFSET(0x13245400)
#define CMALDJOECIG_HBPFJPKOCBC_OFFSET UNITYSDK_OFFSET(0x1323E010)
#define CMALDJOECIG_HEPNMBMNKIJ_OFFSET UNITYSDK_OFFSET(0x132441A0)
#define CMALDJOECIG_HLIHAEMGKEG_OFFSET UNITYSDK_OFFSET(0x13245110)
#define CMALDJOECIG_HPJCAOONMHJ_OFFSET UNITYSDK_OFFSET(0x132459F0)
#define CMALDJOECIG_ICGAGGIGJFL_OFFSET UNITYSDK_OFFSET(0x13243E10)
#define CMALDJOECIG_IGOEENILJNN_OFFSET UNITYSDK_OFFSET(0x13241E70)
#define CMALDJOECIG_ILELFHDFHGK_OFFSET UNITYSDK_OFFSET(0x1323FBC0)
#define CMALDJOECIG_INFOBLHNDDM_OFFSET UNITYSDK_OFFSET(0x1323E640)
#define CMALDJOECIG_IPPCHLKJBFH_OFFSET UNITYSDK_OFFSET(0x13246430)
#define CMALDJOECIG_JAIEABANHKD_OFFSET UNITYSDK_OFFSET(0x13242AF0)
#define CMALDJOECIG_JEHJAFDHCKL_OFFSET UNITYSDK_OFFSET(0x132434E0)
#define CMALDJOECIG_JFMMDNIEEKD_OFFSET UNITYSDK_OFFSET(0x13241BF0)
#define CMALDJOECIG_JNHIAMHJFJI_1_OFFSET UNITYSDK_OFFSET(0x13245120)
#define CMALDJOECIG_JNHIAMHJFJI_OFFSET UNITYSDK_OFFSET(0x132437C0)
#define CMALDJOECIG_KACINIBJGKP_OFFSET UNITYSDK_OFFSET(0x13240E80)
#define CMALDJOECIG_KDBKCNOFPEK_OFFSET UNITYSDK_OFFSET(0x1323DF30)
#define CMALDJOECIG_KFECEGHBEFK_OFFSET UNITYSDK_OFFSET(0x13242B40)
#define CMALDJOECIG_KHCHKJODIEH_OFFSET UNITYSDK_OFFSET(0x13244370)
#define CMALDJOECIG_KOJIIFNENAD_OFFSET UNITYSDK_OFFSET(0x13243900)
#define CMALDJOECIG_LJEIGKNEPIO_OFFSET UNITYSDK_OFFSET(0x132415A0)
#define CMALDJOECIG_LPABAOFHCBD_OFFSET UNITYSDK_OFFSET(0x13242510)
#define CMALDJOECIG_LPICPEPPOOC_OFFSET UNITYSDK_OFFSET(0x132447D0)
#define CMALDJOECIG_MAPGJFCAKAF_OFFSET UNITYSDK_OFFSET(0x132434D0)
#define CMALDJOECIG_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x132437B0)
#define CMALDJOECIG_MBPEHEICIJL_OFFSET UNITYSDK_OFFSET(0x1323E020)
#define CMALDJOECIG_MJBJMFBEFGF_OFFSET UNITYSDK_OFFSET(0x13241840)
#define CMALDJOECIG_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x13243E00)
#define CMALDJOECIG_NBGGJKDPIPB_OFFSET UNITYSDK_OFFSET(0x13242BF0)
#define CMALDJOECIG_NDDDCLENFOI_OFFSET UNITYSDK_OFFSET(0x13241770)
#define CMALDJOECIG_NKAELNFMKLL_OFFSET UNITYSDK_OFFSET(0x13242240)
#define CMALDJOECIG_NLJKIKIGHDE_OFFSET UNITYSDK_OFFSET(0x13242B20)
#define CMALDJOECIG_NOAIHEMCCFH_OFFSET UNITYSDK_OFFSET(0x132455E0)
#define CMALDJOECIG_OAAMLGDDHEN_OFFSET UNITYSDK_OFFSET(0x132452E0)
#define CMALDJOECIG_OCPMNMFACCO_OFFSET UNITYSDK_OFFSET(0x1323E4D0)
#define CMALDJOECIG_OHLNPGBDCMM_OFFSET UNITYSDK_OFFSET(0x132430C0)
#define CMALDJOECIG_OHPPDNKGJGO_OFFSET UNITYSDK_OFFSET(0x13245870)
#define CMALDJOECIG_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x13242F20)
#define CMALDJOECIG_OLFPGAIFCJD_OFFSET UNITYSDK_OFFSET(0x132417C0)
#define CMALDJOECIG_OMKFEIHLEFE_OFFSET UNITYSDK_OFFSET(0x13240EF0)
#define CMALDJOECIG_ONATTACH_OFFSET UNITYSDK_OFFSET(0x1323E290)
#define CMALDJOECIG_ONDETACH_OFFSET UNITYSDK_OFFSET(0x1323E3F0)
#define CMALDJOECIG_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x13240130)
#define CMALDJOECIG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1323EA30)
#define CMALDJOECIG_ONREADY_OFFSET UNITYSDK_OFFSET(0x13240760)
#define CMALDJOECIG_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x13240A80)
#define CMALDJOECIG_OPBJPMDEPFA_OFFSET UNITYSDK_OFFSET(0x132450F0)
#define CMALDJOECIG_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x13242DC0)
#define CMALDJOECIG_PNGBNLHHKFE_OFFSET UNITYSDK_OFFSET(0x132420A0)
#define CMALDJOECIG_PNPKIMIKDCI_OFFSET UNITYSDK_OFFSET(0x132447C0)
#define CMALDJOECIG__CTOR_OFFSET UNITYSDK_OFFSET(0x132412A0)

inline static constexpr unsigned int CMALDJOECIG_TypeDefinitionIndex = 93961;

class CMALDJOECIG
{
public:
	::System::Collections::Generic::List_1<::Foundation::ViewObject::Structures::FEntityHPChangeAction*>* OJMNAOMBBEP; // 0x28
	::System::Collections::Generic::List_1<::Foundation::ViewObject::Structures::FMonsterMemberLeftCheckAction>* PJBMDKGDGLL; // 0x30
	::DBDHGLDHFOD_2<::System::UInt32, ::System::Int32>* HOFANDMCOOA; // 0x38
	::System::Collections::Generic::HashSet_1<::System::UInt32>* PGFEECGBHMA; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* HOMNEJCAGIO; // 0x48
	::System::Collections::Generic::List_1<::System::Object*>* CJPFLOODDEL; // 0x50
	::System::Collections::Generic::HashSet_1<::System::UInt32>* JNAKLNFHIGP; // 0x58
	::System::Collections::Generic::List_1<::Foundation::ViewObject::Structures::FMonsterDefeatedAction*>* HAFIGKDKDPD; // 0x60
	::System::Collections::Generic::List_1<::Foundation::ViewObject::Structures::FMemberAliveStateCheckAction>* AMHDFBCJDKF; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* JCHDHDANIBG; // 0x70
	::System::Collections::Generic::List_1<::System::Int32>* MAPIJMFHBLI; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::Unreal::FGameplayTagContainer>* GODCCPHAIGI; // 0x80
	::Foundation::ViewObject::SuiteInfo _BAMIGMIGILK_k__BackingField; // 0x88
	::System::Int32 _CEKILMBAHLC_k__BackingField; // 0x90
	::System::Int32 _MFMLGPLKDFF_k__BackingField; // 0x94
	::CMALDJOECIG_AOEJFDLOCOM _GFEGPHIIOAB_k__BackingField; // 0x98
	::System::UInt32 _FIONPFIOECC_k__BackingField; // 0xA4
	::Foundation::ViewObject::Container::MapHandle _FOPIHJNBGFD_k__BackingField; // 0xA8
	::System::Int32 BDMPFMOOIGM; // 0xAC
	::System::Boolean _KAFKELMNHNO_k__BackingField; // 0xB0
	::System::Boolean _OMJLPPCLPPK_k__BackingField; // 0xB1
	::System::Byte _padding0[0x2];
	::System::Int32 _NHBLKDMJOHM_k__BackingField; // 0xB4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG__CTOR_OFFSET))(this);
	}

	::System::Boolean KDBKCNOFPEK(::System::Int32 IMCAFNMGIFB, ::System::UInt32 BCBJPOIBIGD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + CMALDJOECIG_KDBKCNOFPEK_OFFSET))(this, IMCAFNMGIFB, BCBJPOIBIGD);
	}

	::System::Int32 HBPFJPKOCBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_HBPFJPKOCBC_OFFSET))(this);
	}

	::System::Boolean MBPEHEICIJL(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + CMALDJOECIG_MBPEHEICIJL_OFFSET))(this, BKPCDAMPGJF);
	}

	::System::Void OnAttach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_ONATTACH_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_ONDETACH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnReady()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_ONREADY_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_ONRECYCLE_OFFSET))(this);
	}

	::System::Void LJEIGKNEPIO(::LGOAHHGKCEJ* HNDAADKMHJN, ::CMALDJOECIG_DHJENJPLOKN& AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::LGOAHHGKCEJ*, ::CMALDJOECIG_DHJENJPLOKN&))((::PBYTE)hIl2Cpp + CMALDJOECIG_LJEIGKNEPIO_OFFSET))(this, HNDAADKMHJN, AENKGJDGGCL);
	}

	::System::Void EBDANPBCMEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_EBDANPBCMEH_OFFSET))(this);
	}

	::System::Void KACINIBJGKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_KACINIBJGKP_OFFSET))(this);
	}

	::System::UInt32 FJJPEKNKNNC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_FJJPEKNKNNC_OFFSET))(this);
	}

	::System::Void NDDDCLENFOI(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMALDJOECIG_NDDDCLENFOI_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::Void OLFPGAIFCJD(::System::Int32 CJNFEJCGIAE, ::System::Int32 DBLLCHGLFMI, ::System::Int32 OFJGHJDDHGH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CMALDJOECIG_OLFPGAIFCJD_OFFSET))(this, CJNFEJCGIAE, DBLLCHGLFMI, OFJGHJDDHGH);
	}

	::System::Void FLCHABFDJLC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CMALDJOECIG_FLCHABFDJLC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FAGBCAIJFPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_FAGBCAIJFPN_OFFSET))(this);
	}

	::System::Boolean MJBJMFBEFGF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_MJBJMFBEFGF_OFFSET))(this);
	}

	::System::Void CIAKFHHDLMF(::Foundation::ViewObject::Container::MapHandle HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::Container::MapHandle))((::PBYTE)hIl2Cpp + CMALDJOECIG_CIAKFHHDLMF_OFFSET))(this, HNKPIJBBEMN);
	}

	::Cysharp::Threading::Tasks::UniTask DCEIMAHGPOM(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* PPOIMIPNEFG)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + CMALDJOECIG_DCEIMAHGPOM_OFFSET))(this, PPOIMIPNEFG);
	}

	::System::Void BGMDEEIEJIL(::System::UInt32 LOGLKAEPNIM, ::Foundation::ViewObject::ViewObjectHandle NJDBDBFHANJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + CMALDJOECIG_BGMDEEIEJIL_OFFSET))(this, LOGLKAEPNIM, NJDBDBFHANJ);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void FFGBCPOLHPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_FFGBCPOLHPD_OFFSET))(this);
	}

	::System::Void JFMMDNIEEKD(::System::UInt32 LOGLKAEPNIM, ::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + CMALDJOECIG_JFMMDNIEEKD_OFFSET))(this, LOGLKAEPNIM, NLNMPJOJNGE);
	}

	::System::Void IGOEENILJNN(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CMALDJOECIG_IGOEENILJNN_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Void FPEGOAPMNAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_FPEGOAPMNAC_OFFSET))(this);
	}

	::Foundation::ViewObject::Container::MapHandle DKLFJEPBCNF()
	{
		return ((::Foundation::ViewObject::Container::MapHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_DKLFJEPBCNF_OFFSET))(this);
	}

	::System::Void NKAELNFMKLL(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + CMALDJOECIG_NKAELNFMKLL_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean LPABAOFHCBD(::System::UInt32 LOGLKAEPNIM, ::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + CMALDJOECIG_LPABAOFHCBD_OFFSET))(this, LOGLKAEPNIM, NLNMPJOJNGE);
	}

	::CMALDJOECIG_AOEJFDLOCOM JAIEABANHKD()
	{
		return ((::CMALDJOECIG_AOEJFDLOCOM(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_JAIEABANHKD_OFFSET))(this);
	}

	::System::Void ALFIJHACKGC(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMALDJOECIG_ALFIJHACKGC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NLJKIKIGHDE(::CMALDJOECIG_AOEJFDLOCOM HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CMALDJOECIG_AOEJFDLOCOM))((::PBYTE)hIl2Cpp + CMALDJOECIG_NLJKIKIGHDE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KFECEGHBEFK(::MoleMole::EntityHandle BKPCDAMPGJF, ::PAJONFIMCHG_DDKKEKAKDKM AANIOFNBFFD, ::MoleMole::GameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::PAJONFIMCHG_DDKKEKAKDKM, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + CMALDJOECIG_KFECEGHBEFK_OFFSET))(this, BKPCDAMPGJF, AANIOFNBFFD, GDNBCIDDGGF);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void HACGAIMGOPG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMALDJOECIG_HACGAIMGOPG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BAICLMPNGKF(::Foundation::ViewObject::Structures::FMonsterMemberLeftCheckAction EEGJLNBJNBI, ::System::Boolean JGAINFBCMOL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::Structures::FMonsterMemberLeftCheckAction, ::System::Boolean))((::PBYTE)hIl2Cpp + CMALDJOECIG_BAICLMPNGKF_OFFSET))(this, EEGJLNBJNBI, JGAINFBCMOL);
	}

	::System::Void OJJJGFLLELB(::GAIIGCJJCAO* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::GAIIGCJJCAO*))((::PBYTE)hIl2Cpp + CMALDJOECIG_OJJJGFLLELB_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Int32 OHLNPGBDCMM(::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Int32(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + CMALDJOECIG_OHLNPGBDCMM_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void MAPGJFCAKAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_MAPGJFCAKAF_OFFSET))(this);
	}

	::System::Boolean JEHJAFDHCKL(::Foundation::ViewObject::Structures::FEntityHPChangeAction* EEGJLNBJNBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Structures::FEntityHPChangeAction*))((::PBYTE)hIl2Cpp + CMALDJOECIG_JEHJAFDHCKL_OFFSET))(this, EEGJLNBJNBI);
	}

	::System::Void EGEEFEKABBM(::Foundation::ViewObject::SuiteInfo OCIIAMNJGHB, ::System::Collections::Generic::HashSet_1<::System::Int32>* BGDJFBABOHE)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::SuiteInfo, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + CMALDJOECIG_EGEEFEKABBM_OFFSET))(this, OCIIAMNJGHB, BGDJFBABOHE);
	}

	::System::Boolean DDHLHAJNDNN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_DDHLHAJNDNN_OFFSET))(this);
	}

	::System::Void ILELFHDFHGK(::System::Collections::Generic::HashSet_1<::System::Int32>* BGDJFBABOHE, ::System::Boolean PCPEALCMPEH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + CMALDJOECIG_ILELFHDFHGK_OFFSET))(this, BGDJFBABOHE, PCPEALCMPEH);
	}

	::System::Int32 BLODDNFDJKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_BLODDNFDJKJ_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_MBBEMCLONGF_OFFSET))(this);
	}

	static ::System::Void JNHIAMHJFJI(::CMALDJOECIG_CMLNDIOLHOF EKOAIMIFFHF, ::System::Boolean& FCOICCKHJFJ, ::System::Boolean& HPOPODDMLBG, ::Foundation::ViewObject::SuiteInfo& OCIIAMNJGHB)
	{
		return ((::System::Void(*)(::CMALDJOECIG_CMLNDIOLHOF, ::System::Boolean&, ::System::Boolean&, ::Foundation::ViewObject::SuiteInfo&))((::PBYTE)hIl2Cpp + CMALDJOECIG_JNHIAMHJFJI_OFFSET))(EKOAIMIFFHF, FCOICCKHJFJ, HPOPODDMLBG, OCIIAMNJGHB);
	}

	::System::Void KOJIIFNENAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_KOJIIFNENAD_OFFSET))(this);
	}

	::System::Void CGBHKAOBJDI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_CGBHKAOBJDI_OFFSET))(this);
	}

	::System::Int32 EBOLEJDLJAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_EBOLEJDLJAB_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void ICGAGGIGJFL(::System::Boolean NDFECEHDBPI, ::System::UInt32 LOGLKAEPNIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + CMALDJOECIG_ICGAGGIGJFL_OFFSET))(this, NDFECEHDBPI, LOGLKAEPNIM);
	}

	::System::Void NBGGJKDPIPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_NBGGJKDPIPB_OFFSET))(this);
	}

	::System::Void AMKBMAGNHOO(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CMALDJOECIG_AMKBMAGNHOO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FCPKIBDJBNG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_FCPKIBDJBNG_OFFSET))(this);
	}

	::System::Void DIPBCPNAEPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_DIPBCPNAEPD_OFFSET))(this);
	}

	::System::Boolean HEPNMBMNKIJ(::Foundation::ViewObject::Structures::FMonsterDefeatedAction* EEGJLNBJNBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Structures::FMonsterDefeatedAction*))((::PBYTE)hIl2Cpp + CMALDJOECIG_HEPNMBMNKIJ_OFFSET))(this, EEGJLNBJNBI);
	}

	::System::Int32 DAFCMLNNPMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_DAFCMLNNPMF_OFFSET))(this);
	}

	::System::Boolean KHCHKJODIEH(::Foundation::Unreal::FGameplayTag GDNBCIDDGGF, ::System::Collections::Generic::List_1<::System::Int32>* MFBEDHIGHMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::FGameplayTag, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + CMALDJOECIG_KHCHKJODIEH_OFFSET))(this, GDNBCIDDGGF, MFBEDHIGHMN);
	}

	::Foundation::ViewObject::SuiteInfo PNPKIMIKDCI()
	{
		return ((::Foundation::ViewObject::SuiteInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_PNPKIMIKDCI_OFFSET))(this);
	}

	::System::Void LPICPEPPOOC(::System::UInt32 LOGLKAEPNIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CMALDJOECIG_LPICPEPPOOC_OFFSET))(this, LOGLKAEPNIM);
	}

	::System::Void GBHALBEEAKG(::Foundation::ViewObject::SuiteInfo OCIIAMNJGHB)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::SuiteInfo))((::PBYTE)hIl2Cpp + CMALDJOECIG_GBHALBEEAKG_OFFSET))(this, OCIIAMNJGHB);
	}

	::System::Void OCPMNMFACCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_OCPMNMFACCO_OFFSET))(this);
	}

	::System::Boolean CKJGHDIKBFI(::System::Collections::Generic::List_1<::System::Int32>* HACMADOJAEA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + CMALDJOECIG_CKJGHDIKBFI_OFFSET))(this, HACMADOJAEA);
	}

	::System::Void OPBJPMDEPFA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CMALDJOECIG_OPBJPMDEPFA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ALOBOAKFBCL(::Foundation::ViewObject::SuiteInfo HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::SuiteInfo))((::PBYTE)hIl2Cpp + CMALDJOECIG_ALOBOAKFBCL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLIHAEMGKEG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMALDJOECIG_HLIHAEMGKEG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JNHIAMHJFJI_1(::System::String* AJFPCJNLPGN, ::System::Boolean& FCOICCKHJFJ, ::System::Boolean& HPOPODDMLBG, ::Foundation::ViewObject::SuiteInfo& OCIIAMNJGHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean&, ::System::Boolean&, ::Foundation::ViewObject::SuiteInfo&))((::PBYTE)hIl2Cpp + CMALDJOECIG_JNHIAMHJFJI_1_OFFSET))(this, AJFPCJNLPGN, FCOICCKHJFJ, HPOPODDMLBG, OCIIAMNJGHB);
	}

	::System::Void OMKFEIHLEFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_OMKFEIHLEFE_OFFSET))(this);
	}

	::System::Void CLFGJNENDMM(::System::Int32 NHMHEDEOGLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMALDJOECIG_CLFGJNENDMM_OFFSET))(this, NHMHEDEOGLG);
	}

	::System::Void OAAMLGDDHEN(::System::Int32 KKLFKFFBNDO, ::System::Boolean KDEOPKDJJBG, ::System::Collections::Generic::List_1<::System::Int32>* HACMADOJAEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + CMALDJOECIG_OAAMLGDDHEN_OFFSET))(this, KKLFKFFBNDO, KDEOPKDJJBG, HACMADOJAEA);
	}

	::System::Void CDOHNFKNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_CDOHNFKNHII_OFFSET))(this);
	}

	::System::Void HAMNGJEGJJJ(::Foundation::ViewObject::Structures::FMemberAliveStateCheckAction EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::Structures::FMemberAliveStateCheckAction))((::PBYTE)hIl2Cpp + CMALDJOECIG_HAMNGJEGJJJ_OFFSET))(this, EEGJLNBJNBI);
	}

	::System::Void NOAIHEMCCFH(::GJGLGIGLOMC* EEMMJIIDEIO)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*))((::PBYTE)hIl2Cpp + CMALDJOECIG_NOAIHEMCCFH_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Void GDDBLHBNHDM(::System::Int32 JALFLNMHHHM, ::System::Collections::Generic::List_1<::System::Int32>* HACMADOJAEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + CMALDJOECIG_GDDBLHBNHDM_OFFSET))(this, JALFLNMHHHM, HACMADOJAEA);
	}

	::System::Void OHPPDNKGJGO(::GJGLGIGLOMC* EEMMJIIDEIO)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*))((::PBYTE)hIl2Cpp + CMALDJOECIG_OHPPDNKGJGO_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Void PNGBNLHHKFE(::LGOAHHGKCEJ* HNDAADKMHJN, ::CMALDJOECIG_DHJENJPLOKN& AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::LGOAHHGKCEJ*, ::CMALDJOECIG_DHJENJPLOKN&))((::PBYTE)hIl2Cpp + CMALDJOECIG_PNGBNLHHKFE_OFFSET))(this, HNDAADKMHJN, AENKGJDGGCL);
	}

	::System::Void ABOFLAOHNBI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_ABOFLAOHNBI_OFFSET))(this);
	}

	::System::Boolean HPJCAOONMHJ(::Foundation::ViewObject::CombineTriggerListenParam GKAMJPKKOPC, ::Foundation::ViewObject::ViewObjectHandle KDGLIEKCDJB, ::Foundation::ViewObject::SuiteInfo OCIIAMNJGHB)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::CombineTriggerListenParam, ::Foundation::ViewObject::ViewObjectHandle, ::Foundation::ViewObject::SuiteInfo))((::PBYTE)hIl2Cpp + CMALDJOECIG_HPJCAOONMHJ_OFFSET))(this, GKAMJPKKOPC, KDGLIEKCDJB, OCIIAMNJGHB);
	}

	::System::Void IPPCHLKJBFH(::GJGLGIGLOMC* EEMMJIIDEIO)
	{
		return ((::System::Void(*)(::PVOID, ::GJGLGIGLOMC*))((::PBYTE)hIl2Cpp + CMALDJOECIG_IPPCHLKJBFH_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Void INFOBLHNDDM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_INFOBLHNDDM_OFFSET))(this);
	}

	::System::Void FFADNHMPOLC(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CMALDJOECIG_FFADNHMPOLC_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Void FFADNHMPOLC_1(::System::String* NEMKIJAJPDC, ::Foundation::ViewObject::SuiteInfo OCIIAMNJGHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::Foundation::ViewObject::SuiteInfo))((::PBYTE)hIl2Cpp + CMALDJOECIG_FFADNHMPOLC_1_OFFSET))(this, NEMKIJAJPDC, OCIIAMNJGHB);
	}
};
