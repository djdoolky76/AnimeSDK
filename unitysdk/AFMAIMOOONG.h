#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHMOJPHIDPH.h"
#include "unitysdk/DGNGDAPGJCF.h"
#include "unitysdk/EBBHKPMNNDD.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/IJGFEHKEGDL.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/NDBGKBBPBHK.h"
#include "unitysdk/NHIFKLEJFDH.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/Foundation/Tuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DEOLGLKCEDM;
class DKNGAOGHBMO;
class HCEDLFBGCFN;
class MDPKJKOEHJO;
namespace MoleMole::Battle { class Entity; }
namespace NPCCrowd::Lod { class NPCCrowdPositionAgent; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AFMAIMOOONG_AADGPHEIMNM_OFFSET UNITYSDK_OFFSET(0x136F0F00)
#define AFMAIMOOONG_AEMMNDPJCCL_OFFSET UNITYSDK_OFFSET(0x136EFE00)
#define AFMAIMOOONG_ALHBPLCNFIC_OFFSET UNITYSDK_OFFSET(0x136ECBF0)
#define AFMAIMOOONG_BBKAPAFGMPE_OFFSET UNITYSDK_OFFSET(0x136E5680)
#define AFMAIMOOONG_BCHICCMNCPF_OFFSET UNITYSDK_OFFSET(0x136EB950)
#define AFMAIMOOONG_BCPDIHMHEDE_OFFSET UNITYSDK_OFFSET(0x136EE5F0)
#define AFMAIMOOONG_BIBAOOHGGHD_OFFSET UNITYSDK_OFFSET(0x136F19D0)
#define AFMAIMOOONG_BJKAHHAAPLA_OFFSET UNITYSDK_OFFSET(0x136EE030)
#define AFMAIMOOONG_BLPEPKCLGJI_OFFSET UNITYSDK_OFFSET(0x136EA220)
#define AFMAIMOOONG_BNOLGMNKMJJ_OFFSET UNITYSDK_OFFSET(0x136F24A0)
#define AFMAIMOOONG_CCKMINNCGCL_OFFSET UNITYSDK_OFFSET(0x136ED450)
#define AFMAIMOOONG_CCOMDGAAGPL_OFFSET UNITYSDK_OFFSET(0x136EDE30)
#define AFMAIMOOONG_CEDGFNKADEH_OFFSET UNITYSDK_OFFSET(0x136E6780)
#define AFMAIMOOONG_CELOGONECDN_OFFSET UNITYSDK_OFFSET(0x136E9CE0)
#define AFMAIMOOONG_CHMDEPAOPGC_OFFSET UNITYSDK_OFFSET(0x136E65E0)
#define AFMAIMOOONG_CHMDFGHFBAI_OFFSET UNITYSDK_OFFSET(0x136EDCE0)
#define AFMAIMOOONG_CIFLILFECFI_OFFSET UNITYSDK_OFFSET(0x136EE080)
#define AFMAIMOOONG_CIJEEGJLNPO_OFFSET UNITYSDK_OFFSET(0x136F27C0)
#define AFMAIMOOONG_COKPBAOJLJP_OFFSET UNITYSDK_OFFSET(0x136E7D20)
#define AFMAIMOOONG_CPMKHGOEDPA_OFFSET UNITYSDK_OFFSET(0x136E9A20)
#define AFMAIMOOONG_DAADKOKMBML_OFFSET UNITYSDK_OFFSET(0x136EF490)
#define AFMAIMOOONG_DCLOOCHFFAG_OFFSET UNITYSDK_OFFSET(0x136EFFF0)
#define AFMAIMOOONG_DIBELBOKFPA_OFFSET UNITYSDK_OFFSET(0x136F29A0)
#define AFMAIMOOONG_DJFCCPPKEAO_OFFSET UNITYSDK_OFFSET(0x136E7CD0)
#define AFMAIMOOONG_DNCCJNMGNDJ_OFFSET UNITYSDK_OFFSET(0x136E9F70)
#define AFMAIMOOONG_DPACIKNJBBB_1_OFFSET UNITYSDK_OFFSET(0x136F2850)
#define AFMAIMOOONG_DPACIKNJBBB_OFFSET UNITYSDK_OFFSET(0x136EE810)
#define AFMAIMOOONG_DPHGOHDJCFG_OFFSET UNITYSDK_OFFSET(0x136F11E0)
#define AFMAIMOOONG_EGJFIHKBEKD_OFFSET UNITYSDK_OFFSET(0x136EDF50)
#define AFMAIMOOONG_EJEABNPFDHL_OFFSET UNITYSDK_OFFSET(0x136F1150)
#define AFMAIMOOONG_ELBAPNJDDBM_OFFSET UNITYSDK_OFFSET(0x136E8860)
#define AFMAIMOOONG_ENLJOOLHMAP_OFFSET UNITYSDK_OFFSET(0x136F0A00)
#define AFMAIMOOONG_EODDJDDAGLI_OFFSET UNITYSDK_OFFSET(0x136F2C10)
#define AFMAIMOOONG_FBJGBONHKIB_OFFSET UNITYSDK_OFFSET(0x136E6E30)
#define AFMAIMOOONG_FIKDLGFBMEE_OFFSET UNITYSDK_OFFSET(0x136EEBD0)
#define AFMAIMOOONG_GAHMIGAPGGN_OFFSET UNITYSDK_OFFSET(0x136F1830)
#define AFMAIMOOONG_GAMDKMHOFMO_OFFSET UNITYSDK_OFFSET(0x136F16B0)
#define AFMAIMOOONG_GGDJMPEMGEG_OFFSET UNITYSDK_OFFSET(0x136F1E20)
#define AFMAIMOOONG_GGGOKFKMMLB_OFFSET UNITYSDK_OFFSET(0x136F22B0)
#define AFMAIMOOONG_GLDDDALIKCC_OFFSET UNITYSDK_OFFSET(0x136F2400)
#define AFMAIMOOONG_GNJMNBDMOKA_OFFSET UNITYSDK_OFFSET(0x136EC480)
#define AFMAIMOOONG_GPKDCCDNNLD_OFFSET UNITYSDK_OFFSET(0x136F06A0)
#define AFMAIMOOONG_HAAEEBGIOJB_OFFSET UNITYSDK_OFFSET(0x136EB880)
#define AFMAIMOOONG_HCNHMDNLLNF_OFFSET UNITYSDK_OFFSET(0x136E6AD0)
#define AFMAIMOOONG_HDJAICGJPJG_OFFSET UNITYSDK_OFFSET(0x136EF310)
#define AFMAIMOOONG_HEOEFICBPCI_OFFSET UNITYSDK_OFFSET(0x136E91F0)
#define AFMAIMOOONG_HNDHEIMNJHI_OFFSET UNITYSDK_OFFSET(0x136E6450)
#define AFMAIMOOONG_HPIIBNJFMBA_OFFSET UNITYSDK_OFFSET(0x136F2800)
#define AFMAIMOOONG_IGFBFMNMFKK_OFFSET UNITYSDK_OFFSET(0x136EC140)
#define AFMAIMOOONG_IHGFPIBJNGL_OFFSET UNITYSDK_OFFSET(0x136F0EB0)
#define AFMAIMOOONG_IMIBNCOIICB_OFFSET UNITYSDK_OFFSET(0x136F2370)
#define AFMAIMOOONG_INNJBPGNAFF_OFFSET UNITYSDK_OFFSET(0x136F1770)
#define AFMAIMOOONG_IPHICEJACHK_OFFSET UNITYSDK_OFFSET(0x136F1C30)
#define AFMAIMOOONG_JOLOJEHPHKI_OFFSET UNITYSDK_OFFSET(0x136E8DB0)
#define AFMAIMOOONG_KCCOEABABKB_OFFSET UNITYSDK_OFFSET(0x136ED6B0)
#define AFMAIMOOONG_KGIMHKOOFGC_OFFSET UNITYSDK_OFFSET(0x136E9730)
#define AFMAIMOOONG_KICODCGDOHB_OFFSET UNITYSDK_OFFSET(0x136E7C90)
#define AFMAIMOOONG_KJFMJKCCHLK_OFFSET UNITYSDK_OFFSET(0x136F24F0)
#define AFMAIMOOONG_KLLDBMPAPPA_OFFSET UNITYSDK_OFFSET(0x136F2C50)
#define AFMAIMOOONG_LAILHDAEDNM_OFFSET UNITYSDK_OFFSET(0x136EFF50)
#define AFMAIMOOONG_LDEBHBCHNGI_OFFSET UNITYSDK_OFFSET(0x136E7A60)
#define AFMAIMOOONG_LHNFMEHJHEB_OFFSET UNITYSDK_OFFSET(0x136F03C0)
#define AFMAIMOOONG_MCAHGNIOBFB_OFFSET UNITYSDK_OFFSET(0x136E8070)
#define AFMAIMOOONG_MDAILHCECNM_OFFSET UNITYSDK_OFFSET(0x136F0620)
#define AFMAIMOOONG_MIAJICGNKFM_OFFSET UNITYSDK_OFFSET(0x136E8730)
#define AFMAIMOOONG_MINIBCABJAK_OFFSET UNITYSDK_OFFSET(0x136EB300)
#define AFMAIMOOONG_MKHFKCMPICI_OFFSET UNITYSDK_OFFSET(0x136EA780)
#define AFMAIMOOONG_NEGPLMJGLGE_OFFSET UNITYSDK_OFFSET(0x136E63E0)
#define AFMAIMOOONG_NLPODBEBGFD_OFFSET UNITYSDK_OFFSET(0x136E87C0)
#define AFMAIMOOONG_OCFCPEIHKFJ_OFFSET UNITYSDK_OFFSET(0x136EA810)
#define AFMAIMOOONG_OEAGJHHKLOP_OFFSET UNITYSDK_OFFSET(0x136E6120)
#define AFMAIMOOONG_OEDPAJDFILM_OFFSET UNITYSDK_OFFSET(0x136E7BB0)
#define AFMAIMOOONG_OIAAAJHLJKH_OFFSET UNITYSDK_OFFSET(0x136E7310)
#define AFMAIMOOONG_OKFMGBMAPHA_OFFSET UNITYSDK_OFFSET(0x136EF010)
#define AFMAIMOOONG_OLIDCAHMHBC_OFFSET UNITYSDK_OFFSET(0x136E73F0)
#define AFMAIMOOONG_OLLLIDJOBCF_OFFSET UNITYSDK_OFFSET(0x136ED200)
#define AFMAIMOOONG_OLOJADCGHGD_OFFSET UNITYSDK_OFFSET(0x136E9630)
#define AFMAIMOOONG_OMCPFIOEAFB_OFFSET UNITYSDK_OFFSET(0x136F2D00)
#define AFMAIMOOONG_OOPJFMIOMHA_OFFSET UNITYSDK_OFFSET(0x136F0CE0)
#define AFMAIMOOONG_OOPMNFDCEOD_OFFSET UNITYSDK_OFFSET(0x136E65C0)
#define AFMAIMOOONG_OPCFFOLIIDD_OFFSET UNITYSDK_OFFSET(0x136ED9B0)
#define AFMAIMOOONG_OPFNCOGAPHH_OFFSET UNITYSDK_OFFSET(0x136F1DD0)
#define AFMAIMOOONG_PALAKBLMLGE_OFFSET UNITYSDK_OFFSET(0x136EB8A0)
#define AFMAIMOOONG_PFDMPKHEFII_OFFSET UNITYSDK_OFFSET(0x136E5950)
#define AFMAIMOOONG__CCTOR_OFFSET UNITYSDK_OFFSET(0x136E6550)
#define AFMAIMOOONG__CTOR_OFFSET UNITYSDK_OFFSET(0x136E5290)

inline static constexpr unsigned int AFMAIMOOONG_TypeDefinitionIndex = 56871;

class AFMAIMOOONG : public ::BHMOJPHIDPH
{
public:
	static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_BOKEPJGLHBK()
	{
		return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AFMAIMOOONG_TypeDefinitionIndex)->GetStaticField(0x40740);
	}
	// static const ::System::String* OHOHAEEAEJG; // 0x0
	// static const ::System::String* KCKLKMNJOAD; // 0x0
	::MoleMole::EntityHandle HOJLNMAFELE; // 0x28
	::DEOLGLKCEDM* AIEKMLMBMNI; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HCEDLFBGCFN*>* KHAIKJKDDPJ; // 0x40
	::System::Collections::Generic::List_1<::HCEDLFBGCFN*>* MBGMGIJPMIK; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* ABJNDAKJICL; // 0x50
	::System::Action_1<::EBBHKPMNNDD>* EBFELPGKMDD; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::HCEDLFBGCFN*>*>* PADJNCPFJFN; // 0x60
	::System::Collections::Generic::List_1<::HCEDLFBGCFN*>* OEBBOMAMFNE; // 0x68
	::MDPKJKOEHJO* BOBJCHMGFMF; // 0x70
	::System::Collections::Generic::List_1<::HCEDLFBGCFN*>* PGFNJDOFPIN; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::IJGFEHKEGDL>* NPLJCAKKJFD; // 0x80
	::System::Collections::Generic::List_1<::HCEDLFBGCFN*>* GNPKDDNBPAD; // 0x88
	::MoleMole::EntityHandle GOCJIPCDHAO; // 0x90
	::NPCCrowd::Lod::NPCCrowdPositionAgent* GPBAOJCHHNL; // 0xA0
	::EBBHKPMNNDD BOKNOGHBCID; // 0xA8
	::System::Collections::Generic::List_1<::System::Int32>* CDPOBKDKCBF; // 0xC0
	::System::UInt32 ELJHIOKOFFH; // 0xC8
	::System::Boolean KNEFCOLCCBB; // 0xCC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AFMAIMOOONG__CCTOR_OFFSET))();
	}

	::System::Void BBKAPAFGMPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_BBKAPAFGMPE_OFFSET))(this);
	}

	::System::Void OEAGJHHKLOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_OEAGJHHKLOP_OFFSET))(this);
	}

	::System::Void NEGPLMJGLGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_NEGPLMJGLGE_OFFSET))(this);
	}

	::System::Int32 OOPMNFDCEOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_OOPMNFDCEOD_OFFSET))(this);
	}

	::System::Void CHMDEPAOPGC(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_CHMDEPAOPGC_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void HCNHMDNLLNF(::System::Int32 GDNBCIDDGGF, ::System::Boolean BBBBADHKIJJ, ::System::Boolean KNADOKCAMEM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AFMAIMOOONG_HCNHMDNLLNF_OFFSET))(this, GDNBCIDDGGF, BBBBADHKIJJ, KNADOKCAMEM);
	}

	::HCEDLFBGCFN* FBJGBONHKIB()
	{
		return ((::HCEDLFBGCFN*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_FBJGBONHKIB_OFFSET))(this);
	}

	static ::DGNGDAPGJCF OLIDCAHMHBC()
	{
		return ((::DGNGDAPGJCF(*)())((::PBYTE)hIl2Cpp + AFMAIMOOONG_OLIDCAHMHBC_OFFSET))();
	}

	::HCEDLFBGCFN* OEDPAJDFILM(::System::Int32 AGFIGBCFDJA)
	{
		return ((::HCEDLFBGCFN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFMAIMOOONG_OEDPAJDFILM_OFFSET))(this, AGFIGBCFDJA);
	}

	::System::Boolean KICODCGDOHB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_KICODCGDOHB_OFFSET))(this);
	}

	::System::Void DJFCCPPKEAO(::System::Int32 AGFIGBCFDJA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFMAIMOOONG_DJFCCPPKEAO_OFFSET))(this, AGFIGBCFDJA);
	}

	::System::Void COKPBAOJLJP(::Foundation::ViewObject::GroupMemberIdentifier GOLNOJALDLP, ::System::Collections::Generic::List_1<::System::Int32>* JKPKOLGAMFD, ::System::Int32 AGFIGBCFDJA)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + AFMAIMOOONG_COKPBAOJLJP_OFFSET))(this, GOLNOJALDLP, JKPKOLGAMFD, AGFIGBCFDJA);
	}

	::System::Void MCAHGNIOBFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_MCAHGNIOBFB_OFFSET))(this);
	}

	::System::Void NLPODBEBGFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_NLPODBEBGFD_OFFSET))(this);
	}

	::System::Void ELBAPNJDDBM(::System::Int32 MCEKMLOFKBK, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::Tuple_2<::System::Int32, ::System::String*>>* DFONNLCOPEB, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::Tuple_2<::System::Int32, ::System::String*>>* HLBMCPEMOOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::Tuple_2<::System::Int32, ::System::String*>>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::Tuple_2<::System::Int32, ::System::String*>>*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_ELBAPNJDDBM_OFFSET))(this, MCEKMLOFKBK, DFONNLCOPEB, HLBMCPEMOOA);
	}

	::System::Void OLOJADCGHGD(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* GOPIEPILDJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_OLOJADCGHGD_OFFSET))(this, GOPIEPILDJH);
	}

	::System::Void CPMKHGOEDPA(::HCEDLFBGCFN* GPONBGNPLOM)
	{
		return ((::System::Void(*)(::PVOID, ::HCEDLFBGCFN*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_CPMKHGOEDPA_OFFSET))(this, GPONBGNPLOM);
	}

	::System::Void BLPEPKCLGJI(::System::Boolean MHIOOCLPJNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AFMAIMOOONG_BLPEPKCLGJI_OFFSET))(this, MHIOOCLPJNA);
	}

	::System::Void MKHFKCMPICI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_MKHFKCMPICI_OFFSET))(this);
	}

	::System::Void OCFCPEIHKFJ(::System::Action_1<::EBBHKPMNNDD>* EPKOCOPFHHM, ::GILMMOMHFOJ PPHGBOFIPPN, ::NDBGKBBPBHK AHMKBPHAGIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::EBBHKPMNNDD>*, ::GILMMOMHFOJ, ::NDBGKBBPBHK))((::PBYTE)hIl2Cpp + AFMAIMOOONG_OCFCPEIHKFJ_OFFSET))(this, EPKOCOPFHHM, PPHGBOFIPPN, AHMKBPHAGIO);
	}

	::System::Int32 HAAEEBGIOJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_HAAEEBGIOJB_OFFSET))(this);
	}

	static ::System::Boolean LDEBHBCHNGI()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AFMAIMOOONG_LDEBHBCHNGI_OFFSET))();
	}

	::HCEDLFBGCFN* PALAKBLMLGE()
	{
		return ((::HCEDLFBGCFN*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_PALAKBLMLGE_OFFSET))(this);
	}

	::System::Void JOLOJEHPHKI(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_JOLOJEHPHKI_OFFSET))(this, GKLLGGAELNG, DFAEJKIBHIJ);
	}

	::System::Void BCHICCMNCPF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_BCHICCMNCPF_OFFSET))(this);
	}

	::System::Void IGFBFMNMFKK(::System::Collections::Generic::List_1<::System::Int32>* CJKFBLNOPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_IGFBFMNMFKK_OFFSET))(this, CJKFBLNOPDC);
	}

	::System::Void ALHBPLCNFIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_ALHBPLCNFIC_OFFSET))(this);
	}

	::System::Void OLLLIDJOBCF(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + AFMAIMOOONG_OLLLIDJOBCF_OFFSET))(this, GKLLGGAELNG, GBKFBFNDLCL);
	}

	::System::Void CEDGFNKADEH(::NHIFKLEJFDH AFKCMPEHHGO)
	{
		return ((::System::Void(*)(::PVOID, ::NHIFKLEJFDH))((::PBYTE)hIl2Cpp + AFMAIMOOONG_CEDGFNKADEH_OFFSET))(this, AFKCMPEHHGO);
	}

	::System::Void CCKMINNCGCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_CCKMINNCGCL_OFFSET))(this);
	}

	::System::Void OPCFFOLIIDD(::Foundation::ViewObject::ViewObjectHandle NGNIFOOGJDJ, ::System::Boolean PLNCEOANOJJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + AFMAIMOOONG_OPCFFOLIIDD_OFFSET))(this, NGNIFOOGJDJ, PLNCEOANOJJ);
	}

	::System::Void CHMDFGHFBAI(::HCEDLFBGCFN* GPONBGNPLOM)
	{
		return ((::System::Void(*)(::PVOID, ::HCEDLFBGCFN*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_CHMDFGHFBAI_OFFSET))(this, GPONBGNPLOM);
	}

	static ::System::Void CCOMDGAAGPL(::System::Int32 AGFIGBCFDJA)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + AFMAIMOOONG_CCOMDGAAGPL_OFFSET))(AGFIGBCFDJA);
	}

	::HCEDLFBGCFN* MIAJICGNKFM()
	{
		return ((::HCEDLFBGCFN*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_MIAJICGNKFM_OFFSET))(this);
	}

	::System::Void GNJMNBDMOKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_GNJMNBDMOKA_OFFSET))(this);
	}

	::HCEDLFBGCFN* EGJFIHKBEKD(::System::Int32 AGFIGBCFDJA)
	{
		return ((::HCEDLFBGCFN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFMAIMOOONG_EGJFIHKBEKD_OFFSET))(this, AGFIGBCFDJA);
	}

	::System::Void BJKAHHAAPLA(::NPCCrowd::Lod::NPCCrowdPositionAgent* NFNNCBBLNNI)
	{
		return ((::System::Void(*)(::PVOID, ::NPCCrowd::Lod::NPCCrowdPositionAgent*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_BJKAHHAAPLA_OFFSET))(this, NFNNCBBLNNI);
	}

	::System::Void CIFLILFECFI(::System::Int32 AGFIGBCFDJA, ::System::Collections::Generic::List_1<::Foundation::ViewObject::GroupMemberIdentifier>* MPBNCLPLPNK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::Foundation::ViewObject::GroupMemberIdentifier>*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_CIFLILFECFI_OFFSET))(this, AGFIGBCFDJA, MPBNCLPLPNK);
	}

	::System::Void DPACIKNJBBB(::DEOLGLKCEDM* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::DEOLGLKCEDM*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_DPACIKNJBBB_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void FIKDLGFBMEE(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AFMAIMOOONG_FIKDLGFBMEE_OFFSET))(this, FAMHCMKDHNF);
	}

	::System::Void HDJAICGJPJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_HDJAICGJPJG_OFFSET))(this);
	}

	::System::Void DAADKOKMBML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_DAADKOKMBML_OFFSET))(this);
	}

	::System::Void AEMMNDPJCCL(::System::Int32 AGFIGBCFDJA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFMAIMOOONG_AEMMNDPJCCL_OFFSET))(this, AGFIGBCFDJA);
	}

	::System::Void LAILHDAEDNM(::GILMMOMHFOJ DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::GILMMOMHFOJ))((::PBYTE)hIl2Cpp + AFMAIMOOONG_LAILHDAEDNM_OFFSET))(this, DCFGPKLKLCF);
	}

	::System::Void BCPDIHMHEDE(::System::Int32 AGFIGBCFDJA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFMAIMOOONG_BCPDIHMHEDE_OFFSET))(this, AGFIGBCFDJA);
	}

	::System::Void CELOGONECDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_CELOGONECDN_OFFSET))(this);
	}

	::System::Void MINIBCABJAK(::HCEDLFBGCFN* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::HCEDLFBGCFN*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_MINIBCABJAK_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void LHNFMEHJHEB(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* GOPIEPILDJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_LHNFMEHJHEB_OFFSET))(this, GOPIEPILDJH);
	}

	::System::Void DNCCJNMGNDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_DNCCJNMGNDJ_OFFSET))(this);
	}

	::System::Void MDAILHCECNM(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_MDAILHCECNM_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void ENLJOOLHMAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_ENLJOOLHMAP_OFFSET))(this);
	}

	::System::Void OOPJFMIOMHA(::HCEDLFBGCFN* GPONBGNPLOM)
	{
		return ((::System::Void(*)(::PVOID, ::HCEDLFBGCFN*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_OOPJFMIOMHA_OFFSET))(this, GPONBGNPLOM);
	}

	::HCEDLFBGCFN* OIAAAJHLJKH(::System::Int32 BBBGLDOJGEP)
	{
		return ((::HCEDLFBGCFN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFMAIMOOONG_OIAAAJHLJKH_OFFSET))(this, BBBGLDOJGEP);
	}

	::System::Void IHGFPIBJNGL(::HCEDLFBGCFN* GPONBGNPLOM)
	{
		return ((::System::Void(*)(::PVOID, ::HCEDLFBGCFN*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_IHGFPIBJNGL_OFFSET))(this, GPONBGNPLOM);
	}

	::System::Void AADGPHEIMNM(::System::Int32 AGFIGBCFDJA, ::System::Collections::Generic::List_1<::System::String*>* DKICLELKCLO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_AADGPHEIMNM_OFFSET))(this, AGFIGBCFDJA, DKICLELKCLO);
	}

	::System::Void EJEABNPFDHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_EJEABNPFDHL_OFFSET))(this);
	}

	::System::Void GPKDCCDNNLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_GPKDCCDNNLD_OFFSET))(this);
	}

	::System::Void DPHGOHDJCFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_DPHGOHDJCFG_OFFSET))(this);
	}

	::System::Void GAMDKMHOFMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_GAMDKMHOFMO_OFFSET))(this);
	}

	::HCEDLFBGCFN* INNJBPGNAFF(::System::Int32 ELCJIOBJAPF)
	{
		return ((::HCEDLFBGCFN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFMAIMOOONG_INNJBPGNAFF_OFFSET))(this, ELCJIOBJAPF);
	}

	::System::Void GAHMIGAPGGN(::System::String* PFGDIGCJFBO, ::System::Boolean MHIOOCLPJNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AFMAIMOOONG_GAHMIGAPGGN_OFFSET))(this, PFGDIGCJFBO, MHIOOCLPJNA);
	}

	::System::Void HEOEFICBPCI(::System::Int32 MCEKMLOFKBK, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_HEOEFICBPCI_OFFSET))(this, MCEKMLOFKBK, GKLLGGAELNG);
	}

	::System::Void HNDHEIMNJHI(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_HNDHEIMNJHI_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void BIBAOOHGGHD(::DKNGAOGHBMO* PPBEFBJLDAL)
	{
		return ((::System::Void(*)(::PVOID, ::DKNGAOGHBMO*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_BIBAOOHGGHD_OFFSET))(this, PPBEFBJLDAL);
	}

	::System::Void OPFNCOGAPHH(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_OPFNCOGAPHH_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void GGDJMPEMGEG(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_GGDJMPEMGEG_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void IMIBNCOIICB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_IMIBNCOIICB_OFFSET))(this);
	}

	::HCEDLFBGCFN* DCLOOCHFFAG(::GILMMOMHFOJ PPHGBOFIPPN)
	{
		return ((::HCEDLFBGCFN*(*)(::PVOID, ::GILMMOMHFOJ))((::PBYTE)hIl2Cpp + AFMAIMOOONG_DCLOOCHFFAG_OFFSET))(this, PPHGBOFIPPN);
	}

	::System::Void GLDDDALIKCC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_GLDDDALIKCC_OFFSET))(this);
	}

	::System::Void BNOLGMNKMJJ(::System::Collections::Generic::List_1<::System::Int32>* NDHLFOCHNOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_BNOLGMNKMJJ_OFFSET))(this, NDHLFOCHNOL);
	}

	::HCEDLFBGCFN* KJFMJKCCHLK(::System::Int32 AGFIGBCFDJA)
	{
		return ((::HCEDLFBGCFN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFMAIMOOONG_KJFMJKCCHLK_OFFSET))(this, AGFIGBCFDJA);
	}

	::System::Void CIJEEGJLNPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_CIJEEGJLNPO_OFFSET))(this);
	}

	::System::Void HPIIBNJFMBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_HPIIBNJFMBA_OFFSET))(this);
	}

	::System::Void GGGOKFKMMLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_GGGOKFKMMLB_OFFSET))(this);
	}

	::System::Void KGIMHKOOFGC(::System::Int32 GDNBCIDDGGF, ::System::Boolean BBBBADHKIJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + AFMAIMOOONG_KGIMHKOOFGC_OFFSET))(this, GDNBCIDDGGF, BBBBADHKIJJ);
	}

	::System::Void DPACIKNJBBB_1(::System::Int32 AGFIGBCFDJA, ::System::Int32 NHMHEDEOGLG, ::System::Int32 HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AFMAIMOOONG_DPACIKNJBBB_1_OFFSET))(this, AGFIGBCFDJA, NHMHEDEOGLG, HICIJLFGCNL);
	}

	::System::Void IPHICEJACHK(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* KMMHGGHAOJE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_IPHICEJACHK_OFFSET))(this, KMMHGGHAOJE);
	}

	::System::Void DIBELBOKFPA(::HCEDLFBGCFN* GPONBGNPLOM)
	{
		return ((::System::Void(*)(::PVOID, ::HCEDLFBGCFN*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_DIBELBOKFPA_OFFSET))(this, GPONBGNPLOM);
	}

	::MoleMole::EntityHandle OKFMGBMAPHA()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_OKFMGBMAPHA_OFFSET))(this);
	}

	::System::Void EODDJDDAGLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_EODDJDDAGLI_OFFSET))(this);
	}

	::System::Void PFDMPKHEFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_PFDMPKHEFII_OFFSET))(this);
	}

	static ::System::Boolean KLLDBMPAPPA(::System::Int32 AGFIGBCFDJA)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + AFMAIMOOONG_KLLDBMPAPPA_OFFSET))(AGFIGBCFDJA);
	}

	::System::Void KCCOEABABKB(::HCEDLFBGCFN* GPONBGNPLOM)
	{
		return ((::System::Void(*)(::PVOID, ::HCEDLFBGCFN*))((::PBYTE)hIl2Cpp + AFMAIMOOONG_KCCOEABABKB_OFFSET))(this, GPONBGNPLOM);
	}

	static ::System::Void OMCPFIOEAFB(::System::Int32 AGFIGBCFDJA)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + AFMAIMOOONG_OMCPFIOEAFB_OFFSET))(AGFIGBCFDJA);
	}
};
