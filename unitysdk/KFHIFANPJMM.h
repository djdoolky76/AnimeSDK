#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLEAAMOGFFL.h"
#include "unitysdk/FDIPFLJIIOB.h"
#include "unitysdk/Foundation/Container/HierarchicalHashGrid2D_2.h"
#include "unitysdk/Foundation/Container/NativeHashSet_2.h"
#include "unitysdk/GHKAECNIHOE.h"
#include "unitysdk/HCBCHONOGIB.h"
#include "unitysdk/IJNDNJOGLFA.h"
#include "unitysdk/JFOCBOFPCFA.h"
#include "unitysdk/KKHGDABCJIC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/NHEGLOPLKPK.h"
#include "unitysdk/NPCCrowd/Ability/NPCEntityNativeData.h"
#include "unitysdk/NPCCrowd/Ability/NavigationObstacleItem.h"
#include "unitysdk/NPCCrowd/Ability/NavigationObstacleItemEqualsFunc.h"
#include "unitysdk/PAJONFIMCHG_DDKKEKAKDKM.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IPDONGJMMGL;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class PerceptionSenseConfig; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnrealTypes { template <typename T> class ManagedListJobWrapper_1; }

#define KFHIFANPJMM_AAHMGHKPPEP_OFFSET UNITYSDK_OFFSET(0x10B963B0)
#define KFHIFANPJMM_ACOEPDDDGDE_OFFSET UNITYSDK_OFFSET(0x10B93190)
#define KFHIFANPJMM_AEEBCLOJKHF_OFFSET UNITYSDK_OFFSET(0x10B98210)
#define KFHIFANPJMM_AIGJIJGLBNE_OFFSET UNITYSDK_OFFSET(0x10B97A80)
#define KFHIFANPJMM_APPIANFOEGC_OFFSET UNITYSDK_OFFSET(0x10B93B00)
#define KFHIFANPJMM_BJFNJEAJCAI_OFFSET UNITYSDK_OFFSET(0x10B91020)
#define KFHIFANPJMM_BLOOLAAIPAB_OFFSET UNITYSDK_OFFSET(0x10B96D40)
#define KFHIFANPJMM_CLNHFBJJKBB_OFFSET UNITYSDK_OFFSET(0x10B97E50)
#define KFHIFANPJMM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x10B90BF0)
#define KFHIFANPJMM_DLNEEHMPNIA_OFFSET UNITYSDK_OFFSET(0x10B96970)
#define KFHIFANPJMM_DOLILBEOMEJ_OFFSET UNITYSDK_OFFSET(0x10B982C0)
#define KFHIFANPJMM_FGLEFDGMCDC_OFFSET UNITYSDK_OFFSET(0x10B91BA0)
#define KFHIFANPJMM_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x10B90A80)
#define KFHIFANPJMM_GEDHJHLLDJN_OFFSET UNITYSDK_OFFSET(0x10B93910)
#define KFHIFANPJMM_GFALCHKCAPL_OFFSET UNITYSDK_OFFSET(0x10B959B0)
#define KFHIFANPJMM_GFFNCPFDNPC_OFFSET UNITYSDK_OFFSET(0x10B96750)
#define KFHIFANPJMM_GHPKFNOHPCN_OFFSET UNITYSDK_OFFSET(0x10B953B0)
#define KFHIFANPJMM_GJKHKAKBMJG_OFFSET UNITYSDK_OFFSET(0x10B97FF0)
#define KFHIFANPJMM_HBGMOPCFACF_OFFSET UNITYSDK_OFFSET(0x10B97550)
#define KFHIFANPJMM_HDLKMHILONK_OFFSET UNITYSDK_OFFSET(0x10B919F0)
#define KFHIFANPJMM_HFHABCAODNB_OFFSET UNITYSDK_OFFSET(0x10B92950)
#define KFHIFANPJMM_HJAEJILDDFK_OFFSET UNITYSDK_OFFSET(0x10B93D60)
#define KFHIFANPJMM_HJIAAFMBAGD_OFFSET UNITYSDK_OFFSET(0x10B91A50)
#define KFHIFANPJMM_HMPJGOKAJJH_OFFSET UNITYSDK_OFFSET(0x10B94F00)
#define KFHIFANPJMM_HOAKEJDHMIG_OFFSET UNITYSDK_OFFSET(0x10B90E30)
#define KFHIFANPJMM_JEJFGHIDMIE_OFFSET UNITYSDK_OFFSET(0x10B96DB0)
#define KFHIFANPJMM_JPPIPHNPOCG_OFFSET UNITYSDK_OFFSET(0x10B930D0)
#define KFHIFANPJMM_KDPIGJNAGJE_OFFSET UNITYSDK_OFFSET(0x10B976E0)
#define KFHIFANPJMM_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x10B90AC0)
#define KFHIFANPJMM_KFOCEHHCPFK_OFFSET UNITYSDK_OFFSET(0x10B959D0)
#define KFHIFANPJMM_KHCGCLGINGN_OFFSET UNITYSDK_OFFSET(0x10B98400)
#define KFHIFANPJMM_KIBGAKADIIF_OFFSET UNITYSDK_OFFSET(0x10B95630)
#define KFHIFANPJMM_KJDPKKDGNFO_OFFSET UNITYSDK_OFFSET(0x10B93420)
#define KFHIFANPJMM_KJNHJKFPAFK_OFFSET UNITYSDK_OFFSET(0x10B94FF0)
#define KFHIFANPJMM_KNFLMIMNNCB_OFFSET UNITYSDK_OFFSET(0x10B96420)
#define KFHIFANPJMM_LGHGNNMCIBD_OFFSET UNITYSDK_OFFSET(0x10B92C00)
#define KFHIFANPJMM_LHAHHBNDPKE_OFFSET UNITYSDK_OFFSET(0x10B93320)
#define KFHIFANPJMM_MEJFCJNADNE_OFFSET UNITYSDK_OFFSET(0x10B94430)
#define KFHIFANPJMM_NJIJPKCJJOG_OFFSET UNITYSDK_OFFSET(0x10B97F40)
#define KFHIFANPJMM_ODKFNBECOHF_OFFSET UNITYSDK_OFFSET(0x10B96C50)
#define KFHIFANPJMM_ONCREATE_OFFSET UNITYSDK_OFFSET(0x10B90970)
#define KFHIFANPJMM_PHHDAEMBPPN_OFFSET UNITYSDK_OFFSET(0x10B97060)
#define KFHIFANPJMM_PLLJJIKEPFC_OFFSET UNITYSDK_OFFSET(0x10B92DA0)
#define KFHIFANPJMM__CCTOR_OFFSET UNITYSDK_OFFSET(0x10B91950)
#define KFHIFANPJMM__CTOR_OFFSET UNITYSDK_OFFSET(0x10B91210)

