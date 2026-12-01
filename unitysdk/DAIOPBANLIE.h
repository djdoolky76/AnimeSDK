#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/AFHGICEPKJM.h"
#include "unitysdk/BECCFMDDODF_1.h"
#include "unitysdk/CFJICCOMMAE.h"
#include "unitysdk/DAIOPBANLIE_AEJLBDACKAB.h"
#include "unitysdk/DAIOPBANLIE_FEIMKGHEAKH.h"
#include "unitysdk/DAIOPBANLIE_FIEGOKBHPDC.h"
#include "unitysdk/DPMIFIOIJNJ.h"
#include "unitysdk/EENLLJDOJAH.h"
#include "unitysdk/FGGPIHKHLAO.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/HCEJDECIDDM_FHLPIBIAFOH.h"
#include "unitysdk/IFLNKCPBBDB.h"
#include "unitysdk/INAPGOJJGDF.h"
#include "unitysdk/JGEHAIDHNEK.h"
#include "unitysdk/KDCGAPBFIHB.h"
#include "unitysdk/MoleMole/Ability/InLevelAbilityTargetMask.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/MoleMole/Config/LevelEndType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EntityDieCheckType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDLevelEndNode_LevelEndPerformType.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/ONLKCNNAGKP.h"
#include "unitysdk/Share/EItemType.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/DAIOPBANLIE_DAPEOCDNNIK.h"
#include "unitysdk/EAGKOCJBDOC.h"

class BBGBBECMGGA;
class BGEKBJNHFIB;
class CNHFCDBGCON;
class DAIOPBANLIE_PIDMFIKEPNE;
class DNLGMBIEACK;
class HCPPOLDGNDL;
class LDDDKDBPOIH;
class LLCDNGJDBDO;
class PJPPLJDJMCI;
namespace MoleMole { class UIGeneralNewsBubbleRowWidgetController; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class StageEntry; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }

#define DAIOPBANLIE_AIOMJCPIHGA_OFFSET UNITYSDK_OFFSET(0x192EB760)
#define DAIOPBANLIE_ANJFAIAHPPA_OFFSET UNITYSDK_OFFSET(0x192EA920)
#define DAIOPBANLIE_BCLFJBHNPEF_OFFSET UNITYSDK_OFFSET(0x192EBA50)
#define DAIOPBANLIE_BKANHJHNCHM_OFFSET UNITYSDK_OFFSET(0x192EC500)
#define DAIOPBANLIE_BPFOMDDMFOJ_OFFSET UNITYSDK_OFFSET(0x192EA410)
#define DAIOPBANLIE_CCEGHANGMJI_OFFSET UNITYSDK_OFFSET(0x192EB460)
#define DAIOPBANLIE_CMGKHNNIBLJ_OFFSET UNITYSDK_OFFSET(0x192EC680)
#define DAIOPBANLIE_CNEGDPPEGBP_OFFSET UNITYSDK_OFFSET(0x192EA0C0)
#define DAIOPBANLIE_DAPMJBODMPA_OFFSET UNITYSDK_OFFSET(0x192EC5C0)
#define DAIOPBANLIE_DEFNBDCFLIA_OFFSET UNITYSDK_OFFSET(0x192EC3F0)
#define DAIOPBANLIE_DGJKBMDPAKL_OFFSET UNITYSDK_OFFSET(0x192EBB50)
#define DAIOPBANLIE_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x192EAAD0)
#define DAIOPBANLIE_ECNFKOBMIIL_OFFSET UNITYSDK_OFFSET(0x192EA7F0)
#define DAIOPBANLIE_FCEBNPBKBCP_OFFSET UNITYSDK_OFFSET(0x192E7790)
#define DAIOPBANLIE_FDHFCBHGFBC_OFFSET UNITYSDK_OFFSET(0x192EC780)
#define DAIOPBANLIE_FEOCDBLJBGL_OFFSET UNITYSDK_OFFSET(0x192E64D0)
#define DAIOPBANLIE_FFFBNCMIDMI_OFFSET UNITYSDK_OFFSET(0x192EBA60)
#define DAIOPBANLIE_FJFLCHFAMJH_OFFSET UNITYSDK_OFFSET(0x192EB240)
#define DAIOPBANLIE_FNFFMMABENP_OFFSET UNITYSDK_OFFSET(0x192EC510)
#define DAIOPBANLIE_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x192E6740)
#define DAIOPBANLIE_GHAINCKMGGM_OFFSET UNITYSDK_OFFSET(0x192EBD80)
#define DAIOPBANLIE_GMBJBKHGICP_OFFSET UNITYSDK_OFFSET(0x192E7910)
#define DAIOPBANLIE_GMGMMINEHGG_OFFSET UNITYSDK_OFFSET(0x192EB4A0)
#define DAIOPBANLIE_GMNIAEFOMLD_OFFSET UNITYSDK_OFFSET(0x192EC4F0)
#define DAIOPBANLIE_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x192EB3E0)
#define DAIOPBANLIE_HEAIFADAHCP_OFFSET UNITYSDK_OFFSET(0x192EBB70)
#define DAIOPBANLIE_HJFDMOCDMEJ_OFFSET UNITYSDK_OFFSET(0x192E7C70)
#define DAIOPBANLIE_HNEDMPJHJLG_OFFSET UNITYSDK_OFFSET(0x192EB150)
#define DAIOPBANLIE_HNGIBJGDBDH_OFFSET UNITYSDK_OFFSET(0x192E7C80)
#define DAIOPBANLIE_IGJEGONDJOC_OFFSET UNITYSDK_OFFSET(0x192EA600)
#define DAIOPBANLIE_IIFIPOFNKPE_OFFSET UNITYSDK_OFFSET(0x192E9F70)
#define DAIOPBANLIE_IJCAMEBBGLA_OFFSET UNITYSDK_OFFSET(0x192E7920)
#define DAIOPBANLIE_IJEGPJCONGJ_OFFSET UNITYSDK_OFFSET(0x192EAD20)
#define DAIOPBANLIE_IMJPAHFCMMG_OFFSET UNITYSDK_OFFSET(0x192E9C40)
#define DAIOPBANLIE_IPGCLONLNCD_OFFSET UNITYSDK_OFFSET(0x192EC200)
#define DAIOPBANLIE_JGAMMFFBMLM_OFFSET UNITYSDK_OFFSET(0x192EBD90)
#define DAIOPBANLIE_JHFHCAEFIIM_OFFSET UNITYSDK_OFFSET(0x192EC410)
#define DAIOPBANLIE_JMINCOLDPJF_OFFSET UNITYSDK_OFFSET(0x192EB5E0)
#define DAIOPBANLIE_JOAMDCLNJEN_OFFSET UNITYSDK_OFFSET(0x192EC770)
#define DAIOPBANLIE_LDOIBDILKNF_OFFSET UNITYSDK_OFFSET(0x192EAC80)
#define DAIOPBANLIE_LEDMLBMCFDL_OFFSET UNITYSDK_OFFSET(0x192EAB60)
#define DAIOPBANLIE_LFHEAEBPIHE_OFFSET UNITYSDK_OFFSET(0x192EA030)
#define DAIOPBANLIE_LFOMEAGNDKA_OFFSET UNITYSDK_OFFSET(0x192E9E20)
#define DAIOPBANLIE_LGEBKGGPKLH_OFFSET UNITYSDK_OFFSET(0x192EC400)
#define DAIOPBANLIE_LGLPMDIFIGG_OFFSET UNITYSDK_OFFSET(0x192EA170)
#define DAIOPBANLIE_LHOMBOPDCGB_OFFSET UNITYSDK_OFFSET(0x192EB770)
#define DAIOPBANLIE_LIBMFKDOHIP_OFFSET UNITYSDK_OFFSET(0x192EBF20)
#define DAIOPBANLIE_LJKEHKBNMJL_OFFSET UNITYSDK_OFFSET(0x192E7C10)
#define DAIOPBANLIE_LNPKPKFLLAK_OFFSET UNITYSDK_OFFSET(0x192EAC70)
#define DAIOPBANLIE_MBLFKKFNKFF_OFFSET UNITYSDK_OFFSET(0x192EA180)
#define DAIOPBANLIE_MGDIFANNBAB_OFFSET UNITYSDK_OFFSET(0x192EBA70)
#define DAIOPBANLIE_MHIEEJNMCND_OFFSET UNITYSDK_OFFSET(0x192EB570)
#define DAIOPBANLIE_MIBABKCBFNJ_OFFSET UNITYSDK_OFFSET(0x192EB480)
#define DAIOPBANLIE_MMCMJMKNGME_OFFSET UNITYSDK_OFFSET(0x192EC560)
#define DAIOPBANLIE_MMGIPLGEEPF_OFFSET UNITYSDK_OFFSET(0x192EB4B0)
#define DAIOPBANLIE_NLAJBPHCDJG_OFFSET UNITYSDK_OFFSET(0x192EAE60)
#define DAIOPBANLIE_NOLMEKBIFGG_OFFSET UNITYSDK_OFFSET(0x192EB250)
#define DAIOPBANLIE_OFDNPDHFHBH_OFFSET UNITYSDK_OFFSET(0x192EBEC0)
#define DAIOPBANLIE_OGHCMPDGJNF_OFFSET UNITYSDK_OFFSET(0x192EB490)
#define DAIOPBANLIE_OHAABNDFFFM_OFFSET UNITYSDK_OFFSET(0x192EB3D0)
#define DAIOPBANLIE_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x192E4F20)
#define DAIOPBANLIE_PHLGPDLFFHH_OFFSET UNITYSDK_OFFSET(0x192EA5F0)
#define DAIOPBANLIE_PJMMNGKENKL_OFFSET UNITYSDK_OFFSET(0x192E77A0)
#define DAIOPBANLIE_PMBLLOGNHON_OFFSET UNITYSDK_OFFSET(0x192EBCE0)
#define DAIOPBANLIE_POCGEPMPNCL_OFFSET UNITYSDK_OFFSET(0x192EB3C0)
#define DAIOPBANLIE_POCLDPJBPGJ_OFFSET UNITYSDK_OFFSET(0x192EB6A0)
#define DAIOPBANLIE__CCTOR_OFFSET UNITYSDK_OFFSET(0x192E6790)
#define DAIOPBANLIE__CTOR_OFFSET UNITYSDK_OFFSET(0x192E6890)

