#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBMMNEBIKCH.h"
#include "unitysdk/JEBGMFGGDGD.h"
#include "unitysdk/LFBIPCLDFME.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/PAJONFIMCHG.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ABOAIIFNBEF;
class BFAELJJHGPK;
class CPLNFOGBJKF;
class DDCEPFMLIBI;
class DHLCBOICKFL;
class KAOKHKFOKNK;
class LGLAFHOOEEM;
class NEHACGHEAEJ;
class OCGGFNABKKK;
class OEKDGLMGNFM;
class OGINGNBBIHJ;
class OIDPEOMLAOB;
class PNBHNIBHLLM;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GNLPHIKEIML_1;

#define HGGPHOLHMBO_AHBNHDJOHBM_OFFSET UNITYSDK_OFFSET(0x188B64C0)
#define HGGPHOLHMBO_BCFEMNDMMEI_OFFSET UNITYSDK_OFFSET(0x188B66E0)
#define HGGPHOLHMBO_BCPPAHECCHB_OFFSET UNITYSDK_OFFSET(0x188B7330)
#define HGGPHOLHMBO_BGMLMLDKGEH_OFFSET UNITYSDK_OFFSET(0x188B7490)
#define HGGPHOLHMBO_CEIKGOMLDEN_OFFSET UNITYSDK_OFFSET(0x188B78F0)
#define HGGPHOLHMBO_CPGNHNGIHHF_OFFSET UNITYSDK_OFFSET(0x188B7D30)
#define HGGPHOLHMBO_EFBPCJNLOAM_OFFSET UNITYSDK_OFFSET(0x188B4BB0)
#define HGGPHOLHMBO_EHMONEAHGFF_OFFSET UNITYSDK_OFFSET(0x188B61A0)
#define HGGPHOLHMBO_ELLPLNOAHDJ_OFFSET UNITYSDK_OFFSET(0x188B68B0)
#define HGGPHOLHMBO_EOLPEEGLJBB_OFFSET UNITYSDK_OFFSET(0x188B67B0)
#define HGGPHOLHMBO_FBMOPDGFDCE_OFFSET UNITYSDK_OFFSET(0x188B6100)
#define HGGPHOLHMBO_GOBAEPLEHIK_OFFSET UNITYSDK_OFFSET(0x188B79A0)
#define HGGPHOLHMBO_IHLKEBIOGAP_OFFSET UNITYSDK_OFFSET(0x188B6980)
#define HGGPHOLHMBO_JKAJJKIPADC_OFFSET UNITYSDK_OFFSET(0x188B4370)
#define HGGPHOLHMBO_KFBLEICLDJM_OFFSET UNITYSDK_OFFSET(0x188B73D0)
#define HGGPHOLHMBO_LMLIABDACCM_OFFSET UNITYSDK_OFFSET(0x188B7750)
#define HGGPHOLHMBO_MPBNEPAOAAE_OFFSET UNITYSDK_OFFSET(0x188B5260)
#define HGGPHOLHMBO_MPKBBFJHHAF_OFFSET UNITYSDK_OFFSET(0x188B42E0)
#define HGGPHOLHMBO_NJICIBHKGCG_OFFSET UNITYSDK_OFFSET(0x188B35D0)
#define HGGPHOLHMBO_OECMEKBNFHL_OFFSET UNITYSDK_OFFSET(0x188B4410)
#define HGGPHOLHMBO_OOKLEAKDJGI_OFFSET UNITYSDK_OFFSET(0x188B3AA0)
#define HGGPHOLHMBO_PMNBJBDDCGD_OFFSET UNITYSDK_OFFSET(0x188B51F0)
#define HGGPHOLHMBO__CCTOR_OFFSET UNITYSDK_OFFSET(0x188B4240)
#define HGGPHOLHMBO__CTOR_OFFSET UNITYSDK_OFFSET(0x188B4120)

inline static constexpr unsigned int HGGPHOLHMBO_TypeDefinitionIndex = 94167;

