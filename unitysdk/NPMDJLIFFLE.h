#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/IICFOLOEBDA.h"
#include "unitysdk/JGENEBPHMAI_GIJMEIAHPCJ.h"
#include "unitysdk/JLOIIKKDGHA.h"
#include "unitysdk/KPIJKKLABHI.h"
#include "unitysdk/MIGMOCEMEKF.h"
#include "unitysdk/MKFNBFIHMFO.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/NEICCNBNMAD.h"
#include "unitysdk/NONHHKKAINP.h"
#include "unitysdk/NOPNFNOCJGF.h"
#include "unitysdk/OKGJJBLMDMM.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/PhysicMaterialCombine.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RigidbodyConstraints.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/OGDNHOLONOG.h"

class BJPCMNCOFNL;
class CNCEDJHGFGO;
class FBPFJNBDPEG;
class HCKFPOFKGED;
class HGMGJMBPFJM;
class LJFKILBGOHP;
class MOCIFGABPCK;
class NPCStreamingProxy;
namespace MoleMole { class CustomPoly; }
namespace MoleMole { class DynamicBoneGroup; }
namespace MoleMole { class MDBClothToRenderersMapping; }
namespace MoleMole { class MonoEntityColliderManager; }
namespace MoleMole { class MonoEntityModelModifier; }
namespace MoleMole { class MonoGhostEffect; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class MdbComponent; }
namespace UnityEngine { class MonoBehaviour; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define NPMDJLIFFLE_AEKJJEFGACH_OFFSET UNITYSDK_OFFSET(0x136AEA20)
#define NPMDJLIFFLE_AFCBBDGIFKE_OFFSET UNITYSDK_OFFSET(0x136AFB70)
#define NPMDJLIFFLE_AKEEPCCPHAP_OFFSET UNITYSDK_OFFSET(0x136B1FF0)
#define NPMDJLIFFLE_ANBMMOKDECC_OFFSET UNITYSDK_OFFSET(0x136ACCC0)
#define NPMDJLIFFLE_BFDDFMAECHE_OFFSET UNITYSDK_OFFSET(0x136B3030)
#define NPMDJLIFFLE_BFEBLLEHIOF_OFFSET UNITYSDK_OFFSET(0x136B2400)
#define NPMDJLIFFLE_BHJLCFNKEDI_OFFSET UNITYSDK_OFFSET(0x136B1010)
#define NPMDJLIFFLE_BILEJPJOBPF_OFFSET UNITYSDK_OFFSET(0x136B3000)
#define NPMDJLIFFLE_CABGOFKCLID_OFFSET UNITYSDK_OFFSET(0x136B0580)
#define NPMDJLIFFLE_CBKLEJCBEGL_1_OFFSET UNITYSDK_OFFSET(0x136B2C70)
#define NPMDJLIFFLE_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x136AFE40)
#define NPMDJLIFFLE_CDAIBKMDNBN_OFFSET UNITYSDK_OFFSET(0x136B1020)
#define NPMDJLIFFLE_CDJKCOPJKNJ_OFFSET UNITYSDK_OFFSET(0x136B09F0)
#define NPMDJLIFFLE_CEKFMKLJPND_OFFSET UNITYSDK_OFFSET(0x136B0790)
#define NPMDJLIFFLE_CFIIMPIAJGM_OFFSET UNITYSDK_OFFSET(0x136AEF50)
#define NPMDJLIFFLE_CODNIAKKPEK_OFFSET UNITYSDK_OFFSET(0x136B0600)
#define NPMDJLIFFLE_DEBIINCKAKH_OFFSET UNITYSDK_OFFSET(0x136B1730)
#define NPMDJLIFFLE_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x136B3450)
#define NPMDJLIFFLE_DKPPDFNMHAF_OFFSET UNITYSDK_OFFSET(0x136B2B10)
#define NPMDJLIFFLE_DMLBJPICPLB_OFFSET UNITYSDK_OFFSET(0x136B3050)
#define NPMDJLIFFLE_DNAGEGGPMPO_OFFSET UNITYSDK_OFFSET(0x136B2800)
#define NPMDJLIFFLE_DNKBCEMFBFJ_OFFSET UNITYSDK_OFFSET(0x136B05E0)
#define NPMDJLIFFLE_DNMDEMFLPFF_OFFSET UNITYSDK_OFFSET(0x136B28F0)
#define NPMDJLIFFLE_ECGBOFLOEJH_OFFSET UNITYSDK_OFFSET(0x136ADDE0)
#define NPMDJLIFFLE_EFNPIGIIGCA_OFFSET UNITYSDK_OFFSET(0x136AECF0)
#define NPMDJLIFFLE_EKKMJPDOCMP_OFFSET UNITYSDK_OFFSET(0x136B2230)
#define NPMDJLIFFLE_ELKMHMDLLPK_OFFSET UNITYSDK_OFFSET(0x136B36F0)
#define NPMDJLIFFLE_FAJLNNBEMEJ_OFFSET UNITYSDK_OFFSET(0x136B0D20)
#define NPMDJLIFFLE_FAMJODIMDLL_OFFSET UNITYSDK_OFFSET(0x136B1FE0)
#define NPMDJLIFFLE_FCKDCLONNEA_OFFSET UNITYSDK_OFFSET(0x136B3440)
#define NPMDJLIFFLE_FMBKCAJHNBI_OFFSET UNITYSDK_OFFSET(0x136B1C70)
#define NPMDJLIFFLE_FMCEPFNOEJA_OFFSET UNITYSDK_OFFSET(0x136AE4E0)
#define NPMDJLIFFLE_FPEIIECBFJL_OFFSET UNITYSDK_OFFSET(0x136B0220)
#define NPMDJLIFFLE_GEILFEOFPDG_OFFSET UNITYSDK_OFFSET(0x136AF280)
#define NPMDJLIFFLE_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x136ADF60)
#define NPMDJLIFFLE_GHLACEJNBIP_OFFSET UNITYSDK_OFFSET(0x136B09E0)
#define NPMDJLIFFLE_GJBJLNLNOBF_OFFSET UNITYSDK_OFFSET(0x136AEF20)
#define NPMDJLIFFLE_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x136B3660)
#define NPMDJLIFFLE_HBDJPMGADPJ_OFFSET UNITYSDK_OFFSET(0x136B3010)
#define NPMDJLIFFLE_HKDKNCIJDGJ_OFFSET UNITYSDK_OFFSET(0x136B34E0)
#define NPMDJLIFFLE_IBPKHJCDCMI_OFFSET UNITYSDK_OFFSET(0x136B16C0)
#define NPMDJLIFFLE_IIHPPACCNPH_OFFSET UNITYSDK_OFFSET(0x136AE520)
#define NPMDJLIFFLE_IOMELOHNBBM_OFFSET UNITYSDK_OFFSET(0x136AF590)
#define NPMDJLIFFLE_JBJCGLCHNMK_OFFSET UNITYSDK_OFFSET(0x136B3650)
#define NPMDJLIFFLE_JCHDHGLFJLP_OFFSET UNITYSDK_OFFSET(0x136AF0D0)
#define NPMDJLIFFLE_KBBHEMKOPGJ_OFFSET UNITYSDK_OFFSET(0x136B3210)
#define NPMDJLIFFLE_KBCMHCMOIIN_OFFSET UNITYSDK_OFFSET(0x136B3430)
#define NPMDJLIFFLE_KDALCFANJOP_OFFSET UNITYSDK_OFFSET(0x136B03E0)
#define NPMDJLIFFLE_KIDGMANIPED_OFFSET UNITYSDK_OFFSET(0x136B2810)
#define NPMDJLIFFLE_KNBNFKAEDHI_OFFSET UNITYSDK_OFFSET(0x136ACAB0)
#define NPMDJLIFFLE_KOBFKPMMAFP_OFFSET UNITYSDK_OFFSET(0x136B3220)
#define NPMDJLIFFLE_KOLIKAFFBEP_OFFSET UNITYSDK_OFFSET(0x136B1090)
#define NPMDJLIFFLE_LCOONAEHPAD_OFFSET UNITYSDK_OFFSET(0x136B36E0)
#define NPMDJLIFFLE_LNIHDHOOLIO_OFFSET UNITYSDK_OFFSET(0x136AE4F0)
#define NPMDJLIFFLE_LPABALGLPIL_OFFSET UNITYSDK_OFFSET(0x136AEA00)
#define NPMDJLIFFLE_MHCLMFJMBBE_OFFSET UNITYSDK_OFFSET(0x136B14F0)
#define NPMDJLIFFLE_MJAAHAEFMCM_OFFSET UNITYSDK_OFFSET(0x136B3040)
#define NPMDJLIFFLE_MJKNPKGPPPO_OFFSET UNITYSDK_OFFSET(0x136AFC20)
#define NPMDJLIFFLE_MJMPDIOLPFM_OFFSET UNITYSDK_OFFSET(0x136B1FA0)
#define NPMDJLIFFLE_MONPHBOMHKH_OFFSET UNITYSDK_OFFSET(0x136B2930)
#define NPMDJLIFFLE_NGBLMPMKCLG_OFFSET UNITYSDK_OFFSET(0x136B1210)
#define NPMDJLIFFLE_NIAACDNAAND_OFFSET UNITYSDK_OFFSET(0x136B0FF0)
#define NPMDJLIFFLE_NLPFIODHNOC_OFFSET UNITYSDK_OFFSET(0x136AE510)
#define NPMDJLIFFLE_NMBPMBNHPIB_OFFSET UNITYSDK_OFFSET(0x136B1F20)
#define NPMDJLIFFLE_NMEHAEFFKPI_OFFSET UNITYSDK_OFFSET(0x136B0920)
#define NPMDJLIFFLE_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x136AF320)
#define NPMDJLIFFLE_OJDFKJLBOPG_OFFSET UNITYSDK_OFFSET(0x136AF4D0)
#define NPMDJLIFFLE_OJOJAAHNFJD_OFFSET UNITYSDK_OFFSET(0x136AF580)
#define NPMDJLIFFLE_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x136AB060)
#define NPMDJLIFFLE_OPPJFBCIJEH_OFFSET UNITYSDK_OFFSET(0x136B05F0)
#define NPMDJLIFFLE_PALFNEOAGNP_OFFSET UNITYSDK_OFFSET(0x136B1000)
#define NPMDJLIFFLE_PHKAAOKFOLK_OFFSET UNITYSDK_OFFSET(0x136AF970)
#define NPMDJLIFFLE_PHODLPLLPIB_OFFSET UNITYSDK_OFFSET(0x136AEF30)
#define NPMDJLIFFLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x136ADFB0)
#define NPMDJLIFFLE__CTOR_OFFSET UNITYSDK_OFFSET(0x136AE030)

inline static constexpr unsigned int NPMDJLIFFLE_TypeDefinitionIndex = 49945;

class NPMDJLIFFLE : public ::ABOAIIFNBEF
{
public:
	// static const ::System::String* DLKFLCPJCJE; // 0x0
	// static const ::System::String* BAEJOEHEOFC; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x22; // 0x0
	::UnityEngine::MdbComponent* IICNHIGGMFM; // 0x48
	::UnityEngine::Transform* LNCFIFNJJKI; // 0x50
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* HKBOAKKJHPJ; // 0x58
	::Il2CppArray<::UnityEngine::Light*>* AFLGPOCKOKO; // 0x60
	::System::Collections::Generic::List_1<::NEICCNBNMAD>* IDJLIIOOOKI; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* IPEGFCACMAO; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::NOPNFNOCJGF>*>* EMMNJLIHDAG; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* ILKPIOEMIJN; // 0x80
	::UnityEngine::Collider* ONOBBHNMAHJ; // 0x88
	::System::Collections::Generic::Dictionary_2<::UnityEngine::SkinnedMeshRenderer*, ::System::Boolean>* HJMGGIMOKLB; // 0x90
	::UnityEngine::GameObject* DKFBONNHPPO; // 0x98
	::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>* JNGFHIFJJAI; // 0xA0
	::MoleMole::MonoEntityModelModifier* _HEAFIOKMNJF_k__BackingField; // 0xA8
	::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>* HGEOCMNGEBB; // 0xB0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*>* PIGIBCACCMB; // 0xB8
	::Foundation::AssetPath BFPMHABHIHE; // 0xC0
	::UnityEngine::GameObject* DHBIOPLMALC; // 0xD0
	::UnityEngine::Transform* DOJFHAMBGFI; // 0xD8
	::MoleMole::MonoGhostEffect* BEEFKGFFIHL; // 0xE0
	::System::Action_1<::System::Boolean>* DPGCKLJHPKG; // 0xE8
	::Il2CppArray<::UnityEngine::Collider*>* JJGGEOCLMFF; // 0xF0
	::MOCIFGABPCK* ACCACLDBICE; // 0xF8
	::UnityEngine::Collider* DFOMJMKAHOA; // 0x100
	::System::Action_2<::System::Boolean, ::MoleMole::Battle::Entity*>* GLIBNCJFCAH; // 0x108
	::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>* FKHFGBLOBOP; // 0x110
	::System::Collections::Generic::Dictionary_2<::JLOIIKKDGHA, ::LJFKILBGOHP*>* EAHBKIDNMKL; // 0x118
	::System::Collections::Generic::Dictionary_2<::MoleMole::GameplayTag, ::CNCEDJHGFGO*>* LLHAMFBADLD; // 0x120
	::System::Collections::Generic::Dictionary_2<::UnityEngine::SkinnedMeshRenderer*, ::System::Collections::Generic::List_1<::OKGJJBLMDMM>*>* BHIBJEIBBGG; // 0x128
	::MoleMole::MonoEntityColliderManager* CCFGLGEPCOP; // 0x130
	::Foundation::AssetPath OMKCPKGLAEA; // 0x138
	::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Renderer*>* MHNHLCGLOCL; // 0x148
	::UnityEngine::Transform* KAHPAENLDHE; // 0x150
	::System::Collections::Generic::List_1<::UnityEngine::MonoBehaviour*>* GPNCDNMOKFF; // 0x158
	::System::Collections::Generic::List_1<::Foundation::AssetPath>* OGOEIAJCGEO; // 0x160
	::CNCEDJHGFGO* JAMLLOKCANN; // 0x168
	::UnityEngine::GameObject* ALLNMMKMLBI; // 0x170
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Collider*, ::BJPCMNCOFNL*>* KDBFJLNGGAF; // 0x178
	::System::Collections::Generic::List_1<::MoleMole::CustomPoly*>* PPGAOOGABMP; // 0x180
	::FBPFJNBDPEG* LNNLHDEEACD; // 0x188
	::HCKFPOFKGED* JLAOGJLCKHC; // 0x190
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MOCIFGABPCK*>* KANMGEDMIBI; // 0x198
	::MoleMole::MDBClothToRenderersMapping* JJMOMFKMAKK; // 0x1A0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* AKGPJHOGBLG; // 0x1A8
	::System::String* HKGOKNOKENE; // 0x1B0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* MHHMAKMPGIN; // 0x1B8
	::System::Collections::Generic::List_1<::MoleMole::DynamicBoneGroup*>* ONBMJILMLEH; // 0x1C0
	::System::Collections::Generic::List_1<::UnityEngine::Collider*>* MPKDNOFNGPL; // 0x1C8
	::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>* OGKDFINODIJ; // 0x1D0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>* MILNDMODOCD; // 0x1D8
	::Il2CppArray<::UnityEngine::Renderer*>* BHOPMEMLMEI; // 0x1E0
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Collider*, ::MIGMOCEMEKF>* IBLBNDFANFJ; // 0x1E8
	::NPCStreamingProxy* MNFNKNAOMBF; // 0x1F0
	::System::Action_2<::System::Boolean, ::MoleMole::Battle::Entity*>* OOJFAGKDGMJ; // 0x1F8
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Quaternion>>* AKGLPDOCDME; // 0x200
	::System::Boolean JDOEBFBMCCB; // 0x208
	::System::Boolean KFJOBMCFOKJ; // 0x209
	::System::Boolean NNFCNHEBNCA; // 0x20A
	::System::Boolean OGDKKLDAMJE; // 0x20B
	::System::Boolean ELFDFBEJKGA; // 0x20C
	::System::Boolean PJNNDBIKJIM; // 0x20D
	::System::Byte _padding0[0x2];
	::KPIJKKLABHI NNMDCKACKLG; // 0x210
	::System::Single KDCOMJOCKHN; // 0x214
	::System::Int64 FOELODBJACF; // 0x218
	::System::Single HFOLDNNAABC; // 0x220
	::System::Boolean FNGJAJCLNNC; // 0x224
	::System::Boolean NEFMMBGLEAF; // 0x225
	::System::Boolean CGLBNCGOPMN; // 0x226
	::System::Byte _padding1[0x1];
	::UnityEngine::Vector3 PEDPNJIJDKH; // 0x228
	::System::Boolean IBNOAENFNNE; // 0x234
	::System::Boolean GFHAGKCJIKG; // 0x235
	::System::Boolean AMBLPEEKPGD; // 0x236
	::System::Boolean FKOJBFAAKCD; // 0x237
	::JGENEBPHMAI_GIJMEIAHPCJ OIFLAALEDJB; // 0x238
	::UnityEngine::PhysicMaterialCombine KPFKBIOCFKJ; // 0x23C
	::System::Boolean POPPJCJEGOG; // 0x240
	::System::Boolean LONAOLCKJPH; // 0x241
	::System::Boolean FHOAJLLGNCH; // 0x242
	::System::Boolean ANHAJPEOOPE; // 0x243
	::System::Single HIOKMPGCILN; // 0x244
	::UnityEngine::Vector3 JJLNHDCOHCG; // 0x248
	::System::Single GMIBNFIIIFI; // 0x254
	::UnityEngine::RigidbodyConstraints HGBFLMBELOB; // 0x258
	::System::Boolean DHICEDNJAMG; // 0x25C
	::System::Boolean FMOONONOBHJ; // 0x25D
	::System::Boolean KBLPNFMFLHC; // 0x25E
	::System::Boolean JMBHLPILFAK; // 0x25F
	::System::Single EOEIENIGKBK; // 0x260
	::IICFOLOEBDA JNFAKLAHELF; // 0x264
	::System::Single COEMAFNHDOM; // 0x268
	::System::Boolean ICIKNALDPMC; // 0x26C
	::System::Boolean BAACCDAEEFD; // 0x26D
	::System::Boolean OLKMFFECFEK; // 0x26E
	::System::Boolean NECCIAOGACF; // 0x26F
	::MKFNBFIHMFO PBPEFNIACBH; // 0x270
	::UnityEngine::Quaternion ACPODDBJJOD; // 0x274
	::UnityEngine::Vector3 OKJJKEPGBGO; // 0x284
	::UnityEngine::Vector3 AGJJEANIEMK; // 0x290
	::System::Single ICMJHFMOMGK; // 0x29C
	::System::Single NPMDNGJDKGG; // 0x2A0
	::UnityEngine::Vector3 HFCOKNMJIEK; // 0x2A4
	::System::Single PEENAHEMFDO; // 0x2B0
	::UnityEngine::Vector3 AMNNLLBODIG; // 0x2B4
	::System::Int32 HALLFJCHPFD; // 0x2C0
	::System::Single BBOAFHBCOBB; // 0x2C4
	::System::Int32 AEOMEEBNGEI; // 0x2C8
	::System::Int32 CHJIFJBKPBB; // 0x2CC

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPMDJLIFFLE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_GETCLASSID_OFFSET))(this);
	}

	::System::Void FMCEPFNOEJA(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_FMCEPFNOEJA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LNIHDHOOLIO(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_LNIHDHOOLIO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KNBNFKAEDHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_KNBNFKAEDHI_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::Foundation::AssetPath>* NLPFIODHNOC()
	{
		return ((::System::Collections::Generic::List_1<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_NLPFIODHNOC_OFFSET))(this);
	}

	::System::Void IIHPPACCNPH(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_IIHPPACCNPH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LPABALGLPIL(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_LPABALGLPIL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AEKJJEFGACH(::System::Collections::Generic::List_1<::CNCEDJHGFGO*>*& MHMGICBLBMJ, ::System::Boolean DKGJKPBBCJD, ::System::Func_2<::CNCEDJHGFGO*, ::System::Boolean>* FKJFAOOCMMJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::CNCEDJHGFGO*>*&, ::System::Boolean, ::System::Func_2<::CNCEDJHGFGO*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_AEKJJEFGACH_OFFSET))(this, MHMGICBLBMJ, DKGJKPBBCJD, FKJFAOOCMMJ);
	}

	::UnityEngine::Collider* GJBJLNLNOBF()
	{
		return ((::UnityEngine::Collider*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_GJBJLNLNOBF_OFFSET))(this);
	}

	::UnityEngine::Vector3 PHODLPLLPIB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_PHODLPLLPIB_OFFSET))(this);
	}

	::UnityEngine::Transform* CFIIMPIAJGM(::System::String* OJLHOOFGBAJ)
	{
		return ((::UnityEngine::Transform*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_CFIIMPIAJGM_OFFSET))(this, OJLHOOFGBAJ);
	}

	::System::Boolean JCHDHGLFJLP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_JCHDHGLFJLP_OFFSET))(this);
	}

	::UnityEngine::Vector3 GEILFEOFPDG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_GEILFEOFPDG_OFFSET))(this);
	}

	::System::Void ECGBOFLOEJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_ECGBOFLOEJH_OFFSET))(this);
	}

	::System::Boolean OJDFKJLBOPG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_OJDFKJLBOPG_OFFSET))(this);
	}

	::System::Void OJOJAAHNFJD(::MoleMole::MonoEntityModelModifier* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEntityModelModifier*))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_OJOJAAHNFJD_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Boolean IOMELOHNBBM(::UnityEngine::GameObject* NNMAMNEJJAL, ::OGDNHOLONOG& KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::OGDNHOLONOG&))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_IOMELOHNBBM_OFFSET))(NNMAMNEJJAL, KDGLIEKCDJB);
	}

	::UnityEngine::Transform* PHKAAOKFOLK()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_PHKAAOKFOLK_OFFSET))(this);
	}

	::System::Void AFCBBDGIFKE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_AFCBBDGIFKE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CBKLEJCBEGL(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 KOJOGEIJCOL, ::Foundation::AssetPath NIGOILHPKDC, ::System::Single NHMAGAIEOOO, ::System::Boolean BKGFJNFJMII, ::System::Boolean JPDFGBDKKOM, ::System::Boolean FMOONONOBHJ, ::MoleMole::MonoEntityModelModifier* ANIFDNAGLNB, ::System::Collections::Generic::List_1<::Foundation::AssetPath>* CHBKJFGHANK, ::System::Boolean AMBLPEEKPGD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Foundation::AssetPath, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::MoleMole::MonoEntityModelModifier*, ::System::Collections::Generic::List_1<::Foundation::AssetPath>*, ::System::Boolean))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_CBKLEJCBEGL_OFFSET))(this, LHCBBLIBCLL, KOJOGEIJCOL, NIGOILHPKDC, NHMAGAIEOOO, BKGFJNFJMII, JPDFGBDKKOM, FMOONONOBHJ, ANIFDNAGLNB, CHBKJFGHANK, AMBLPEEKPGD);
	}

	::UnityEngine::Quaternion FPEIIECBFJL()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_FPEIIECBFJL_OFFSET))(this);
	}

	::System::Void KDALCFANJOP(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_KDALCFANJOP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CABGOFKCLID(::System::Boolean BAFIEFBOECI, ::JGENEBPHMAI_GIJMEIAHPCJ IHBPHLFMNKE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::JGENEBPHMAI_GIJMEIAHPCJ))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_CABGOFKCLID_OFFSET))(this, BAFIEFBOECI, IHBPHLFMNKE);
	}

	::Il2CppArray<::UnityEngine::Light*>* DNKBCEMFBFJ()
	{
		return ((::Il2CppArray<::UnityEngine::Light*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_DNKBCEMFBFJ_OFFSET))(this);
	}

	::System::Void OPPJFBCIJEH(::MoleMole::MonoEntityColliderManager* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEntityColliderManager*))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_OPPJFBCIJEH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CODNIAKKPEK(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_CODNIAKKPEK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean NMEHAEFFKPI(::System::String* OJLHOOFGBAJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_NMEHAEFFKPI_OFFSET))(this, OJLHOOFGBAJ);
	}

	::System::Void GHLACEJNBIP(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_GHLACEJNBIP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 CDJKCOPJKNJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_CDJKCOPJKNJ_OFFSET))(this);
	}

	::System::Void NIAACDNAAND(::UnityEngine::Collider* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_NIAACDNAAND_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PALFNEOAGNP(::Il2CppArray<::UnityEngine::Light*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Light*>*))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_PALFNEOAGNP_OFFSET))(this, HNKPIJBBEMN);
	}

	::CNCEDJHGFGO* EFNPIGIIGCA()
	{
		return ((::CNCEDJHGFGO*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_EFNPIGIIGCA_OFFSET))(this);
	}

	::System::Void BHJLCFNKEDI(::Il2CppArray<::UnityEngine::Collider*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_BHJLCFNKEDI_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 CDAIBKMDNBN()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_CDAIBKMDNBN_OFFSET))(this);
	}

	::System::Boolean KOLIKAFFBEP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_KOLIKAFFBEP_OFFSET))(this);
	}

	::UnityEngine::Vector3 NGBLMPMKCLG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_NGBLMPMKCLG_OFFSET))(this);
	}

	::System::Void MJKNPKGPPPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_MJKNPKGPPPO_OFFSET))(this);
	}

	::System::Void MHCLMFJMBBE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_MHCLMFJMBBE_OFFSET))(this, HNKPIJBBEMN);
	}

	::Il2CppArray<::UnityEngine::Renderer*>* IBPKHJCDCMI()
	{
		return ((::Il2CppArray<::UnityEngine::Renderer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_IBPKHJCDCMI_OFFSET))(this);
	}

	::System::Boolean FMBKCAJHNBI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_FMBKCAJHNBI_OFFSET))(this);
	}

	::OGDNHOLONOG NMBPMBNHPIB()
	{
		return ((::OGDNHOLONOG(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_NMBPMBNHPIB_OFFSET))(this);
	}

	::System::Single MJMPDIOLPFM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_MJMPDIOLPFM_OFFSET))(this);
	}

	::System::Single FAMJODIMDLL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_FAMJODIMDLL_OFFSET))(this);
	}

	static ::OGDNHOLONOG AKEEPCCPHAP(::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::OGDNHOLONOG(*)(::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_AKEEPCCPHAP_OFFSET))(OFBIHBJCLGD);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>* DNAGEGGPMPO()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_DNAGEGGPMPO_OFFSET))(this);
	}

	::UnityEngine::Vector3 KIDGMANIPED()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_KIDGMANIPED_OFFSET))(this);
	}

	::UnityEngine::Vector3 DNMDEMFLPFF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_DNMDEMFLPFF_OFFSET))(this);
	}

	::UnityEngine::Vector3 MONPHBOMHKH()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_MONPHBOMHKH_OFFSET))(this);
	}

	::System::Boolean DKPPDFNMHAF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_DKPPDFNMHAF_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL_1(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 KOJOGEIJCOL, ::System::String* NIGOILHPKDC, ::System::Single NHMAGAIEOOO, ::System::Boolean BKGFJNFJMII, ::System::Boolean JPDFGBDKKOM, ::System::Boolean FMOONONOBHJ, ::MoleMole::MonoEntityModelModifier* ANIFDNAGLNB, ::System::Collections::Generic::List_1<::System::String*>* CHBKJFGHANK, ::System::Boolean AMBLPEEKPGD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::MoleMole::MonoEntityModelModifier*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_CBKLEJCBEGL_1_OFFSET))(this, LHCBBLIBCLL, KOJOGEIJCOL, NIGOILHPKDC, NHMAGAIEOOO, BKGFJNFJMII, JPDFGBDKKOM, FMOONONOBHJ, ANIFDNAGLNB, CHBKJFGHANK, AMBLPEEKPGD);
	}

	::Il2CppArray<::UnityEngine::Collider*>* BILEJPJOBPF()
	{
		return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_BILEJPJOBPF_OFFSET))(this);
	}

	::UnityEngine::Vector3 HBDJPMGADPJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_HBDJPMGADPJ_OFFSET))(this);
	}

	::UnityEngine::Collider* BFDDFMAECHE()
	{
		return ((::UnityEngine::Collider*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_BFDDFMAECHE_OFFSET))(this);
	}

	::System::Boolean MJAAHAEFMCM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_MJAAHAEFMCM_OFFSET))(this);
	}

	::System::Void DMLBJPICPLB(::CNCEDJHGFGO* KDGLIEKCDJB, ::System::Boolean LOHPIBNAJMD)
	{
		return ((::System::Void(*)(::PVOID, ::CNCEDJHGFGO*, ::System::Boolean))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_DMLBJPICPLB_OFFSET))(this, KDGLIEKCDJB, LOHPIBNAJMD);
	}

	::Foundation::AssetPath KBBHEMKOPGJ()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_KBBHEMKOPGJ_OFFSET))(this);
	}

	::System::Boolean KOBFKPMMAFP(::MoleMole::GameplayTag GDNBCIDDGGF, ::CNCEDJHGFGO*& KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::GameplayTag, ::CNCEDJHGFGO*&))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_KOBFKPMMAFP_OFFSET))(this, GDNBCIDDGGF, KDGLIEKCDJB);
	}

	static ::System::Boolean EKKMJPDOCMP(::UnityEngine::GameObject* NNMAMNEJJAL, ::OGDNHOLONOG& KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::OGDNHOLONOG&))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_EKKMJPDOCMP_OFFSET))(NNMAMNEJJAL, KDGLIEKCDJB);
	}

	::UnityEngine::Quaternion KBCMHCMOIIN()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_KBCMHCMOIIN_OFFSET))(this);
	}

	::UnityEngine::Vector3 OHJECOFEGBE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_OHJECOFEGBE_OFFSET))(this);
	}

	::System::Void FCKDCLONNEA(::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_FCKDCLONNEA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean HKDKNCIJDGJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_HKDKNCIJDGJ_OFFSET))(this);
	}

	::System::Boolean DEBIINCKAKH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_DEBIINCKAKH_OFFSET))(this);
	}

	::UnityEngine::Vector3 FAJLNNBEMEJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_FAJLNNBEMEJ_OFFSET))(this);
	}

	::System::Void ANBMMOKDECC(::System::Collections::Generic::Dictionary_2<::NONHHKKAINP, ::System::Collections::Generic::Dictionary_2<::System::String*, ::HGMGJMBPFJM*>*>* IHAAOFNFHDF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::NONHHKKAINP, ::System::Collections::Generic::Dictionary_2<::System::String*, ::HGMGJMBPFJM*>*>*))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_ANBMMOKDECC_OFFSET))(this, IHAAOFNFHDF);
	}

	static ::System::Boolean BFEBLLEHIOF(::UnityEngine::GameObject* NNMAMNEJJAL, ::OGDNHOLONOG& KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::OGDNHOLONOG&))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_BFEBLLEHIOF_OFFSET))(NNMAMNEJJAL, KDGLIEKCDJB);
	}

	::MoleMole::MonoEntityModelModifier* JBJCGLCHNMK()
	{
		return ((::MoleMole::MonoEntityModelModifier*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_JBJCGLCHNMK_OFFSET))(this);
	}

	static ::NPMDJLIFFLE* GNKOMIEMKDG()
	{
		return ((::NPMDJLIFFLE*(*)())((::PBYTE)hIl2Cpp + NPMDJLIFFLE_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void LCOONAEHPAD(::UnityEngine::Collider* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_LCOONAEHPAD_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::MonoEntityColliderManager* ELKMHMDLLPK()
	{
		return ((::MoleMole::MonoEntityColliderManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_ELKMHMDLLPK_OFFSET))(this);
	}

	::System::Void CEKFMKLJPND(::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NPMDJLIFFLE_CEKFMKLJPND_OFFSET))(this, HNKPIJBBEMN);
	}
};