inline static constexpr unsigned int DAIOPBANLIE_TypeDefinitionIndex = 80075;

class DAIOPBANLIE : public ::ABOAIIFNBEF
{
public:
	static ::System::Text::StringBuilder** StaticGet_BHGJJIHMNHC()
	{
		return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(DAIOPBANLIE_TypeDefinitionIndex)->GetStaticField(0x54C40);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0x47; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* EIEIOEDIPPO; // 0x48
	::System::Collections::Generic::HashSet_1<::System::Int32>* NIPFCPIKPEI; // 0x50
	::BBGBBECMGGA* LNCBCGGPHOM; // 0x58
	::System::String* AGHAFMLDCBD; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::BBGBBECMGGA*>* JHLKGNOGOPJ; // 0x68
	::System::Collections::Generic::List_1<::System::String*>* BKOGLPDKDJH; // 0x70
	::System::Collections::Generic::List_1<::System::Int32>* EJHIBPLLCME; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::String*>*>* GOHIKBOKPMJ; // 0x80
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* _MPDMLEDHENK_k__BackingField; // 0x88
	::DAIOPBANLIE_FIEGOKBHPDC _MIBAIMOCKOI_k__BackingField; // 0x90
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* FENPJEFECGK; // 0xA8
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* OCJFCKANNDA; // 0xB0
	::System::Collections::Generic::IReadOnlyDictionary_2<::Share::EItemType, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*>* HMIHGDGINIJ; // 0xB8
	::MoleMole::Config::StageEntry* LDEADONJCPC; // 0xC0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* AKHCPDDELKI; // 0xC8
	::System::Collections::Generic::List_1<::JGEHAIDHNEK>* EMLLIGAPIEA; // 0xD0
	::System::Collections::Generic::Dictionary_2<::DPMIFIOIJNJ, ::System::Collections::Generic::List_1<::EENLLJDOJAH>*>* GIEJFFJNJEA; // 0xD8
	::System::Collections::Generic::List_1<::BBGBBECMGGA*>* LOMBPIJAGBH; // 0xE0
	::BBGBBECMGGA* JPDHOFNCJCJ; // 0xE8
	::System::Object* KHKMCJEIAAB; // 0xF0
	::System::Collections::Generic::List_1<::System::String*>* NJIAFCAODLN; // 0xF8
	::System::Type* ECHCGEIGGPO; // 0x100
	::System::Collections::Generic::Dictionary_2<::System::String*, ::HCPPOLDGNDL*>* ODPNJLLIMGE; // 0x108
	::System::Collections::Generic::List_1<::System::Int32>* PBGLCEOAKAJ; // 0x110
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::DNLGMBIEACK*>* HDIHIPENCIJ; // 0x118
	::System::Collections::Generic::List_1<::System::Int32>* ODLGBEEEMKB; // 0x120
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* AGFJJPEGBDC; // 0x128
	::System::Type* MDIBEHPEDOF; // 0x130
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::String*>*>* DPBILBBCODK; // 0x138
	::System::Collections::Generic::List_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>* AEBFAFMHCGC; // 0x140
	::System::Collections::Generic::List_1<::INAPGOJJGDF>* PKMGDFAIIHG; // 0x148
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FGGPIHKHLAO>* MJMPDPBNKEH; // 0x150
	::System::Collections::Generic::List_1<::System::IDisposable*>* JMPCNLAEKPB; // 0x158
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* LLEIBHDICAG; // 0x160
	::IFLNKCPBBDB CIPMEHPAJFK; // 0x168
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* OEOOKNOFPPN; // 0x1A0
	::BECCFMDDODF_1<::System::Object*> OJCGLHNIEGE; // 0x1A8
	::System::Byte _padding0[0x40];
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _MMJINHFKBJM_k__BackingField; // 0x1F0
	::System::Collections::Generic::Dictionary_2<::ONLKCNNAGKP, ::System::Collections::Generic::List_1<::KDCGAPBFIHB>*>* LLJKPPONNII; // 0x1F8
	::MoleMole::EntityHandle OLHOJEBDDMI; // 0x200
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* MMJCKMMHFGP; // 0x210
	::IFLNKCPBBDB NCMHLLMEOAG; // 0x218
	::System::Collections::Generic::HashSet_1<::MoleMole::EntityHandle>* KNNDCBOMKAG; // 0x250
	::System::Collections::Generic::List_1<::LDDDKDBPOIH*>* IPFMLFJHJCK; // 0x258
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::ValueTuple_2<::System::Int32, ::System::Int32>>*>*>* JFPLPIEKCEF; // 0x260
	::DAIOPBANLIE_FEIMKGHEAKH PGKIPDNEEKG; // 0x268
	::BGEKBJNHFIB* PJPJHJKFNFO; // 0x298
	::CFJICCOMMAE ICJLKLNCGOE; // 0x2A0
	::System::Collections::Generic::Dictionary_2<::LLCDNGJDBDO*, ::System::Collections::Generic::List_1<::JGEHAIDHNEK>*>* AIOCIGJBOOG; // 0x2C0
	::BECCFMDDODF_1<::System::Object*> BDPPMGIGKDC; // 0x2C8
	::System::Byte _padding1[0x40];
	::CNHFCDBGCON* HDGPBLAJIBM; // 0x310
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::MoleMole::Ability::InLevelAbilityTargetMask>>* IAFLJHABEDC; // 0x318
	::System::Collections::Generic::List_1<::System::Object*>* OLHNHJEICFH; // 0x320
	::DAIOPBANLIE_AEJLBDACKAB HJADFKFLNAL; // 0x328
	::BBGBBECMGGA* DOJDFOPIHNH; // 0x350
	::MoleMole::FlowCanvas::Nodes::EntityDieCheckType EJHCPFDJKGF; // 0x358
	::System::Boolean _BMHJADKPNJA_k__BackingField; // 0x35C
	::System::Boolean DMCFCGJMALG; // 0x35D
	::System::Boolean _CNGKCEECNOD_k__BackingField; // 0x35E
	::System::Boolean FNELJMHBPDJ; // 0x35F
	::System::Int32 AGIKKPCBJAP; // 0x360
	::System::Single LNLPKIAMIKL; // 0x364
	::Foundation::Coroutine::CoroutineHandle KOGKNHIHJDM; // 0x368
	::System::Int32 LICABKMIJNG; // 0x36C
	::System::Boolean _MPOPNKBGPAE_k__BackingField; // 0x370
	::System::Boolean HFFPGNCNDJG; // 0x371
	::System::Boolean DMPKAEBLBIG; // 0x372
	::System::Boolean IIDDHFOEOOA; // 0x373
	::System::Boolean _CAKOHAGDBAE_k__BackingField; // 0x374
	::System::Boolean IKJNPGBKMMC; // 0x375
	::System::Boolean HACABMIMHEO; // 0x376
	::System::Boolean _JOKGHNGEOLC_k__BackingField; // 0x377
	::HCEJDECIDDM_FHLPIBIAFOH _BHNGPOLHGPH_k__BackingField; // 0x378
	::UnityEngine::Vector3 HKNBJPKEIDN; // 0x37C
	::System::UInt32 KEIAKDKPKKA; // 0x388
	::AFHGICEPKJM BDBHBCCHNMF; // 0x38C
	::System::Int32 MCPDFFEEGGM; // 0x390
	::System::Single CIJLHPABBPC; // 0x394
	::System::Boolean EHHLEGPMGMC; // 0x398
	::System::Boolean JPOMGDCBCOB; // 0x399
	::System::Boolean KCAOCGPNIDE; // 0x39A
	::System::Boolean KNDKAOCOHDM; // 0x39B
	::System::Int32 MACPBBILGHJ; // 0x39C
	::System::Boolean _EEFKPGJAEFJ_k__BackingField; // 0x3A0
	::System::Byte _padding2[0x3];
	::UnityEngine::Vector3 PCHKJCKGLDH; // 0x3A4
	::MoleMole::FlowCanvas::Nodes::EntityDieCheckType HCOOODAOLHB; // 0x3B0
	::System::Int32 HDAOIFCEJNI; // 0x3B4
	::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType PAGDDGJHPEM; // 0x3B8
	::MoleMole::Config::LevelEndType JIOAGOEFLFM; // 0x3BC
	::System::Int32 BNGLPCDEKOC; // 0x3C0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DAIOPBANLIE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_GETCLASSID_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* FCEBNPBKBCP()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_FCEBNPBKBCP_OFFSET))(this);
	}