inline static constexpr unsigned int KFHIFANPJMM_TypeDefinitionIndex = 48074;

class KFHIFANPJMM
{
public:
	static ::System::Collections::Generic::List_1<::MoleMole::GameplayTag>** StaticGet_LPEPEPINAAL()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(KFHIFANPJMM_TypeDefinitionIndex)->GetStaticField(0x418D0);
	}
	static ::System::Int32* StaticGet_HMNNPLMBBEH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(KFHIFANPJMM_TypeDefinitionIndex)->GetStaticField(0xFC30);
	}
	static ::System::Single* StaticGet_KFIDAELOIPN()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(KFHIFANPJMM_TypeDefinitionIndex)->GetStaticField(0xFC34);
	}
	// static const ::System::Int32 FLNBJGOLKNB = 0x300; // 0x0
	// static const ::System::Int32 AFBFCNACHEE = 0x3; // 0x0
	// static const ::System::Single MGMOJGEIPAC; // 0x0
	// static const ::System::Single IMOCMJODEEI; // 0x0
	// static const ::System::Int32 OKBCILBMEPO = 0x49; // 0x0
	// static const ::System::Int32 JEANFBFDEFK = 0xDB; // 0x0
	// static const ::System::Single PAADIIPGNLB; // 0x0
	// static const ::System::Int32 AMPPIFIOIPD = 0x10; // 0x0
	// static const ::System::Int32 EHFCCHFAFDG = 0x8; // 0x0
	::System::Collections::Generic::HashSet_1<::MoleMole::EntityHandle>* LBBLBLCNCMF; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::JFOCBOFPCFA>*>* KDALGEBLGOL; // 0x18
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::GHKAECNIHOE>*>* MFEKJHBHBOB; // 0x20
	::UnrealTypes::ManagedListJobWrapper_1<::NHEGLOPLKPK>* JNODMHDDPIJ; // 0x28
	::System::Collections::Generic::Dictionary_2<::JFOCBOFPCFA, ::System::Collections::Generic::List_1<::GHKAECNIHOE>*>* EEGFBMKDCCC; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* KJCBDDJFLIE; // 0x38
	::System::Collections::Generic::HashSet_1<::MoleMole::EntityHandle>* PPBEHGIEGKP; // 0x40
	::IPDONGJMMGL* IPJJDOHJDLL; // 0x48
	::System::Collections::Generic::List_1<::HCBCHONOGIB>* BMJNLBABKAK; // 0x50
	::System::Collections::Generic::HashSet_1<::System::UInt32>* PHECHCBMEMN; // 0x58
	::System::Collections::Generic::List_1<::System::Int32>* DLLNIMADONA; // 0x60
	::UnrealTypes::ManagedListJobWrapper_1<::BLEAAMOGFFL>* KECDAPOEMFD; // 0x68
	::System::Collections::Generic::Dictionary_2<::JFOCBOFPCFA, ::System::Object*>* LEKHMFPEIEG; // 0x70
	::UnrealTypes::ManagedListJobWrapper_1<::KKHGDABCJIC>* ONGNACBJLEE; // 0x78
	::UnrealTypes::ManagedListJobWrapper_1<::IJNDNJOGLFA>* EABNAIOMAJJ; // 0x80
	::System::Collections::Generic::List_1<::System::Object*>* ABCEHFILFEP; // 0x88
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::FDIPFLJIIOB>*>* JGAJPCAHNJC; // 0x90
	::Foundation::Container::HierarchicalHashGrid2D_2<::NPCCrowd::Ability::NavigationObstacleItem, ::NPCCrowd::Ability::NavigationObstacleItemEqualsFunc> KNNIGAHOEDE; // 0x98
	::System::Byte _padding0[0x48];
	::Foundation::Container::NativeHashSet_2<::NPCCrowd::Ability::NPCEntityNativeData, ::NPCCrowd::Ability::NPCEntityNativeData> OOBFOACNPBE; // 0xE8
	::System::Byte _padding1[0x18];
	::Unity::Jobs::JobHandle FEJDJPNGKDK; // 0x108
	::System::Int32 MGMFMJBODDP; // 0x118
	::System::Boolean BFFBNNFEIAM; // 0x11C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFHIFANPJMM__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM_ONCREATE_OFFSET))(this);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM_DISPOSE_OFFSET))(this);
	}

	::System::Void HDLKMHILONK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM_HDLKMHILONK_OFFSET))(this);
	}

	::System::Void HFHABCAODNB(::JFOCBOFPCFA GLOKBHBFPLB, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA, ::System::Int32))((::PBYTE)hIl2Cpp + KFHIFANPJMM_HFHABCAODNB_OFFSET))(this, GLOKBHBFPLB, BIOCAHKFBAA);
	}

	::System::Void FGLEFDGMCDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM_FGLEFDGMCDC_OFFSET))(this);
	}

	::System::Void ACOEPDDDGDE(::JFOCBOFPCFA GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA))((::PBYTE)hIl2Cpp + KFHIFANPJMM_ACOEPDDDGDE_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void LHAHHBNDPKE(::MoleMole::EntityHandle GKLLGGAELNG, ::PAJONFIMCHG_DDKKEKAKDKM EDLHIBBHHIK, ::MoleMole::GameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::PAJONFIMCHG_DDKKEKAKDKM, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + KFHIFANPJMM_LHAHHBNDPKE_OFFSET))(this, GKLLGGAELNG, EDLHIBBHHIK, GDNBCIDDGGF);
	}

	::System::Void KJDPKKDGNFO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KFHIFANPJMM_KJDPKKDGNFO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void GEDHJHLLDJN(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KFHIFANPJMM_GEDHJHLLDJN_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Int32 HMPJGOKAJJH(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KFHIFANPJMM_HMPJGOKAJJH_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Void KJNHJKFPAFK(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + KFHIFANPJMM_KJNHJKFPAFK_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void MEJFCJNADNE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM_MEJFCJNADNE_OFFSET))(this);
	}

	::System::Void APPIANFOEGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM_APPIANFOEGC_OFFSET))(this);
	}

	::System::Void BJFNJEAJCAI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM_BJFNJEAJCAI_OFFSET))(this);
	}

	::System::Int32 GFALCHKCAPL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM_GFALCHKCAPL_OFFSET))(this);
	}

	::JFOCBOFPCFA KFOCEHHCPFK(::MoleMole::Config::PerceptionSenseConfig* HBJOMBHDEDL, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 KOJOGEIJCOL, ::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::JFOCBOFPCFA(*)(::PVOID, ::MoleMole::Config::PerceptionSenseConfig*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + KFHIFANPJMM_KFOCEHHCPFK_OFFSET))(this, HBJOMBHDEDL, FAMHCMKDHNF, KOJOGEIJCOL, BKPCDAMPGJF);
	}

	::System::Void DLNEEHMPNIA(::System::Int32 MGCHIPOCFEC, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KFHIFANPJMM_DLNEEHMPNIA_OFFSET))(this, MGCHIPOCFEC, GFFMHPMPOKP);
	}

	::System::Void ODKFNBECOHF(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + KFHIFANPJMM_ODKFNBECOHF_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean BLOOLAAIPAB(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KFHIFANPJMM_BLOOLAAIPAB_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void JEJFGHIDMIE(::JFOCBOFPCFA GLOKBHBFPLB, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA, ::System::Int32))((::PBYTE)hIl2Cpp + KFHIFANPJMM_JEJFGHIDMIE_OFFSET))(this, GLOKBHBFPLB, BIOCAHKFBAA);
	}

	::System::Void GFFNCPFDNPC(::JFOCBOFPCFA GLOKBHBFPLB, ::MoleMole::Config::PerceptionSenseConfig* HBJOMBHDEDL, ::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA, ::MoleMole::Config::PerceptionSenseConfig*, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + KFHIFANPJMM_GFFNCPFDNPC_OFFSET))(this, GLOKBHBFPLB, HBJOMBHDEDL, BKPCDAMPGJF);
	}

	::System::Void KIBGAKADIIF(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + KFHIFANPJMM_KIBGAKADIIF_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void HJIAAFMBAGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM_HJIAAFMBAGD_OFFSET))(this);
	}

	::System::Int32 KNFLMIMNNCB(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFHIFANPJMM_KNFLMIMNNCB_OFFSET))(this, GFFMHPMPOKP);
	}

	::GHKAECNIHOE PHHDAEMBPPN(::System::UInt32 HJCGMCBJIIM, ::System::Single NNDAFPBPBNG, ::System::Int32 NMJBAKIAEJH, ::MoleMole::Config::PerceptionSenseConfig* HBJOMBHDEDL)
	{
		return ((::GHKAECNIHOE(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Int32, ::MoleMole::Config::PerceptionSenseConfig*))((::PBYTE)hIl2Cpp + KFHIFANPJMM_PHHDAEMBPPN_OFFSET))(this, HJCGMCBJIIM, NNDAFPBPBNG, NMJBAKIAEJH, HBJOMBHDEDL);
	}

	::System::Void HBGMOPCFACF(::JFOCBOFPCFA GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA))((::PBYTE)hIl2Cpp + KFHIFANPJMM_HBGMOPCFACF_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void HOAKEJDHMIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM_HOAKEJDHMIG_OFFSET))(this);
	}

	::System::Boolean KDPIGJNAGJE(::JFOCBOFPCFA GLOKBHBFPLB, ::System::Int32 BIOCAHKFBAA, ::GHKAECNIHOE& BNKJLFJIEGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JFOCBOFPCFA, ::System::Int32, ::GHKAECNIHOE&))((::PBYTE)hIl2Cpp + KFHIFANPJMM_KDPIGJNAGJE_OFFSET))(this, GLOKBHBFPLB, BIOCAHKFBAA, BNKJLFJIEGJ);
	}

	::System::Void HJAEJILDDFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM_HJAEJILDDFK_OFFSET))(this);
	}

	::System::Void AIGJIJGLBNE(::JFOCBOFPCFA GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA))((::PBYTE)hIl2Cpp + KFHIFANPJMM_AIGJIJGLBNE_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void CLNHFBJJKBB(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + KFHIFANPJMM_CLNHFBJJKBB_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void NJIJPKCJJOG(::JFOCBOFPCFA GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA))((::PBYTE)hIl2Cpp + KFHIFANPJMM_NJIJPKCJJOG_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Boolean AEEBCLOJKHF(::System::Int32 BIOCAHKFBAA, ::HCBCHONOGIB& KGMDNMEJOKP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HCBCHONOGIB&))((::PBYTE)hIl2Cpp + KFHIFANPJMM_AEEBCLOJKHF_OFFSET))(this, BIOCAHKFBAA, KGMDNMEJOKP);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::GameplayTag>* GHPKFNOHPCN(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::GameplayTag>*(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KFHIFANPJMM_GHPKFNOHPCN_OFFSET))(GKLLGGAELNG);
	}

	::System::Boolean LGHGNNMCIBD(::JFOCBOFPCFA GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::JFOCBOFPCFA))((::PBYTE)hIl2Cpp + KFHIFANPJMM_LGHGNNMCIBD_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void DOLILBEOMEJ(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KFHIFANPJMM_DOLILBEOMEJ_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void KHCGCLGINGN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM_KHCGCLGINGN_OFFSET))(this);
	}

	::GHKAECNIHOE JPPIPHNPOCG(::NHEGLOPLKPK& FEJGHKDKIIL, ::System::Int32 BIOCAHKFBAA, ::MoleMole::Config::PerceptionSenseConfig* HBJOMBHDEDL)
	{
		return ((::GHKAECNIHOE(*)(::PVOID, ::NHEGLOPLKPK&, ::System::Int32, ::MoleMole::Config::PerceptionSenseConfig*))((::PBYTE)hIl2Cpp + KFHIFANPJMM_JPPIPHNPOCG_OFFSET))(this, FEJGHKDKIIL, BIOCAHKFBAA, HBJOMBHDEDL);
	}

	::System::Void PLLJJIKEPFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM_PLLJJIKEPFC_OFFSET))(this);
	}

	::System::Void GJKHKAKBMJG(::JFOCBOFPCFA GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA))((::PBYTE)hIl2Cpp + KFHIFANPJMM_GJKHKAKBMJG_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void AAHMGHKPPEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHIFANPJMM_AAHMGHKPPEP_OFFSET))(this);
	}
};