class HGGPHOLHMBO : public ::PAJONFIMCHG
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_BODFMFADLNH()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HGGPHOLHMBO_TypeDefinitionIndex)->GetStaticField(0x157B0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_OPJMCMPKOEM()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HGGPHOLHMBO_TypeDefinitionIndex)->GetStaticField(0x157B8);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_NGNMJECOENB()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HGGPHOLHMBO_TypeDefinitionIndex)->GetStaticField(0x157C0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_BDBIENEKNFB()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HGGPHOLHMBO_TypeDefinitionIndex)->GetStaticField(0x157C8);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_CACJHLEMEIA()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HGGPHOLHMBO_TypeDefinitionIndex)->GetStaticField(0x157D0);
	}
	::System::Collections::Generic::List_1<::System::Tuple_2<::OGINGNBBIHJ*, ::NEHACGHEAEJ*>*>* HANPPPAGOGL; // 0xE8
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Battle::Entity*>*>* BJPPICBLEED; // 0xF0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGGPHOLHMBO__CCTOR_OFFSET))();
	}

	::MoleMole::Battle::Entity* NJICIBHKGCG(::System::Int32 CPHJOACCOKO, ::System::Int32 GFFMHPMPOKP, ::UnityEngine::Vector3 CPMPJPMLDEK, ::DBMMNEBIKCH JNFHIPHMGBD, ::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single KGMJECIEFMD, ::System::Boolean MGCJNKJAEPA, ::System::Int32 HKCECHLFECN, ::System::Nullable_1<::System::Object*> ANCPMLOFEAB, ::System::Collections::Generic::List_1<::DHLCBOICKFL*>* MJMHCFENGNE, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* JPMIOGIIDHJ)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::DBMMNEBIKCH, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Int32, ::System::Nullable_1<::System::Object*>, ::System::Collections::Generic::List_1<::DHLCBOICKFL*>*, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_NJICIBHKGCG_OFFSET))(this, CPHJOACCOKO, GFFMHPMPOKP, CPMPJPMLDEK, JNFHIPHMGBD, LHCBBLIBCLL, KGMJECIEFMD, MGCJNKJAEPA, HKCECHLFECN, ANCPMLOFEAB, MJMHCFENGNE, JPMIOGIIDHJ);
	}

	::MoleMole::Battle::Entity* OOKLEAKDJGI(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 AEGJACPEOBI, ::System::Boolean NGCEINEENMK, ::System::UInt32 OBLIJFAGOBL, ::System::UInt32 IMMMHPPONBG, ::System::Single IIMLEJPHMBC, ::System::Collections::Generic::List_1<::LFBIPCLDFME>* HIPFEBOJMFI, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* JPMIOGIIDHJ, ::System::Boolean PFCLJJKEOEL)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::Collections::Generic::List_1<::LFBIPCLDFME>*, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_OOKLEAKDJGI_OFFSET))(this, FAMHCMKDHNF, KOJOGEIJCOL, AEGJACPEOBI, NGCEINEENMK, OBLIJFAGOBL, IMMMHPPONBG, IIMLEJPHMBC, HIPFEBOJMFI, JPMIOGIIDHJ, PFCLJJKEOEL);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* MPKBBFJHHAF(::MoleMole::Battle::Entity* GKLLGGAELNG, ::LGLAFHOOEEM* KFFOMCEDJKN)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::LGLAFHOOEEM*))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_MPKBBFJHHAF_OFFSET))(this, GKLLGGAELNG, KFFOMCEDJKN);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid JKAJJKIPADC(::MoleMole::Battle::Entity* GKLLGGAELNG, ::BFAELJJHGPK* MGICDPNKDNK, ::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Battle::Entity*, ::BFAELJJHGPK*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_JKAJJKIPADC_OFFSET))(this, GKLLGGAELNG, MGICDPNKDNK, HPLJDHIECCI);
	}

	::System::Void OECMEKBNFHL(::OIDPEOMLAOB* IDMHKMBNINP, ::OEKDGLMGNFM* GPLEIHOPNDF, ::System::Boolean MCBCOMEEIEO)
	{
		return ((::System::Void(*)(::PVOID, ::OIDPEOMLAOB*, ::OEKDGLMGNFM*, ::System::Boolean))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_OECMEKBNFHL_OFFSET))(this, IDMHKMBNINP, GPLEIHOPNDF, MCBCOMEEIEO);
	}

	::System::Void EFBPCJNLOAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_EFBPCJNLOAM_OFFSET))(this);
	}

	::System::Void MPBNEPAOAAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::BFAELJJHGPK* MGICDPNKDNK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::BFAELJJHGPK*))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_MPBNEPAOAAE_OFFSET))(this, GKLLGGAELNG, MGICDPNKDNK);
	}

	::MoleMole::Battle::Entity* AHBNHDJOHBM(::System::Int32 NICFJKOIEGK, ::System::Int32 EIDIGDDKFGD)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_AHBNHDJOHBM_OFFSET))(this, NICFJKOIEGK, EIDIGDDKFGD);
	}

	::MoleMole::Battle::Entity* BCFEMNDMMEI(::System::Int32 JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI, ::UnityEngine::Vector3 JCDFFNBNOJL, ::DBMMNEBIKCH KCKPGINALFP, ::UnityEngine::Vector3 PMCFFHCDIPL, ::System::Single PMAHFPEKKJD, ::System::Boolean IEOIOBNGGCP, ::System::Int32 DFEAPKFCIFK, ::System::Nullable_1<::System::Object*> NMECGNIJECJ, ::System::Collections::Generic::List_1<::DHLCBOICKFL*>* LEMGAAPNBCL, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* DHAOJJJHEIH)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::DBMMNEBIKCH, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Int32, ::System::Nullable_1<::System::Object*>, ::System::Collections::Generic::List_1<::DHLCBOICKFL*>*, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_BCFEMNDMMEI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP, DFEAPKFCIFK, NMECGNIJECJ, LEMGAAPNBCL, DHAOJJJHEIH);
	}

	static ::HGGPHOLHMBO* EOLPEEGLJBB()
	{
		return ((::HGGPHOLHMBO*(*)())((::PBYTE)hIl2Cpp + HGGPHOLHMBO_EOLPEEGLJBB_OFFSET))();
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* FBMOPDGFDCE(::OIDPEOMLAOB* IDMHKMBNINP, ::OEKDGLMGNFM* GPLEIHOPNDF, ::System::Boolean MCBCOMEEIEO)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::OIDPEOMLAOB*, ::OEKDGLMGNFM*, ::System::Boolean))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_FBMOPDGFDCE_OFFSET))(this, IDMHKMBNINP, GPLEIHOPNDF, MCBCOMEEIEO);
	}

	::Cysharp::Threading::Tasks::UniTask ELLPLNOAHDJ(::BFAELJJHGPK* MGICDPNKDNK)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::BFAELJJHGPK*))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_ELLPLNOAHDJ_OFFSET))(this, MGICDPNKDNK);
	}

	::MoleMole::Battle::Entity* IHLKEBIOGAP(::System::UInt32 PDDLLOAAJLK, ::System::UInt32 OHLFFPIMIID, ::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single KGMJECIEFMD, ::MoleMole::Config::CampType AHIMGFFIFBF, ::System::Boolean ALBKCFPBMGL, ::JEBGMFGGDGD CHLIJHOHMMP, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>* MOILNIDNJKG, ::OCGGFNABKKK* NHHAELPOCOF)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::System::Single, ::MoleMole::Config::CampType, ::System::Boolean, ::JEBGMFGGDGD, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>*, ::OCGGFNABKKK*))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_IHLKEBIOGAP_OFFSET))(this, PDDLLOAAJLK, OHLFFPIMIID, FAMHCMKDHNF, KGMJECIEFMD, AHIMGFFIFBF, ALBKCFPBMGL, CHLIJHOHMMP, MOILNIDNJKG, NHHAELPOCOF);
	}

	::System::Void BCPPAHECCHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_BCPPAHECCHB_OFFSET))(this);
	}

	::System::Void KFBLEICLDJM(::BFAELJJHGPK* MGICDPNKDNK)
	{
		return ((::System::Void(*)(::PVOID, ::BFAELJJHGPK*))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_KFBLEICLDJM_OFFSET))(this, MGICDPNKDNK);
	}

	::MoleMole::Battle::Entity* BGMLMLDKGEH(::System::UInt32 PDDLLOAAJLK, ::System::UInt32 OMIFCNFPOFK, ::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single KGMJECIEFMD, ::KAOKHKFOKNK* GMJLBEKDPIN)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::System::Single, ::KAOKHKFOKNK*))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_BGMLMLDKGEH_OFFSET))(this, PDDLLOAAJLK, OMIFCNFPOFK, FAMHCMKDHNF, KGMJECIEFMD, GMJLBEKDPIN);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::MoleMole::Battle::Entity*> LMLIABDACCM(::System::UInt32 PDDLLOAAJLK, ::System::UInt32 OMIFCNFPOFK, ::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single KGMJECIEFMD, ::PNBHNIBHLLM* GHHLMCOHEMI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::MoleMole::Battle::Entity*>(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::System::Single, ::PNBHNIBHLLM*))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_LMLIABDACCM_OFFSET))(this, PDDLLOAAJLK, OMIFCNFPOFK, FAMHCMKDHNF, KGMJECIEFMD, GHHLMCOHEMI);
	}

	::MoleMole::Battle::Entity* CEIKGOMLDEN(::UnityEngine::Vector3 JHCNJMPAMGC, ::UnityEngine::Vector3 HKHKMBJKEBI, ::UnityEngine::Vector3 JCDFFNBNOJL, ::System::Boolean KCKPGINALFP, ::System::UInt32 PMCFFHCDIPL, ::System::UInt32 PMAHFPEKKJD, ::System::Single IEOIOBNGGCP, ::System::Collections::Generic::List_1<::LFBIPCLDFME>* DFEAPKFCIFK, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* NMECGNIJECJ, ::System::Boolean LEMGAAPNBCL)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::Collections::Generic::List_1<::LFBIPCLDFME>*, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_CEIKGOMLDEN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP, DFEAPKFCIFK, NMECGNIJECJ, LEMGAAPNBCL);
	}

	::System::Void PMNBJBDDCGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_PMNBJBDDCGD_OFFSET))(this);
	}

	::System::Void EHMONEAHGFF(::MoleMole::Battle::Entity* GKLLGGAELNG, ::GNLPHIKEIML_1<::CPLNFOGBJKF*>* OJGCODGALJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::GNLPHIKEIML_1<::CPLNFOGBJKF*>*))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_EHMONEAHGFF_OFFSET))(this, GKLLGGAELNG, OJGCODGALJL);
	}

	::System::Void GOBAEPLEHIK(::System::Int32 NICFJKOIEGK, ::System::Int32 EIDIGDDKFGD, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_GOBAEPLEHIK_OFFSET))(this, NICFJKOIEGK, EIDIGDDKFGD, GKLLGGAELNG);
	}

	::MoleMole::Battle::Entity* CPGNHNGIHHF(::System::UInt32 PDDLLOAAJLK, ::System::UInt32 OMIFCNFPOFK, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 GPFCLIJHAMB, ::DDCEPFMLIBI* FKGJFLMMEAN)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DDCEPFMLIBI*))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_CPGNHNGIHHF_OFFSET))(this, PDDLLOAAJLK, OMIFCNFPOFK, FAMHCMKDHNF, GPFCLIJHAMB, FKGJFLMMEAN);
	}
};