	::MoleMole::EntityHandle PJMMNGKENKL()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_PJMMNGKENKL_OFFSET))(this);
	}

	::System::Void FEOCDBLJBGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_FEOCDBLJBGL_OFFSET))(this);
	}

	::System::Boolean GMBJBKHGICP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_GMBJBKHGICP_OFFSET))(this);
	}

	::DAIOPBANLIE_PIDMFIKEPNE* IJCAMEBBGLA(::System::String* GJAIDBBKNBF, ::System::Boolean& JNKEFKOINLO, ::System::Boolean HONEKJNEPIC, ::System::Single EEKFJCGIKPF)
	{
		return ((::DAIOPBANLIE_PIDMFIKEPNE*(*)(::PVOID, ::System::String*, ::System::Boolean&, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + DAIOPBANLIE_IJCAMEBBGLA_OFFSET))(this, GJAIDBBKNBF, JNKEFKOINLO, HONEKJNEPIC, EEKFJCGIKPF);
	}

	::System::Boolean LJKEHKBNMJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_LJKEHKBNMJL_OFFSET))(this);
	}

	::System::Boolean HJFDMOCDMEJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_HJFDMOCDMEJ_OFFSET))(this);
	}

	::System::Void HNGIBJGDBDH(::MoleMole::Config::StageEntry* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::StageEntry*))((::PBYTE)hIl2Cpp + DAIOPBANLIE_HNGIBJGDBDH_OFFSET))(this, HFEKEOAHPJP);
	}

	::System::Boolean LFOMEAGNDKA(::System::String* IJOHHKPIMPL, ::System::Int32 BPHHLLFPNFP, ::System::Collections::Generic::HashSet_1<::System::String*>*& CEGONCNGKDE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Collections::Generic::HashSet_1<::System::String*>*&))((::PBYTE)hIl2Cpp + DAIOPBANLIE_LFOMEAGNDKA_OFFSET))(this, IJOHHKPIMPL, BPHHLLFPNFP, CEGONCNGKDE);
	}

	::System::Void LFHEAEBPIHE(::System::UInt32 JDJHONKJOHM, ::DAIOPBANLIE_DAPEOCDNNIK FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::DAIOPBANLIE_DAPEOCDNNIK))((::PBYTE)hIl2Cpp + DAIOPBANLIE_LFHEAEBPIHE_OFFSET))(this, JDJHONKJOHM, FCHGCOHPANN);
	}

	::System::Void CNEGDPPEGBP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DAIOPBANLIE_CNEGDPPEGBP_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void LGLPMDIFIGG(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*))((::PBYTE)hIl2Cpp + DAIOPBANLIE_LGLPMDIFIGG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MBLFKKFNKFF(::System::String* IJOHHKPIMPL, ::System::Int32 BPHHLLFPNFP, ::System::String* GEAGGDGINLP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + DAIOPBANLIE_MBLFKKFNKFF_OFFSET))(this, IJOHHKPIMPL, BPHHLLFPNFP, GEAGGDGINLP);
	}

	::System::Void IMJPAHFCMMG(::System::Collections::Generic::List_1<::System::Int32>* ELGAMFECHKD, ::System::Int32 ELJPIEMOJIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + DAIOPBANLIE_IMJPAHFCMMG_OFFSET))(this, ELGAMFECHKD, ELJPIEMOJIA);
	}

	::System::String* BPFOMDDMFOJ(::System::Int32 APNMAIPDKOM)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DAIOPBANLIE_BPFOMDDMFOJ_OFFSET))(this, APNMAIPDKOM);
	}

	::System::Void PHLGPDLFFHH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAIOPBANLIE_PHLGPDLFFHH_OFFSET))(this, HNKPIJBBEMN);
	}

	::HCPPOLDGNDL* IGJEGONDJOC(::System::String* GDNBCIDDGGF, ::System::Single GPIPAALLHKM)
	{
		return ((::HCPPOLDGNDL*(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + DAIOPBANLIE_IGJEGONDJOC_OFFSET))(this, GDNBCIDDGGF, GPIPAALLHKM);
	}

	::DAIOPBANLIE_PIDMFIKEPNE* ECNFKOBMIIL(::System::String* GJAIDBBKNBF, ::System::Boolean KBCEGGCLPDG)
	{
		return ((::DAIOPBANLIE_PIDMFIKEPNE*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + DAIOPBANLIE_ECNFKOBMIIL_OFFSET))(this, GJAIDBBKNBF, KBCEGGCLPDG);
	}

	::EAGKOCJBDOC ANJFAIAHPPA(::System::String* GDNBCIDDGGF)
	{
		return ((::EAGKOCJBDOC(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DAIOPBANLIE_ANJFAIAHPPA_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean LEDMLBMCFDL(::System::String* GJAIDBBKNBF, ::DAIOPBANLIE_PIDMFIKEPNE*& PPAMLPCHJMO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::DAIOPBANLIE_PIDMFIKEPNE*&))((::PBYTE)hIl2Cpp + DAIOPBANLIE_LEDMLBMCFDL_OFFSET))(this, GJAIDBBKNBF, PPAMLPCHJMO);
	}

	::System::Void LNPKPKFLLAK(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>*))((::PBYTE)hIl2Cpp + DAIOPBANLIE_LNPKPKFLLAK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LDOIBDILKNF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_LDOIBDILKNF_OFFSET))(this);
	}

	::System::Boolean IJEGPJCONGJ(::System::String* KLHPDLAKONN, ::System::Single DBBPBDMEEAF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + DAIOPBANLIE_IJEGPJCONGJ_OFFSET))(this, KLHPDLAKONN, DBBPBDMEEAF);
	}

	::System::Boolean NLAJBPHCDJG(::System::Collections::Generic::List_1<::System::String*>* NBIEPGLBEHP, ::System::Collections::Generic::List_1<::System::String*>* BJPJFEJGBEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + DAIOPBANLIE_NLAJBPHCDJG_OFFSET))(this, NBIEPGLBEHP, BJPJFEJGBEI);
	}

	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* HNEDMPJHJLG()
	{
		return ((::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_HNEDMPJHJLG_OFFSET))(this);
	}

	::System::Boolean FJFLCHFAMJH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_FJFLCHFAMJH_OFFSET))(this);
	}

	::System::Void NOLMEKBIFGG(::System::Boolean ELMNNGGHOFP, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + DAIOPBANLIE_NOLMEKBIFGG_OFFSET))(this, ELMNNGGHOFP, HNADDAHLIFJ);
	}

	::System::Void POCGEPMPNCL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAIOPBANLIE_POCGEPMPNCL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean OHAABNDFFFM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_OHAABNDFFFM_OFFSET))(this);
	}

	static ::DAIOPBANLIE* GNKOMIEMKDG()
	{
		return ((::DAIOPBANLIE*(*)())((::PBYTE)hIl2Cpp + DAIOPBANLIE_GNKOMIEMKDG_OFFSET))();
	}

	::CFJICCOMMAE CCEGHANGMJI()
	{
		return ((::CFJICCOMMAE(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_CCEGHANGMJI_OFFSET))(this);
	}

	::BBGBBECMGGA* MIBABKCBFNJ()
	{
		return ((::BBGBBECMGGA*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_MIBABKCBFNJ_OFFSET))(this);
	}

	::System::Boolean OGHCMPDGJNF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_OGHCMPDGJNF_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* GMGMMINEHGG()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_GMGMMINEHGG_OFFSET))(this);
	}

	::System::Boolean MMGIPLGEEPF(::EAGKOCJBDOC GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EAGKOCJBDOC))((::PBYTE)hIl2Cpp + DAIOPBANLIE_MMGIPLGEEPF_OFFSET))(this, GLOKBHBFPLB);
	}

	::ONLKCNNAGKP MHIEEJNMCND()
	{
		return ((::ONLKCNNAGKP(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_MHIEEJNMCND_OFFSET))(this);
	}

	::System::Boolean JMINCOLDPJF(::EAGKOCJBDOC GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EAGKOCJBDOC))((::PBYTE)hIl2Cpp + DAIOPBANLIE_JMINCOLDPJF_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Boolean POCLDPJBPGJ(::EAGKOCJBDOC GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EAGKOCJBDOC))((::PBYTE)hIl2Cpp + DAIOPBANLIE_POCLDPJBPGJ_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void AIOMJCPIHGA(::HCEJDECIDDM_FHLPIBIAFOH HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::HCEJDECIDDM_FHLPIBIAFOH))((::PBYTE)hIl2Cpp + DAIOPBANLIE_AIOMJCPIHGA_OFFSET))(this, HNKPIJBBEMN);
	}

	::EAGKOCJBDOC LHOMBOPDCGB(::System::Collections::Generic::List_1<::System::String*>* JMELCDPJKBB, ::System::Collections::Generic::List_1<::MoleMole::Config::EntityType>* PPFNGPHNPPO, ::System::String* CLJIKAMBCPG)
	{
		return ((::EAGKOCJBDOC(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::MoleMole::Config::EntityType>*, ::System::String*))((::PBYTE)hIl2Cpp + DAIOPBANLIE_LHOMBOPDCGB_OFFSET))(this, JMELCDPJKBB, PPFNGPHNPPO, CLJIKAMBCPG);
	}

	::System::Void BCLFJBHNPEF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAIOPBANLIE_BCLFJBHNPEF_OFFSET))(this, HNKPIJBBEMN);
	}

	::HCEJDECIDDM_FHLPIBIAFOH FFFBNCMIDMI()
	{
		return ((::HCEJDECIDDM_FHLPIBIAFOH(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_FFFBNCMIDMI_OFFSET))(this);
	}

	::System::Void MGDIFANNBAB(::System::String* KLHPDLAKONN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DAIOPBANLIE_MGDIFANNBAB_OFFSET))(this, KLHPDLAKONN);
	}

	::DAIOPBANLIE_FIEGOKBHPDC DGJKBMDPAKL()
	{
		return ((::DAIOPBANLIE_FIEGOKBHPDC(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_DGJKBMDPAKL_OFFSET))(this);
	}

	::System::Void HEAIFADAHCP(::LLCDNGJDBDO* OKLOCAOCBJD)
	{
		return ((::System::Void(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + DAIOPBANLIE_HEAIFADAHCP_OFFSET))(this, OKLOCAOCBJD);
	}

	::System::Boolean PMBLLOGNHON()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_PMBLLOGNHON_OFFSET))(this);
	}

	::System::Boolean GHAINCKMGGM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_GHAINCKMGGM_OFFSET))(this);
	}

	::EAGKOCJBDOC JGAMMFFBMLM(::System::String* GDNBCIDDGGF, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::EAGKOCJBDOC(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + DAIOPBANLIE_JGAMMFFBMLM_OFFSET))(this, GDNBCIDDGGF, IBCFHHIGMCB);
	}

	::System::Void OFDNPDHFHBH(::HCPPOLDGNDL* DNDEDPBHDOD)
	{
		return ((::System::Void(*)(::PVOID, ::HCPPOLDGNDL*))((::PBYTE)hIl2Cpp + DAIOPBANLIE_OFDNPDHFHBH_OFFSET))(this, DNDEDPBHDOD);
	}

	::EAGKOCJBDOC LIBMFKDOHIP(::System::Collections::Generic::List_1<::System::String*>* JMELCDPJKBB, ::System::Collections::Generic::List_1<::MoleMole::Config::EntityType>* PPFNGPHNPPO, ::System::String* CLJIKAMBCPG)
	{
		return ((::EAGKOCJBDOC(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::MoleMole::Config::EntityType>*, ::System::String*))((::PBYTE)hIl2Cpp + DAIOPBANLIE_LIBMFKDOHIP_OFFSET))(this, JMELCDPJKBB, PPFNGPHNPPO, CLJIKAMBCPG);
	}

	::LLCDNGJDBDO* IPGCLONLNCD(::System::Int32 NPEBDKCKMOI, ::Share::EItemType MKDPBNNJMCJ)
	{
		return ((::LLCDNGJDBDO*(*)(::PVOID, ::System::Int32, ::Share::EItemType))((::PBYTE)hIl2Cpp + DAIOPBANLIE_IPGCLONLNCD_OFFSET))(this, NPEBDKCKMOI, MKDPBNNJMCJ);
	}

	::System::Boolean DEFNBDCFLIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_DEFNBDCFLIA_OFFSET))(this);
	}

	::System::Void LGEBKGGPKLH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAIOPBANLIE_LGEBKGGPKLH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JHFHCAEFIIM(::PJPPLJDJMCI* BGMGEKMEADK)
	{
		return ((::System::Void(*)(::PVOID, ::PJPPLJDJMCI*))((::PBYTE)hIl2Cpp + DAIOPBANLIE_JHFHCAEFIIM_OFFSET))(this, BGMGEKMEADK);
	}

	::System::Void GMNIAEFOMLD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAIOPBANLIE_GMNIAEFOMLD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* BKANHJHNCHM()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_BKANHJHNCHM_OFFSET))(this);
	}

	::System::Void FNFFMMABENP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_FNFFMMABENP_OFFSET))(this);
	}

	::System::String* IIFIPOFNKPE(::System::String* IJOHHKPIMPL, ::System::Int32 BPHHLLFPNFP)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + DAIOPBANLIE_IIFIPOFNKPE_OFFSET))(this, IJOHHKPIMPL, BPHHLLFPNFP);
	}

	::System::Boolean MMCMJMKNGME()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_MMCMJMKNGME_OFFSET))(this);
	}

	::System::Boolean DAPMJBODMPA(::EAGKOCJBDOC GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EAGKOCJBDOC))((::PBYTE)hIl2Cpp + DAIOPBANLIE_DAPMJBODMPA_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Boolean CMGKHNNIBLJ(::System::Int32 ANMFPKBOHLD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DAIOPBANLIE_CMGKHNNIBLJ_OFFSET))(this, ANMFPKBOHLD);
	}

	::System::Void JOAMDCLNJEN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAIOPBANLIE_JOAMDCLNJEN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FDHFCBHGFBC(::DAIOPBANLIE_FIEGOKBHPDC HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DAIOPBANLIE_FIEGOKBHPDC))((::PBYTE)hIl2Cpp + DAIOPBANLIE_FDHFCBHGFBC_OFFSET))(this, HNKPIJBBEMN);
	}
};
