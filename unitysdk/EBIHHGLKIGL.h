#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOGAJKDFPLE.h"
#include "unitysdk/DMNGOCHIBLP.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/HDEKKNCGBAO.h"
#include "unitysdk/IDGFKGGEKOJ.h"
#include "unitysdk/JGEHAIDHNEK.h"
#include "unitysdk/KOMALLCJBBN.h"
#include "unitysdk/MoleMole/Config/CharacterAliveState.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/OEMEGCMGNKK.h"
#include "unitysdk/PKIBFJGHMOE.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/ValueTuple_2.h"

class BFAELJJHGPK;
class ELGGHMKIDDA;
class FHBMHNHOBDG;
class FOKANBIKAHM;
class GNCDIBBJDDP;
class JIPHJNLCKLK;
class KHCMGKKBMNH;
class MBPLDDMHEEG;
class MPMEGJLCLHO;
class OHMLMLCBLBI;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define EBIHHGLKIGL_ADKKLNKENEF_OFFSET UNITYSDK_OFFSET(0x14669FC0)
#define EBIHHGLKIGL_AEDPKLLIOLM_OFFSET UNITYSDK_OFFSET(0x1466C940)
#define EBIHHGLKIGL_AHBJFBOHDOE_OFFSET UNITYSDK_OFFSET(0x14667850)
#define EBIHHGLKIGL_AHEPHEEBFBA_OFFSET UNITYSDK_OFFSET(0x14669450)
#define EBIHHGLKIGL_AMLFPKIEAIK_OFFSET UNITYSDK_OFFSET(0x14666F50)
#define EBIHHGLKIGL_BAEDKCEJCCL_OFFSET UNITYSDK_OFFSET(0x14668490)
#define EBIHHGLKIGL_BAMLHMKOMBK_OFFSET UNITYSDK_OFFSET(0x14667A20)
#define EBIHHGLKIGL_BEMIMGJBHKG_OFFSET UNITYSDK_OFFSET(0x1466ACC0)
#define EBIHHGLKIGL_BFNEGAFEDBN_OFFSET UNITYSDK_OFFSET(0x146670C0)
#define EBIHHGLKIGL_BJMAPCIAAFH_OFFSET UNITYSDK_OFFSET(0x146680E0)
#define EBIHHGLKIGL_BLOBCPCDGEL_OFFSET UNITYSDK_OFFSET(0x1466D4B0)
#define EBIHHGLKIGL_BNBENBALPNF_OFFSET UNITYSDK_OFFSET(0x14666E90)
#define EBIHHGLKIGL_CBJPNCKAGDI_OFFSET UNITYSDK_OFFSET(0x1466A4A0)
#define EBIHHGLKIGL_CHIACDGGHPK_OFFSET UNITYSDK_OFFSET(0x14666F40)
#define EBIHHGLKIGL_CHLFIPEDEHH_OFFSET UNITYSDK_OFFSET(0x14667860)
#define EBIHHGLKIGL_CPLKAIGENNK_OFFSET UNITYSDK_OFFSET(0x1466B200)
#define EBIHHGLKIGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14665D20)
#define EBIHHGLKIGL_DLLPLEDJBBK_OFFSET UNITYSDK_OFFSET(0x14667E30)
#define EBIHHGLKIGL_DMCAANAAAMO_OFFSET UNITYSDK_OFFSET(0x14667260)
#define EBIHHGLKIGL_EBENEDJKFPD_OFFSET UNITYSDK_OFFSET(0x1466D2D0)
#define EBIHHGLKIGL_EFILPPIPOOH_OFFSET UNITYSDK_OFFSET(0x146662D0)
#define EBIHHGLKIGL_EIJKJIMGMIA_OFFSET UNITYSDK_OFFSET(0x146668B0)
#define EBIHHGLKIGL_EJKOIJHNFPB_OFFSET UNITYSDK_OFFSET(0x1466DE90)
#define EBIHHGLKIGL_ELCBBGJOMEH_OFFSET UNITYSDK_OFFSET(0x14667300)
#define EBIHHGLKIGL_ELDHEHEGMMG_OFFSET UNITYSDK_OFFSET(0x14666FA0)
#define EBIHHGLKIGL_EMELLHKJHBG_OFFSET UNITYSDK_OFFSET(0x14667C30)
#define EBIHHGLKIGL_EOAKDFHIOHI_1_OFFSET UNITYSDK_OFFSET(0x1466EA80)
#define EBIHHGLKIGL_EOAKDFHIOHI_OFFSET UNITYSDK_OFFSET(0x14669880)
#define EBIHHGLKIGL_FFOOIMMGGNO_OFFSET UNITYSDK_OFFSET(0x1466ECF0)
#define EBIHHGLKIGL_FICDBPOPHKB_OFFSET UNITYSDK_OFFSET(0x14669840)
#define EBIHHGLKIGL_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x14665CE0)
#define EBIHHGLKIGL_FOEBENDAABH_OFFSET UNITYSDK_OFFSET(0x1466EED0)
#define EBIHHGLKIGL_FPHFFINECNI_OFFSET UNITYSDK_OFFSET(0x1466B660)
#define EBIHHGLKIGL_GHBMJAHDBCA_OFFSET UNITYSDK_OFFSET(0x14667270)
#define EBIHHGLKIGL_GHJIGJDBLNG_OFFSET UNITYSDK_OFFSET(0x14669060)
#define EBIHHGLKIGL_GLFGPOMGKBA_OFFSET UNITYSDK_OFFSET(0x14668620)
#define EBIHHGLKIGL_GMMHDGDMMAI_OFFSET UNITYSDK_OFFSET(0x146696D0)
#define EBIHHGLKIGL_GPGDCHCHOLH_OFFSET UNITYSDK_OFFSET(0x14666600)
#define EBIHHGLKIGL_GPOKKNIIBEH_OFFSET UNITYSDK_OFFSET(0x14666EE0)
#define EBIHHGLKIGL_HDMIFLEJDHF_OFFSET UNITYSDK_OFFSET(0x1466E1A0)
#define EBIHHGLKIGL_HGEAGHCLLOJ_OFFSET UNITYSDK_OFFSET(0x1466B030)
#define EBIHHGLKIGL_HHBHJIHEFHC_OFFSET UNITYSDK_OFFSET(0x14668B40)
#define EBIHHGLKIGL_HIIKNGBMJLJ_OFFSET UNITYSDK_OFFSET(0x14667DB0)
#define EBIHHGLKIGL_HNHGHICMBBF_OFFSET UNITYSDK_OFFSET(0x1466E510)
#define EBIHHGLKIGL_HOLIKIHKKLI_OFFSET UNITYSDK_OFFSET(0x14669EB0)
#define EBIHHGLKIGL_IFMPLEJCKCM_1_OFFSET UNITYSDK_OFFSET(0x1466DF50)
#define EBIHHGLKIGL_IFMPLEJCKCM_OFFSET UNITYSDK_OFFSET(0x1466CCF0)
#define EBIHHGLKIGL_IMNOIEHDMGM_OFFSET UNITYSDK_OFFSET(0x1466AF70)
#define EBIHHGLKIGL_INJFPBJKNGE_OFFSET UNITYSDK_OFFSET(0x14668610)
#define EBIHHGLKIGL_JKIADOBMPBA_OFFSET UNITYSDK_OFFSET(0x1466CF90)
#define EBIHHGLKIGL_JKPDIEOPIGD_OFFSET UNITYSDK_OFFSET(0x1466BDC0)
#define EBIHHGLKIGL_JLODGFKBMMM_OFFSET UNITYSDK_OFFSET(0x146693F0)
#define EBIHHGLKIGL_KBKMICCJDCC_OFFSET UNITYSDK_OFFSET(0x14669AB0)
#define EBIHHGLKIGL_KCFOJPIIIEA_OFFSET UNITYSDK_OFFSET(0x1466CC40)
#define EBIHHGLKIGL_KCPEIMMMCGE_OFFSET UNITYSDK_OFFSET(0x14669000)
#define EBIHHGLKIGL_KEAPNDAMGOC_OFFSET UNITYSDK_OFFSET(0x14669720)
#define EBIHHGLKIGL_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x14665DA0)
#define EBIHHGLKIGL_KIAACHHCNHO_OFFSET UNITYSDK_OFFSET(0x1466DDD0)
#define EBIHHGLKIGL_KNCHMAGKFNL_OFFSET UNITYSDK_OFFSET(0x146676D0)
#define EBIHHGLKIGL_KNGONECOCCP_OFFSET UNITYSDK_OFFSET(0x14667B10)
#define EBIHHGLKIGL_KNJFOFIIHCN_OFFSET UNITYSDK_OFFSET(0x1466AA20)
#define EBIHHGLKIGL_LFKCFGGHGPE_OFFSET UNITYSDK_OFFSET(0x1466A7F0)
#define EBIHHGLKIGL_LGEKJCJJKIA_OFFSET UNITYSDK_OFFSET(0x1466D9A0)
#define EBIHHGLKIGL_LHELLFDPDNK_OFFSET UNITYSDK_OFFSET(0x146670D0)
#define EBIHHGLKIGL_LICJMHEGGOJ_OFFSET UNITYSDK_OFFSET(0x14668C20)
#define EBIHHGLKIGL_LLLCIDJIPFM_OFFSET UNITYSDK_OFFSET(0x1466DBB0)
#define EBIHHGLKIGL_LMKOLCKIPGI_OFFSET UNITYSDK_OFFSET(0x14669E10)
#define EBIHHGLKIGL_LNMPNDHJOAH_OFFSET UNITYSDK_OFFSET(0x14668220)
#define EBIHHGLKIGL_LOELNKDDOJJ_OFFSET UNITYSDK_OFFSET(0x146678C0)
#define EBIHHGLKIGL_MCHEKKBGPEK_OFFSET UNITYSDK_OFFSET(0x1466D050)
#define EBIHHGLKIGL_MEBCMONPIJD_OFFSET UNITYSDK_OFFSET(0x1466C070)
#define EBIHHGLKIGL_MEPOOPNAKID_OFFSET UNITYSDK_OFFSET(0x14669AA0)
#define EBIHHGLKIGL_MFCOJNEOPII_OFFSET UNITYSDK_OFFSET(0x14669360)
#define EBIHHGLKIGL_MFOBBIBLPCF_OFFSET UNITYSDK_OFFSET(0x1466B5F0)
#define EBIHHGLKIGL_MIAIDFIDOPL_OFFSET UNITYSDK_OFFSET(0x1466ECD0)
#define EBIHHGLKIGL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14666CD0)
#define EBIHHGLKIGL_NAMDAIFKPIN_OFFSET UNITYSDK_OFFSET(0x146699D0)
#define EBIHHGLKIGL_NDFJLPMEMPF_OFFSET UNITYSDK_OFFSET(0x14666210)
#define EBIHHGLKIGL_OCLKNLJMLHB_OFFSET UNITYSDK_OFFSET(0x1466A050)
#define EBIHHGLKIGL_OCPALLFNIDN_OFFSET UNITYSDK_OFFSET(0x1466CEE0)
#define EBIHHGLKIGL_ODBBCOGCBOH_OFFSET UNITYSDK_OFFSET(0x1466AA10)
#define EBIHHGLKIGL_OIKBFHLJJDH_OFFSET UNITYSDK_OFFSET(0x1466ECE0)
#define EBIHHGLKIGL_OIKJFKPJGCG_OFFSET UNITYSDK_OFFSET(0x14669A60)
#define EBIHHGLKIGL_OLOBCKLJJDK_OFFSET UNITYSDK_OFFSET(0x1466A350)
#define EBIHHGLKIGL_OMFNOJJAOBH_OFFSET UNITYSDK_OFFSET(0x1466C830)
#define EBIHHGLKIGL_ONCREATE_OFFSET UNITYSDK_OFFSET(0x14665D60)
#define EBIHHGLKIGL_PABKCBIOEED_OFFSET UNITYSDK_OFFSET(0x1466CAE0)
#define EBIHHGLKIGL_PMNIAMCEOOK_OFFSET UNITYSDK_OFFSET(0x1466B1B0)
#define EBIHHGLKIGL_PNEBBIEIDLD_OFFSET UNITYSDK_OFFSET(0x1466A5F0)
#define EBIHHGLKIGL_PNELLGJEALG_OFFSET UNITYSDK_OFFSET(0x1466EC20)
#define EBIHHGLKIGL_POCCAFKJHOF_OFFSET UNITYSDK_OFFSET(0x1466E040)
#define EBIHHGLKIGL__CCTOR_OFFSET UNITYSDK_OFFSET(0x14666190)
#define EBIHHGLKIGL__CTOR_OFFSET UNITYSDK_OFFSET(0x14665DE0)

