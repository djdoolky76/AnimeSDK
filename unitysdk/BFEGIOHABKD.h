#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLOCOGIGJNI_BFJHHOPIGBJ.h"
#include "unitysdk/KLAALPHACFG.h"
#include "unitysdk/KLAALPHACFG_EGMLPMHKKNO.h"
#include "unitysdk/MoleMole/Config/TimePeriodType.h"
#include "unitysdk/MoleMole/Config/WeatherType.h"
#include "unitysdk/MoleMole/BattleGameWeatherAndTime.h"
#include "unitysdk/UnityEngine/Rendering/Universal/VisualEnvironmentE_WeatherType.h"
#include "unitysdk/DAIOPBANLIE_FEIMKGHEAKH_ODBIHFGGCJE.h"
#include "unitysdk/System/ValueTuple_2.h"

class DAOGPELMIPA;
class EEONKHCODBK;
class EHMOLELDABJ;
class GBIGJLFFOLK;
class HJHDHIOGGAI;
class IGDOJCKGDPK;
class IMHKPNPMGOH;
class JDKDNMPFHFN;
class JGDIDBMCGNN;
class JJPDBJIFILL;
class JNEKGAMICFC;
namespace MoleMole { class AvatarInitData; }
namespace MoleMole { class InLevelAvatarDataItem; }
namespace MoleMole { class InLevelBuddyDataItem; }
namespace MoleMole { class TeamDataItem; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BFEGIOHABKD_ADFJEGHLPGF_OFFSET UNITYSDK_OFFSET(0x16A60C00)
#define BFEGIOHABKD_ADOJKAIEKAH_OFFSET UNITYSDK_OFFSET(0x16A5C3F0)
#define BFEGIOHABKD_AFHJDNKOFJH_OFFSET UNITYSDK_OFFSET(0x16A5C700)
#define BFEGIOHABKD_AHOLEBOIBGO_OFFSET UNITYSDK_OFFSET(0x16A5E7C0)
#define BFEGIOHABKD_ALFAPCIPNOK_OFFSET UNITYSDK_OFFSET(0x16A5B0C0)
#define BFEGIOHABKD_ANFEFJCPPIB_OFFSET UNITYSDK_OFFSET(0x16A60CC0)
#define BFEGIOHABKD_APHHCAOHOGD_OFFSET UNITYSDK_OFFSET(0x16A60BD0)
#define BFEGIOHABKD_BANLKIEKGLM_OFFSET UNITYSDK_OFFSET(0x16A5D610)
#define BFEGIOHABKD_BDJNNDPIDJL_OFFSET UNITYSDK_OFFSET(0x16A60010)
#define BFEGIOHABKD_BLKKDIGGFFI_OFFSET UNITYSDK_OFFSET(0x16A60BE0)
#define BFEGIOHABKD_BOOHGDBAFAO_OFFSET UNITYSDK_OFFSET(0x16A602A0)
#define BFEGIOHABKD_CIFHLMKDJJE_OFFSET UNITYSDK_OFFSET(0x16A5AE90)
#define BFEGIOHABKD_CLIDEOFLGAM_OFFSET UNITYSDK_OFFSET(0x16A5F650)
#define BFEGIOHABKD_DHEPONEPJLE_OFFSET UNITYSDK_OFFSET(0x16A5D020)
#define BFEGIOHABKD_DNNFNECPFPL_OFFSET UNITYSDK_OFFSET(0x16A60000)
#define BFEGIOHABKD_EBDOCPDLBJM_OFFSET UNITYSDK_OFFSET(0x16A59C20)
#define BFEGIOHABKD_EEIHHDDAJBL_OFFSET UNITYSDK_OFFSET(0x16A5B990)
#define BFEGIOHABKD_EIKANODAPHF_OFFSET UNITYSDK_OFFSET(0x16A5B030)
#define BFEGIOHABKD_FAGIHEOEMEN_OFFSET UNITYSDK_OFFSET(0x16A5D0F0)
#define BFEGIOHABKD_FAHIOPAOJKC_OFFSET UNITYSDK_OFFSET(0x16A60CD0)
#define BFEGIOHABKD_FEKKEFEBGIH_OFFSET UNITYSDK_OFFSET(0x16A5D100)
#define BFEGIOHABKD_FGNLIINJMBC_OFFSET UNITYSDK_OFFSET(0x16A5AA50)
#define BFEGIOHABKD_FHANKLFDGEK_OFFSET UNITYSDK_OFFSET(0x16A5B420)
#define BFEGIOHABKD_FIOFLNNBCPH_OFFSET UNITYSDK_OFFSET(0x16A5F5E0)
#define BFEGIOHABKD_FJHFOLFGGBK_OFFSET UNITYSDK_OFFSET(0x16A59D70)
#define BFEGIOHABKD_FKLHIAEODHH_OFFSET UNITYSDK_OFFSET(0x16A5B3E0)
#define BFEGIOHABKD_FLIKKMJGMPA_OFFSET UNITYSDK_OFFSET(0x16A59B80)
#define BFEGIOHABKD_FMCGBMIDIBE_OFFSET UNITYSDK_OFFSET(0x16A5AE00)
#define BFEGIOHABKD_FOGPOFDDPEB_OFFSET UNITYSDK_OFFSET(0x16A608C0)
#define BFEGIOHABKD_GCNEBNDNAMI_OFFSET UNITYSDK_OFFSET(0x16A60290)
#define BFEGIOHABKD_GEJOAPCBPCN_OFFSET UNITYSDK_OFFSET(0x16A5A400)
#define BFEGIOHABKD_GGCDDGCLIEH_OFFSET UNITYSDK_OFFSET(0x16A59CC0)
#define BFEGIOHABKD_GIKEPBFGOKH_OFFSET UNITYSDK_OFFSET(0x16A5A600)
#define BFEGIOHABKD_GOKLEEJHOLC_OFFSET UNITYSDK_OFFSET(0x16A5DC00)
#define BFEGIOHABKD_GPPNOBLFDDJ_OFFSET UNITYSDK_OFFSET(0x16A5E450)
#define BFEGIOHABKD_HFBMNEIDHHK_OFFSET UNITYSDK_OFFSET(0x16A5E060)
#define BFEGIOHABKD_HHAGIOABIDL_OFFSET UNITYSDK_OFFSET(0x16A5C060)
#define BFEGIOHABKD_HJCLBLBIBCO_OFFSET UNITYSDK_OFFSET(0x16A601F0)
#define BFEGIOHABKD_HNCNNGIDBIG_OFFSET UNITYSDK_OFFSET(0x16A5B2E0)
#define BFEGIOHABKD_IBOBJICAIOG_OFFSET UNITYSDK_OFFSET(0x16A59BD0)
#define BFEGIOHABKD_IGOGNFCIIOF_OFFSET UNITYSDK_OFFSET(0x16A5A2C0)
#define BFEGIOHABKD_IJJJJDAOEAE_OFFSET UNITYSDK_OFFSET(0x16A59B70)
#define BFEGIOHABKD_IJMAKODIGHA_OFFSET UNITYSDK_OFFSET(0x16A5B2F0)
#define BFEGIOHABKD_IJOIBKLHJJD_OFFSET UNITYSDK_OFFSET(0x16A5DBF0)
#define BFEGIOHABKD_IKJBKBNJPGH_OFFSET UNITYSDK_OFFSET(0x16A5FFF0)
#define BFEGIOHABKD_JCKMKAMONJB_OFFSET UNITYSDK_OFFSET(0x16A59D20)
#define BFEGIOHABKD_JLJBPHNLFOF_OFFSET UNITYSDK_OFFSET(0x16A5F660)
#define BFEGIOHABKD_JMCCBBKHPEG_OFFSET UNITYSDK_OFFSET(0x16A5E530)
#define BFEGIOHABKD_JNOPKPEEHID_OFFSET UNITYSDK_OFFSET(0x16A5C6F0)
#define BFEGIOHABKD_KBIKNFPCHGD_OFFSET UNITYSDK_OFFSET(0x16A5FB60)
#define BFEGIOHABKD_KFDMKLHKMFO_OFFSET UNITYSDK_OFFSET(0x16A5D0E0)
#define BFEGIOHABKD_KHIMNFKJMCD_OFFSET UNITYSDK_OFFSET(0x16A5DAD0)
#define BFEGIOHABKD_KMCCEKHEEOF_OFFSET UNITYSDK_OFFSET(0x16A60200)
#define BFEGIOHABKD_KOJEICFJACC_OFFSET UNITYSDK_OFFSET(0x16A5E4A0)
#define BFEGIOHABKD_LBKJFOEFKMP_OFFSET UNITYSDK_OFFSET(0x16A5B400)
#define BFEGIOHABKD_LDDNDMDFJFD_OFFSET UNITYSDK_OFFSET(0x16A607C0)
#define BFEGIOHABKD_LDINIALKGAL_OFFSET UNITYSDK_OFFSET(0x16A5A610)
#define BFEGIOHABKD_LEHAMEMFFHN_OFFSET UNITYSDK_OFFSET(0x16A60E70)
#define BFEGIOHABKD_LHKKCDCLIEL_OFFSET UNITYSDK_OFFSET(0x16A601E0)
#define BFEGIOHABKD_MEFGOGHMDOL_OFFSET UNITYSDK_OFFSET(0x16A5ABD0)
#define BFEGIOHABKD_MKHPNACMDPP_OFFSET UNITYSDK_OFFSET(0x16A5D850)
#define BFEGIOHABKD_MPFADJCFNCG_OFFSET UNITYSDK_OFFSET(0x16A605B0)
#define BFEGIOHABKD_MPGAMHFMGFF_OFFSET UNITYSDK_OFFSET(0x16A5B4E0)
#define BFEGIOHABKD_NBKAKNFGCHF_OFFSET UNITYSDK_OFFSET(0x16A5D660)
#define BFEGIOHABKD_NCKGBFIJJFM_OFFSET UNITYSDK_OFFSET(0x16A5D550)
#define BFEGIOHABKD_NDOFEKIHBFJ_OFFSET UNITYSDK_OFFSET(0x16A5A660)
#define BFEGIOHABKD_NENJKLPMBKI_OFFSET UNITYSDK_OFFSET(0x16A60020)
#define BFEGIOHABKD_NFEPJFANAMK_OFFSET UNITYSDK_OFFSET(0x16A60AE0)
#define BFEGIOHABKD_NGBGOFAAMHJ_OFFSET UNITYSDK_OFFSET(0x16A5BCF0)
#define BFEGIOHABKD_NODCAFLFAPK_OFFSET UNITYSDK_OFFSET(0x16A5C6E0)
#define BFEGIOHABKD_NPCDOGJCGAF_OFFSET UNITYSDK_OFFSET(0x16A5A7C0)
#define BFEGIOHABKD_NPCMKDPKPAC_OFFSET UNITYSDK_OFFSET(0x16A5A740)
#define BFEGIOHABKD_OKGGGPLAMIH_OFFSET UNITYSDK_OFFSET(0x16A5C620)
#define BFEGIOHABKD_OOBEDFFIGOL_OFFSET UNITYSDK_OFFSET(0x16A5B9A0)
#define BFEGIOHABKD_PEDKOFAOIDI_OFFSET UNITYSDK_OFFSET(0x16A5EA10)
#define BFEGIOHABKD_PNBFJAPMCJJ_OFFSET UNITYSDK_OFFSET(0x16A60BF0)
#define BFEGIOHABKD_POAIJGCHHGG_OFFSET UNITYSDK_OFFSET(0x16A5DE60)
#define BFEGIOHABKD_POJOJJJOEKN_OFFSET UNITYSDK_OFFSET(0x16A5F7F0)
#define BFEGIOHABKD_PPKODPGLKGM_OFFSET UNITYSDK_OFFSET(0x16A5F5F0)
#define BFEGIOHABKD__CCTOR_OFFSET UNITYSDK_OFFSET(0x16A5ABC0)
#define BFEGIOHABKD__CTOR_OFFSET UNITYSDK_OFFSET(0x16A5AAA0)

inline static constexpr unsigned int BFEGIOHABKD_TypeDefinitionIndex = 41938;

class BFEGIOHABKD : public ::KLAALPHACFG
{
public:
	static ::System::Int32* StaticGet_OCNONNDNCNH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BFEGIOHABKD_TypeDefinitionIndex)->GetStaticField(0x148B0);
	}
	::System::Collections::Generic::List_1<::System::String*>* _CAFANDNNJLC_k__BackingField; // 0x90
	::System::String* _NKFPCDNLDLG_k__BackingField; // 0x98
	::System::String* IJMHMBFMMEG; // 0xA0
	::MoleMole::TeamDataItem* _FCAPEAKDNON_k__BackingField; // 0xA8
	::System::Collections::Generic::List_1<::JNEKGAMICFC*>* BIMPHJCAJEI; // 0xB0
	::System::String* _CLBFBHPOLED_k__BackingField; // 0xB8
	::System::Collections::Generic::List_1<::MoleMole::BattleGameWeatherAndTime>* ADCIIFMIFPF; // 0xC0
	::JJPDBJIFILL* NNIPHEBJGNC; // 0xC8
	::JGDIDBMCGNN* _MJMDDBAAAIH_k__BackingField; // 0xD0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::IMHKPNPMGOH*>* DEOCHBPPPFM; // 0xD8
	::System::String* _OAODKEDJGIF_k__BackingField; // 0xE0
	::KLAALPHACFG_EGMLPMHKKNO _KALHHMGKIGH_k__BackingField; // 0xE8
	::System::Int32 _LGGOMKKHKBA_k__BackingField; // 0xEC
	::System::Boolean _BCONLHMGDFK_k__BackingField; // 0xF0
	::System::Boolean BFDHAGNGMAC; // 0xF1
	::System::Byte _padding0[0x2];
	::System::Int32 _MPAFCAEAKHF_k__BackingField; // 0xF4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFEGIOHABKD__CCTOR_OFFSET))();
	}

	::KLAALPHACFG_EGMLPMHKKNO IJJJJDAOEAE()
	{
		return ((::KLAALPHACFG_EGMLPMHKKNO(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_IJJJJDAOEAE_OFFSET))(this);
	}

	::System::Void FLIKKMJGMPA(::MoleMole::Battle::Entity* GBHIOJNDKEM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_FLIKKMJGMPA_OFFSET))(this, GBHIOJNDKEM);
	}

	::System::Boolean IBOBJICAIOG(::FLOCOGIGJNI_BFJHHOPIGBJ LHBGNPCKGII, ::System::Collections::Generic::List_1<::EHMOLELDABJ*>*& GJPOKOOLALG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FLOCOGIGJNI_BFJHHOPIGBJ, ::System::Collections::Generic::List_1<::EHMOLELDABJ*>*&))((::PBYTE)hIl2Cpp + BFEGIOHABKD_IBOBJICAIOG_OFFSET))(this, LHBGNPCKGII, GJPOKOOLALG);
	}

	::System::Void EBDOCPDLBJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_EBDOCPDLBJM_OFFSET))(this);
	}

	::System::Void JCKMKAMONJB(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_JCKMKAMONJB_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::JDKDNMPFHFN* FJHFOLFGGBK()
	{
		return ((::JDKDNMPFHFN*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_FJHFOLFGGBK_OFFSET))(this);
	}

	::System::UInt32 GIKEPBFGOKH()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_GIKEPBFGOKH_OFFSET))(this);
	}

	::System::Void LDINIALKGAL(::System::String*& GLHONGFKFDA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + BFEGIOHABKD_LDINIALKGAL_OFFSET))(this, GLHONGFKFDA);
	}

	::System::String* NDOFEKIHBFJ(::System::String*& OGLCDMGAGHL)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + BFEGIOHABKD_NDOFEKIHBFJ_OFFSET))(this, OGLCDMGAGHL);
	}

	::System::Boolean FGNLIINJMBC(::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>& JAMCLLKLEJP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>&))((::PBYTE)hIl2Cpp + BFEGIOHABKD_FGNLIINJMBC_OFFSET))(this, JAMCLLKLEJP);
	}

	::System::Int32 GEJOAPCBPCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_GEJOAPCBPCN_OFFSET))(this);
	}

	::System::Void MEFGOGHMDOL(::System::Int32 LODGKPNOLLI, ::System::Int32 IIEOIGJOOKB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BFEGIOHABKD_MEFGOGHMDOL_OFFSET))(this, LODGKPNOLLI, IIEOIGJOOKB);
	}

	::System::Void FMCGBMIDIBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_FMCGBMIDIBE_OFFSET))(this);
	}

	::GBIGJLFFOLK* CIFHLMKDJJE()
	{
		return ((::GBIGJLFFOLK*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_CIFHLMKDJJE_OFFSET))(this);
	}

	::System::Boolean EIKANODAPHF(::System::String*& JHDIFIEPFED, ::System::String*& NFJBPENOKMD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + BFEGIOHABKD_EIKANODAPHF_OFFSET))(this, JHDIFIEPFED, NFJBPENOKMD);
	}

	::MoleMole::TeamDataItem* HNCNNGIDBIG()
	{
		return ((::MoleMole::TeamDataItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_HNCNNGIDBIG_OFFSET))(this);
	}

	::System::Void IJMAKODIGHA(::MoleMole::Config::TimePeriodType GDLCGDKLACM, ::MoleMole::Config::WeatherType LLHPLFEIOAD, ::System::Boolean LAMHAKKMBIG, ::System::Boolean HONEKJNEPIC, ::System::Int32 IBCFHHIGMCB, ::System::String* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_IJMAKODIGHA_OFFSET))(this, GDLCGDKLACM, LLHPLFEIOAD, LAMHAKKMBIG, HONEKJNEPIC, IBCFHHIGMCB, KBOLAOHHOPB);
	}

	::System::Void EEIHHDDAJBL(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_EEIHHDDAJBL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OOBEDFFIGOL(::MoleMole::InLevelAvatarDataItem* MMEIJDFDCPO, ::System::Int32 IFAGBJPDBHP, ::System::Int32 BDJFELPKNKI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::InLevelAvatarDataItem*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BFEGIOHABKD_OOBEDFFIGOL_OFFSET))(this, MMEIJDFDCPO, IFAGBJPDBHP, BDJFELPKNKI);
	}

	::System::Void HHAGIOABIDL(::System::Collections::Generic::List_1<::System::Int32>* MJBBNPJILKE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_HHAGIOABIDL_OFFSET))(this, MJBBNPJILKE);
	}

	::System::Void OKGGGPLAMIH(::JNEKGAMICFC* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::JNEKGAMICFC*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_OKGGGPLAMIH_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Boolean NODCAFLFAPK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_NODCAFLFAPK_OFFSET))(this);
	}

	::System::Void JNOPKPEEHID(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFEGIOHABKD_JNOPKPEEHID_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AFHJDNKOFJH(::System::String* GJAIDBBKNBF, ::System::String* OGLCDMGAGHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_AFHJDNKOFJH_OFFSET))(this, GJAIDBBKNBF, OGLCDMGAGHL);
	}

	::System::String* KFDMKLHKMFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_KFDMKLHKMFO_OFFSET))(this);
	}

	::System::String* FAGIHEOEMEN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_FAGIHEOEMEN_OFFSET))(this);
	}

	::System::Void FEKKEFEBGIH(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* KBLFCDIGCEP, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LGBJAEPLPHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_FEKKEFEBGIH_OFFSET))(this, KBLFCDIGCEP, LGBJAEPLPHG);
	}

	::System::Void NCKGBFIJJFM(::MoleMole::Config::TimePeriodType KIFEEAABOAN, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::TimePeriodType, ::System::Int32))((::PBYTE)hIl2Cpp + BFEGIOHABKD_NCKGBFIJJFM_OFFSET))(this, KIFEEAABOAN, IBCFHHIGMCB);
	}

	::System::Void FHANKLFDGEK(::MoleMole::Config::WeatherType NFOKIOOBLDG, ::MoleMole::Config::TimePeriodType KIFEEAABOAN, ::System::Int32 IBCFHHIGMCB, ::System::String* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::WeatherType, ::MoleMole::Config::TimePeriodType, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_FHANKLFDGEK_OFFSET))(this, NFOKIOOBLDG, KIFEEAABOAN, IBCFHHIGMCB, KBOLAOHHOPB);
	}

	::System::Void MKHPNACMDPP(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* MCOKJBMGIJC, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* IOEDENBJCEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_MKHPNACMDPP_OFFSET))(this, MCOKJBMGIJC, IOEDENBJCEE);
	}

	::System::Void KHIMNFKJMCD(::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>* NOBOIECOPDF, ::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>* DMHHGANBDPP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_KHIMNFKJMCD_OFFSET))(this, NOBOIECOPDF, DMHHGANBDPP);
	}

	::System::Void IJOIBKLHJJD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFEGIOHABKD_IJOIBKLHJJD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GOKLEEJHOLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_GOKLEEJHOLC_OFFSET))(this);
	}

	::System::Void HFBMNEIDHHK(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*& HCLFMLOJJOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*&))((::PBYTE)hIl2Cpp + BFEGIOHABKD_HFBMNEIDHHK_OFFSET))(this, HCLFMLOJJOE);
	}

	::System::Void MPGAMHFMGFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_MPGAMHFMGFF_OFFSET))(this);
	}

	::System::Void JMCCBBKHPEG(::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>* EAPJKGIPHPJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_JMCCBBKHPEG_OFFSET))(this, EAPJKGIPHPJ);
	}

	::System::Void AHOLEBOIBGO(::EEONKHCODBK* AFPEGJNOBDA)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_AHOLEBOIBGO_OFFSET))(this, AFPEGJNOBDA);
	}

	::System::Void PEDKOFAOIDI(::MoleMole::InLevelAvatarDataItem* MMEIJDFDCPO, ::System::Collections::Generic::List_1<::System::Object*>* KNKIAOPCDHK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::InLevelAvatarDataItem*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_PEDKOFAOIDI_OFFSET))(this, MMEIJDFDCPO, KNKIAOPCDHK);
	}

	::System::Void FIOFLNNBCPH(::System::Collections::Generic::List_1<::System::String*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_FIOFLNNBCPH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean NGBGOFAAMHJ(::System::Int32 IPCJIFHEFAD, ::MoleMole::InLevelAvatarDataItem* MMEIJDFDCPO, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::InLevelAvatarDataItem*, ::System::Int32))((::PBYTE)hIl2Cpp + BFEGIOHABKD_NGBGOFAAMHJ_OFFSET))(this, IPCJIFHEFAD, MMEIJDFDCPO, IBCFHHIGMCB);
	}

	::System::Void PPKODPGLKGM(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_PPKODPGLKGM_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::String* CLIDEOFLGAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_CLIDEOFLGAM_OFFSET))(this);
	}

	::System::Void KOJEICFJACC(::UnityEngine::Rendering::Universal::VisualEnvironmentE_WeatherType KDHFNIGPPLC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::VisualEnvironmentE_WeatherType))((::PBYTE)hIl2Cpp + BFEGIOHABKD_KOJEICFJACC_OFFSET))(this, KDHFNIGPPLC);
	}

	::MoleMole::InLevelAvatarDataItem* ADOJKAIEKAH(::MoleMole::AvatarInitData* LNHBBBJHJAP)
	{
		return ((::MoleMole::InLevelAvatarDataItem*(*)(::PVOID, ::MoleMole::AvatarInitData*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_ADOJKAIEKAH_OFFSET))(this, LNHBBBJHJAP);
	}

	::System::Void IKJBKBNJPGH(::MoleMole::TeamDataItem* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TeamDataItem*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_IKJBKBNJPGH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DNNFNECPFPL(::JGDIDBMCGNN* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JGDIDBMCGNN*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_DNNFNECPFPL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* NPCMKDPKPAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_NPCMKDPKPAC_OFFSET))(this);
	}

	::System::Void BDJNNDPIDJL(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_BDJNNDPIDJL_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Config::TimePeriodType FKLHIAEODHH()
	{
		return ((::MoleMole::Config::TimePeriodType(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_FKLHIAEODHH_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* LHKKCDCLIEL()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_LHKKCDCLIEL_OFFSET))(this);
	}

	::System::Void IGOGNFCIIOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_IGOGNFCIIOF_OFFSET))(this);
	}

	::System::Void DHEPONEPJLE(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_DHEPONEPJLE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HJCLBLBIBCO(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_HJCLBLBIBCO_OFFSET))(this, HNKPIJBBEMN);
	}

	::JJPDBJIFILL* GPPNOBLFDDJ()
	{
		return ((::JJPDBJIFILL*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_GPPNOBLFDDJ_OFFSET))(this);
	}

	::System::Void KMCCEKHEEOF(::JNEKGAMICFC* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::JNEKGAMICFC*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_KMCCEKHEEOF_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Int32 GCNEBNDNAMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_GCNEBNDNAMI_OFFSET))(this);
	}

	::System::Boolean POAIJGCHHGG(::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>& JAMCLLKLEJP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>&))((::PBYTE)hIl2Cpp + BFEGIOHABKD_POAIJGCHHGG_OFFSET))(this, JAMCLLKLEJP);
	}

	::DAOGPELMIPA* ALFAPCIPNOK()
	{
		return ((::DAOGPELMIPA*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_ALFAPCIPNOK_OFFSET))(this);
	}

	::System::Void BOOHGDBAFAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_BOOHGDBAFAO_OFFSET))(this);
	}

	::System::Void NBKAKNFGCHF(::MoleMole::BattleGameWeatherAndTime HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::BattleGameWeatherAndTime))((::PBYTE)hIl2Cpp + BFEGIOHABKD_NBKAKNFGCHF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean MPFADJCFNCG(::System::String* JHDIFIEPFED, ::System::String* NFJBPENOKMD, ::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>& JAMCLLKLEJP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>&))((::PBYTE)hIl2Cpp + BFEGIOHABKD_MPFADJCFNCG_OFFSET))(this, JHDIFIEPFED, NFJBPENOKMD, JAMCLLKLEJP);
	}

	::System::Void GGCDDGCLIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_GGCDDGCLIEH_OFFSET))(this);
	}

	::System::Void LDDNDMDFJFD(::DAIOPBANLIE_FEIMKGHEAKH_ODBIHFGGCJE HBJOMBHDEDL, ::System::Single PINOEPMCMDB, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::DAIOPBANLIE_FEIMKGHEAKH_ODBIHFGGCJE, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + BFEGIOHABKD_LDDNDMDFJFD_OFFSET))(this, HBJOMBHDEDL, PINOEPMCMDB, IBCFHHIGMCB);
	}

	::System::Void POJOJJJOEKN(::MoleMole::InLevelAvatarDataItem* MMEIJDFDCPO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::InLevelAvatarDataItem*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_POJOJJJOEKN_OFFSET))(this, MMEIJDFDCPO);
	}

	::System::Boolean JLJBPHNLFOF(::MoleMole::AvatarInitData* LNHBBBJHJAP, ::System::Int32& CDIBEJPOGJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::AvatarInitData*, ::System::Int32&))((::PBYTE)hIl2Cpp + BFEGIOHABKD_JLJBPHNLFOF_OFFSET))(this, LNHBBBJHJAP, CDIBEJPOGJB);
	}

	::MoleMole::Config::WeatherType LBKJFOEFKMP()
	{
		return ((::MoleMole::Config::WeatherType(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_LBKJFOEFKMP_OFFSET))(this);
	}

	::System::Void FOGPOFDDPEB(::System::Int32 LODGKPNOLLI, ::System::Int32 OBJKBCHDNNO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BFEGIOHABKD_FOGPOFDDPEB_OFFSET))(this, LODGKPNOLLI, OBJKBCHDNNO);
	}

	::System::Void NFEPJFANAMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_NFEPJFANAMK_OFFSET))(this);
	}

	::System::String* APHHCAOHOGD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_APHHCAOHOGD_OFFSET))(this);
	}

	::JGDIDBMCGNN* BLKKDIGGFFI()
	{
		return ((::JGDIDBMCGNN*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_BLKKDIGGFFI_OFFSET))(this);
	}

	::System::Int32 PNBFJAPMCJJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_PNBFJAPMCJJ_OFFSET))(this);
	}

	::System::Void ADFJEGHLPGF(::MoleMole::Config::WeatherType NFOKIOOBLDG, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::WeatherType, ::System::Int32))((::PBYTE)hIl2Cpp + BFEGIOHABKD_ADFJEGHLPGF_OFFSET))(this, NFOKIOOBLDG, IBCFHHIGMCB);
	}

	::System::Void ANFEFJCPPIB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BFEGIOHABKD_ANFEFJCPPIB_OFFSET))(this, HNKPIJBBEMN);
	}

	::IGDOJCKGDPK* FAHIOPAOJKC()
	{
		return ((::IGDOJCKGDPK*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_FAHIOPAOJKC_OFFSET))(this);
	}

	::MoleMole::BattleGameWeatherAndTime NENJKLPMBKI()
	{
		return ((::MoleMole::BattleGameWeatherAndTime(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD_NENJKLPMBKI_OFFSET))(this);
	}

	::System::Void KBIKNFPCHGD(::MoleMole::InLevelAvatarDataItem* MMEIJDFDCPO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::InLevelAvatarDataItem*))((::PBYTE)hIl2Cpp + BFEGIOHABKD_KBIKNFPCHGD_OFFSET))(this, MMEIJDFDCPO);
	}

	::System::Boolean NPCDOGJCGAF(::System::String*& EKLBBKMICKB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + BFEGIOHABKD_NPCDOGJCGAF_OFFSET))(this, EKLBBKMICKB);
	}

	static ::System::Int32 BANLKIEKGLM()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + BFEGIOHABKD_BANLKIEKGLM_OFFSET))();
	}

	::System::Int32 LEHAMEMFFHN(::System::Int32 LODGKPNOLLI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFEGIOHABKD_LEHAMEMFFHN_OFFSET))(this, LODGKPNOLLI);
	}
};