inline static constexpr unsigned int EBIHHGLKIGL_TypeDefinitionIndex = 89583;

class EBIHHGLKIGL
{
public:
	static ::System::UInt32* StaticGet_JPKMKIHLNKF()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(EBIHHGLKIGL_TypeDefinitionIndex)->GetStaticField(0x14910);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_JHCIODNLHLN()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(EBIHHGLKIGL_TypeDefinitionIndex)->GetStaticField(0x14918);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_NPFCHAMPDNN()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(EBIHHGLKIGL_TypeDefinitionIndex)->GetStaticField(0x14920);
	}
	// static const ::System::String* PEIGOCJJMPL; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* MAOLPOAKBMP; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JIPHJNLCKLK*>* GBFFIDHGJNH; // 0x18
	::System::String* GLNNMECHCNP; // 0x20
	::MoleMole::Battle::Entity* EALGMLGBNGG; // 0x28
	::PKIBFJGHMOE BFILDOFJKJB; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::JGEHAIDHNEK>*>* POPPPHENKCH; // 0x40
	::System::Collections::Generic::Queue_1<::FOKANBIKAHM*>* CKNFIDLOJLH; // 0x48
	::System::Action_1<::System::UInt32>* KBFBIBNDPNG; // 0x50
	::System::Collections::Generic::List_1<::OEMEGCMGNKK>* OBABDPMLIMJ; // 0x58
	::MBPLDDMHEEG* _MJFNHJPHNNP_k__BackingField; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MPMEGJLCLHO*>* LIBDNPOOCPL; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::Battle::Entity*>* PCDBOFLHAPH; // 0x70
	::System::Collections::Generic::List_1<::System::UInt32>* GGJDBKABEEJ; // 0x78
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EntityType, ::System::UInt32>* GBCBJHCJBEB; // 0x80
	::System::Boolean HHLLMDNGOHN; // 0x88
	::System::Boolean DOOPFFNACOD; // 0x89
	::System::Boolean OKDEFEJJHNE; // 0x8A
	::System::Boolean DMCMLHFGBBH; // 0x8B
	::UnityEngine::Vector3 KENGLIENCPI; // 0x8C
	::System::Boolean CLDFAPLKACE; // 0x98
	::System::Boolean MMJJPNFBMFG; // 0x99
	::System::Boolean KILPEAIPIEI; // 0x9A
	::System::Boolean DCPDALNEGPL; // 0x9B
	::System::Single HIGECPFDJCC; // 0x9C
	::System::UInt64 MEMNDFHCJJA; // 0xA0
	::System::UInt64 BCJMECNKCBL; // 0xA8
	::System::Int32 HIPEBHBJBNB; // 0xB0
	::DMNGOCHIBLP PKHKPBLHCIE; // 0xB4
	::System::Single EMCGLELGGMB; // 0xB8
	::Foundation::Coroutine::CoroutineHandle ABJFNMNGKJL; // 0xBC
	::System::UInt32 GNKLPIALDEK; // 0xC0
	::System::Int32 GHDHEGCLPKL; // 0xC4
	::System::Int32 INNMPDBHFKI; // 0xC8
	::System::Int32 MKPIACMBCMI; // 0xCC
	::HDEKKNCGBAO IGPBAPEFJGG; // 0xD0
	::System::Boolean BOKIAEBPAJD; // 0xD4
	::System::Boolean BFMKNBOFIOO; // 0xD5
	::System::Boolean DBCEAPKNKNA; // 0xD6
	::System::Boolean BBJOOFLJIHG; // 0xD7
	::System::Int32 _GADPDMIOGIJ_k__BackingField; // 0xD8
	::System::Int32 LKHEACNEAKG; // 0xDC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBIHHGLKIGL__CCTOR_OFFSET))();
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_ONCREATE_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void NDFJLPMEMPF(::System::Int32 DICAEFHJCJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_NDFJLPMEMPF_OFFSET))(this, DICAEFHJCJB);
	}

	::System::Void EFILPPIPOOH(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_EFILPPIPOOH_OFFSET))(this, GKLLGGAELNG, GBKFBFNDLCL);
	}

	::System::Void EIJKJIMGMIA(::System::Boolean PGPIENPECFI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_EIJKJIMGMIA_OFFSET))(this, PGPIENPECFI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_MJPNJNDNLIE_OFFSET))(this);
	}

	static ::System::Boolean BNBENBALPNF(::System::UInt32 PDDLLOAAJLK)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_BNBENBALPNF_OFFSET))(PDDLLOAAJLK);
	}

	::System::Boolean GPOKKNIIBEH(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_GPOKKNIIBEH_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void AMLFPKIEAIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_AMLFPKIEAIK_OFFSET))(this);
	}

	::System::Boolean ELDHEHEGMMG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_ELDHEHEGMMG_OFFSET))(this);
	}

	::System::Boolean BFNEGAFEDBN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_BFNEGAFEDBN_OFFSET))(this);
	}

	::System::Void LHELLFDPDNK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_LHELLFDPDNK_OFFSET))(this);
	}

	::System::Void DMCAANAAAMO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_DMCAANAAAMO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GPGDCHCHOLH(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::CharacterAliveState EMEGHKILIGD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Config::CharacterAliveState))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_GPGDCHCHOLH_OFFSET))(this, GKLLGGAELNG, EMEGHKILIGD);
	}

	::System::Boolean ELCBBGJOMEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_ELCBBGJOMEH_OFFSET))(this);
	}

	::System::Int32 AHBJFBOHDOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_AHBJFBOHDOE_OFFSET))(this);
	}

	::System::Boolean CHLFIPEDEHH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_CHLFIPEDEHH_OFFSET))(this);
	}

	static ::System::Boolean BAMLHMKOMBK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EBIHHGLKIGL_BAMLHMKOMBK_OFFSET))();
	}

	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* KNGONECOCCP()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_KNGONECOCCP_OFFSET))(this);
	}

	::System::Void EMELLHKJHBG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_EMELLHKJHBG_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* HIIKNGBMJLJ()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_HIIKNGBMJLJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DLLPLEDJBBK(::System::Int32 OLJGBCGOOPL, ::System::Int32 EBBONNEIAHI)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_DLLPLEDJBBK_OFFSET))(this, OLJGBCGOOPL, EBBONNEIAHI);
	}

	::System::Void BJMAPCIAAFH(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_BJMAPCIAAFH_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean CHIACDGGHPK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_CHIACDGGHPK_OFFSET))(this);
	}

	::System::Void LNMPNDHJOAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_LNMPNDHJOAH_OFFSET))(this);
	}

	::System::Void BAEDKCEJCCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_BAEDKCEJCCL_OFFSET))(this);
	}

	::System::Void INJFPBJKNGE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_INJFPBJKNGE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GHBMJAHDBCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_GHBMJAHDBCA_OFFSET))(this);
	}

	::System::Void GLFGPOMGKBA(::System::UInt32 PDDLLOAAJLK, ::System::UInt32 LKKKMEDMNEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_GLFGPOMGKBA_OFFSET))(this, PDDLLOAAJLK, LKKKMEDMNEC);
	}

	::System::Void GHJIGJDBLNG(::System::Int32 OLJGBCGOOPL, ::System::Int32 GAGMHEAAMEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_GHJIGJDBLNG_OFFSET))(this, OLJGBCGOOPL, GAGMHEAAMEJ);
	}

	::System::Int32 JLODGFKBMMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_JLODGFKBMMM_OFFSET))(this);
	}

	::System::Void AHEPHEEBFBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_AHEPHEEBFBA_OFFSET))(this);
	}

	::System::Void KEAPNDAMGOC(::AOGAJKDFPLE DEHBIPOAKJB)
	{
		return ((::System::Void(*)(::PVOID, ::AOGAJKDFPLE))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_KEAPNDAMGOC_OFFSET))(this, DEHBIPOAKJB);
	}

	::System::Boolean FICDBPOPHKB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_FICDBPOPHKB_OFFSET))(this);
	}

	::System::Boolean EOAKDFHIOHI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_EOAKDFHIOHI_OFFSET))(this, GKLLGGAELNG);
	}

	::GNCDIBBJDDP* NAMDAIFKPIN()
	{
		return ((::GNCDIBBJDDP*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_NAMDAIFKPIN_OFFSET))(this);
	}

	::System::Boolean OIKJFKPJGCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_OIKJFKPJGCG_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JIPHJNLCKLK*>* MEPOOPNAKID()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JIPHJNLCKLK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_MEPOOPNAKID_OFFSET))(this);
	}

	::System::Void KBKMICCJDCC(::KHCMGKKBMNH* AIILMDJHFEK)
	{
		return ((::System::Void(*)(::PVOID, ::KHCMGKKBMNH*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_KBKMICCJDCC_OFFSET))(this, AIILMDJHFEK);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* LMKOLCKIPGI()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_LMKOLCKIPGI_OFFSET))(this);
	}

	::System::Void HOLIKIHKKLI(::System::Int32 OLJGBCGOOPL, ::System::Int32 EBBONNEIAHI, ::System::Int32 PIOFKFKKGEG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_HOLIKIHKKLI_OFFSET))(this, OLJGBCGOOPL, EBBONNEIAHI, PIOFKFKKGEG);
	}

	::System::Void ADKKLNKENEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_ADKKLNKENEF_OFFSET))(this);
	}

	::System::Void OCLKNLJMLHB(::System::UInt32 PDDLLOAAJLK, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_OCLKNLJMLHB_OFFSET))(this, PDDLLOAAJLK, GKLLGGAELNG);
	}

	::MoleMole::Battle::Entity* PNEBBIEIDLD(::System::UInt32 OMIFCNFPOFK, ::System::Boolean LCEMHCKHNOJ)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_PNEBBIEIDLD_OFFSET))(this, OMIFCNFPOFK, LCEMHCKHNOJ);
	}

	static ::MoleMole::Config::EntityType OLOBCKLJJDK(::System::UInt32 PDDLLOAAJLK)
	{
		return ((::MoleMole::Config::EntityType(*)(::System::UInt32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_OLOBCKLJJDK_OFFSET))(PDDLLOAAJLK);
	}

	::System::Void LICJMHEGGOJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_LICJMHEGGOJ_OFFSET))(this, GKLLGGAELNG);
	}

	::MoleMole::Battle::Entity* LFKCFGGHGPE(::System::UInt32 LLMGDPLPOLO)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_LFKCFGGHGPE_OFFSET))(this, LLMGDPLPOLO);
	}

	::MBPLDDMHEEG* ODBBCOGCBOH()
	{
		return ((::MBPLDDMHEEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_ODBBCOGCBOH_OFFSET))(this);
	}

	::System::Void KNJFOFIIHCN(::FOKANBIKAHM* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FOKANBIKAHM*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_KNJFOFIIHCN_OFFSET))(this, HCKFGMGHFLF);
	}

	::JGEHAIDHNEK MFCOJNEOPII(::System::Int32 CGCINKKBHJI)
	{
		return ((::JGEHAIDHNEK(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_MFCOJNEOPII_OFFSET))(this, CGCINKKBHJI);
	}

	::MoleMole::Battle::Entity* BEMIMGJBHKG(::System::UInt32 KCMLKPGPFBE)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_BEMIMGJBHKG_OFFSET))(this, KCMLKPGPFBE);
	}

	::Cysharp::Threading::Tasks::UniTask IMNOIEHDMGM(::System::UInt32 PDDLLOAAJLK, ::IDGFKGGEKOJ BBEMMJDIDEP)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::UInt32, ::IDGFKGGEKOJ))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_IMNOIEHDMGM_OFFSET))(this, PDDLLOAAJLK, BBEMMJDIDEP);
	}

	::System::Void HGEAGHCLLOJ(::System::UInt32 OMIFCNFPOFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_HGEAGHCLLOJ_OFFSET))(this, OMIFCNFPOFK);
	}

	::System::Boolean PMNIAMCEOOK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_PMNIAMCEOOK_OFFSET))(this);
	}

	::System::Void CPLKAIGENNK(::System::Int32 EBBONNEIAHI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_CPLKAIGENNK_OFFSET))(this, EBBONNEIAHI);
	}

	::System::Boolean MFOBBIBLPCF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_MFOBBIBLPCF_OFFSET))(this, GKLLGGAELNG);
	}

	static ::KOMALLCJBBN CBJPNCKAGDI(::System::UInt32 PDDLLOAAJLK)
	{
		return ((::KOMALLCJBBN(*)(::System::UInt32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_CBJPNCKAGDI_OFFSET))(PDDLLOAAJLK);
	}

	::MoleMole::Battle::Entity* HHBHJIHEFHC(::System::UInt32 PDDLLOAAJLK)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_HHBHJIHEFHC_OFFSET))(this, PDDLLOAAJLK);
	}

	::System::Void FPHFFINECNI(::System::Int32 LCEPGOEFNCI, ::System::Int32 NMDGLDMIFFL, ::System::Int32 PJHMAFEPHNM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_FPHFFINECNI_OFFSET))(this, LCEPGOEFNCI, NMDGLDMIFFL, PJHMAFEPHNM);
	}

	::System::Void JKPDIEOPIGD(::AOGAJKDFPLE DEHBIPOAKJB)
	{
		return ((::System::Void(*)(::PVOID, ::AOGAJKDFPLE))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_JKPDIEOPIGD_OFFSET))(this, DEHBIPOAKJB);
	}

	::System::Void MEBCMONPIJD(::System::Boolean EIGACIOHLJF, ::System::Boolean OHDADJMOIHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_MEBCMONPIJD_OFFSET))(this, EIGACIOHLJF, OHDADJMOIHM);
	}

	::System::Void AEDPKLLIOLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_AEDPKLLIOLM_OFFSET))(this);
	}

	::System::Boolean IFMPLEJCKCM(::System::UInt32 PDDLLOAAJLK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_IFMPLEJCKCM_OFFSET))(this, PDDLLOAAJLK);
	}

	::MBPLDDMHEEG* OCPALLFNIDN(::ELGGHMKIDDA* HCKFGMGHFLF)
	{
		return ((::MBPLDDMHEEG*(*)(::PVOID, ::ELGGHMKIDDA*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_OCPALLFNIDN_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::ValueTuple_2<::System::Int32, ::System::Boolean> KCFOJPIIIEA(::System::Int32 GCEIEJJHKGD, ::System::Int32 MEIFNEALMDK)
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Boolean>(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_KCFOJPIIIEA_OFFSET))(this, GCEIEJJHKGD, MEIFNEALMDK);
	}

	::System::Void JKIADOBMPBA(::BFAELJJHGPK* IGNNBCBBNMK)
	{
		return ((::System::Void(*)(::PVOID, ::BFAELJJHGPK*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_JKIADOBMPBA_OFFSET))(this, IGNNBCBBNMK);
	}

	::System::Void OMFNOJJAOBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_OMFNOJJAOBH_OFFSET))(this);
	}

	::System::Void MCHEKKBGPEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_MCHEKKBGPEK_OFFSET))(this);
	}

	::System::Void EBENEDJKFPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_EBENEDJKFPD_OFFSET))(this);
	}

	::System::Void BLOBCPCDGEL(::OHMLMLCBLBI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OHMLMLCBLBI*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_BLOBCPCDGEL_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Boolean KNCHMAGKFNL(::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>* CJDPLBAFDFG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_KNCHMAGKFNL_OFFSET))(this, CJDPLBAFDFG);
	}

	static ::System::String* LGEKJCJJKIA(::System::UInt32 PDDLLOAAJLK)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_LGEKJCJJKIA_OFFSET))(PDDLLOAAJLK);
	}

	::System::UInt32 LLLCIDJIPFM(::System::UInt32 JLCPJDMCFEH)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_LLLCIDJIPFM_OFFSET))(this, JLCPJDMCFEH);
	}

	::System::Boolean LOELNKDDOJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_LOELNKDDOJJ_OFFSET))(this);
	}

	::System::Void KIAACHHCNHO(::System::UInt32 PDDLLOAAJLK, ::IDGFKGGEKOJ BBEMMJDIDEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::IDGFKGGEKOJ))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_KIAACHHCNHO_OFFSET))(this, PDDLLOAAJLK, BBEMMJDIDEP);
	}

	::System::Int32 PABKCBIOEED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_PABKCBIOEED_OFFSET))(this);
	}

	::System::Void EJKOIJHNFPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_EJKOIJHNFPB_OFFSET))(this);
	}

	::System::Boolean IFMPLEJCKCM_1(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_IFMPLEJCKCM_1_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean KCPEIMMMCGE(::DMNGOCHIBLP NKEKHKDPNKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::DMNGOCHIBLP))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_KCPEIMMMCGE_OFFSET))(this, NKEKHKDPNKD);
	}

	::System::Boolean POCCAFKJHOF(::System::UInt32 PDDLLOAAJLK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_POCCAFKJHOF_OFFSET))(this, PDDLLOAAJLK);
	}

	::System::Void HDMIFLEJDHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_HDMIFLEJDHF_OFFSET))(this);
	}

	::System::Void HNHGHICMBBF(::FHBMHNHOBDG* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::FHBMHNHOBDG*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_HNHGHICMBBF_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void GMMHDGDMMAI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_GMMHDGDMMAI_OFFSET))(this);
	}

	::System::Boolean EOAKDFHIOHI_1(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_EOAKDFHIOHI_1_OFFSET))(this, HJCGMCBJIIM);
	}

	::Cysharp::Threading::Tasks::UniTask PNELLGJEALG(::BFAELJJHGPK* IGNNBCBBNMK)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::BFAELJJHGPK*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_PNELLGJEALG_OFFSET))(this, IGNNBCBBNMK);
	}

	::System::Boolean MIAIDFIDOPL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_MIAIDFIDOPL_OFFSET))(this);
	}

	::System::Void OIKBFHLJJDH(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_OIKBFHLJJDH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 FFOOIMMGGNO(::MoleMole::Config::EntityType EDLHIBBHHIK)
	{
		return ((::System::UInt32(*)(::PVOID, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_FFOOIMMGGNO_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void FOEBENDAABH(::MBPLDDMHEEG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MBPLDDMHEEG*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_FOEBENDAABH_OFFSET))(this, HNKPIJBBEMN);
	}
};
