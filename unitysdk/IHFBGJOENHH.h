#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHFJBIHLFKG.h"
#include "unitysdk/MoleMole/Config/TeamRelationship.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/PhysicsScene.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/FNHEIDAAMNO.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class EELEKMENGKE;
class ENKFHPDPCBD;
class EPHDJEDKALC;
class FHDIMDAKGBK;
class GKMDNEFCPIN;
class HJHDHIOGGAI;
class IHFBGJOENHH_BPNBANBJLMC;
class IHFBGJOENHH_IGGHGEMJKMA;
class LLJPPKIGDCN;
class MCMCOLAGFFI;
class MFGAHCEBGLE;
class ODOCOHDEKDM;
class OGINGNBBIHJ;
namespace MoleMole { class MonoConfigurableCollider; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityAnimEvent; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define IHFBGJOENHH_AAMOKBNHEDM_OFFSET UNITYSDK_OFFSET(0x1CB2EF40)
#define IHFBGJOENHH_ABLGDKBMDFD_OFFSET UNITYSDK_OFFSET(0x1CB31550)
#define IHFBGJOENHH_ACPHPNJJFDN_OFFSET UNITYSDK_OFFSET(0x1CB2D980)
#define IHFBGJOENHH_AFBLOAFMBJF_OFFSET UNITYSDK_OFFSET(0x1CB2D9F0)
#define IHFBGJOENHH_BAOOBFNMCCA_OFFSET UNITYSDK_OFFSET(0x1CB31AB0)
#define IHFBGJOENHH_BEBGFKGOGEH_OFFSET UNITYSDK_OFFSET(0x1CB30D30)
#define IHFBGJOENHH_BELCFENIJPF_OFFSET UNITYSDK_OFFSET(0x1CB31950)
#define IHFBGJOENHH_CDCNKPLJGLJ_OFFSET UNITYSDK_OFFSET(0x1CB2C850)
#define IHFBGJOENHH_CGEGDAGNAGF_OFFSET UNITYSDK_OFFSET(0x1CB2FAC0)
#define IHFBGJOENHH_CNDDGIIAOIC_OFFSET UNITYSDK_OFFSET(0x1CB31750)
#define IHFBGJOENHH_DAKCFEFBGFD_OFFSET UNITYSDK_OFFSET(0x1CB31A20)
#define IHFBGJOENHH_DEFHDFDFIDO_OFFSET UNITYSDK_OFFSET(0x1CB2D4D0)
#define IHFBGJOENHH_DJGJPKNOONA_OFFSET UNITYSDK_OFFSET(0x1CB2D8F0)
#define IHFBGJOENHH_DLIDEKONHAN_OFFSET UNITYSDK_OFFSET(0x1CB2BD40)
#define IHFBGJOENHH_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1CB30440)
#define IHFBGJOENHH_DMNPJFOPMFH_OFFSET UNITYSDK_OFFSET(0x1CB2FEA0)
#define IHFBGJOENHH_DPBGDHGNLIL_OFFSET UNITYSDK_OFFSET(0x1CB2CBB0)
#define IHFBGJOENHH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1CB2D180)
#define IHFBGJOENHH_EGMIDCFEEBH_OFFSET UNITYSDK_OFFSET(0x1CB2DB80)
#define IHFBGJOENHH_EGNDLPOELGE_OFFSET UNITYSDK_OFFSET(0x1CB30230)
#define IHFBGJOENHH_EPAHGEFNGFP_OFFSET UNITYSDK_OFFSET(0x1CB2E770)
#define IHFBGJOENHH_FCGKBHAFDLB_OFFSET UNITYSDK_OFFSET(0x1CB2EAF0)
#define IHFBGJOENHH_FHEPOJNGFJJ_OFFSET UNITYSDK_OFFSET(0x1CB2CE60)
#define IHFBGJOENHH_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x1CB2C110)
#define IHFBGJOENHH_FKEBGONGKGC_OFFSET UNITYSDK_OFFSET(0x1CB31E00)
#define IHFBGJOENHH_FKGDLELFLBO_OFFSET UNITYSDK_OFFSET(0x1CB2C8B0)
#define IHFBGJOENHH_GDOLFHHMIOJ_OFFSET UNITYSDK_OFFSET(0x1CB30870)
#define IHFBGJOENHH_HCLHFAOGFKM_OFFSET UNITYSDK_OFFSET(0x1CB31620)
#define IHFBGJOENHH_HJLCCKHIAJJ_OFFSET UNITYSDK_OFFSET(0x1CB2C5B0)
#define IHFBGJOENHH_IBCGLPEHJMI_OFFSET UNITYSDK_OFFSET(0x1CB302C0)
#define IHFBGJOENHH_IDGJCCMJPGD_OFFSET UNITYSDK_OFFSET(0x1CB2B8E0)
#define IHFBGJOENHH_IJGIFMKGBPH_OFFSET UNITYSDK_OFFSET(0x1CB2EEE0)
#define IHFBGJOENHH_JAGMLMEMDOG_OFFSET UNITYSDK_OFFSET(0x1CB2C490)
#define IHFBGJOENHH_JBILECDCAHI_OFFSET UNITYSDK_OFFSET(0x1CB2D870)
#define IHFBGJOENHH_JBMKFAEPOHP_OFFSET UNITYSDK_OFFSET(0x1CB30DA0)
#define IHFBGJOENHH_JDEAONDPCHJ_OFFSET UNITYSDK_OFFSET(0x1CB2F720)
#define IHFBGJOENHH_JFJLCGCCOCI_OFFSET UNITYSDK_OFFSET(0x1CB2BF90)
#define IHFBGJOENHH_JGLDJFEGNIE_OFFSET UNITYSDK_OFFSET(0x1CB318E0)
#define IHFBGJOENHH_JLIFBOFCGMK_OFFSET UNITYSDK_OFFSET(0x1CB2FBE0)
#define IHFBGJOENHH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1CB2AEF0)
#define IHFBGJOENHH_KJBCIFMGOCL_OFFSET UNITYSDK_OFFSET(0x1CB307E0)
#define IHFBGJOENHH_KMJPMILIDID_OFFSET UNITYSDK_OFFSET(0x1CB316B0)
#define IHFBGJOENHH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1CB2FB50)
#define IHFBGJOENHH_LFPBCOABJLO_OFFSET UNITYSDK_OFFSET(0x1CB314E0)
#define IHFBGJOENHH_LHBBLALKIMB_OFFSET UNITYSDK_OFFSET(0x1CB2F3F0)
#define IHFBGJOENHH_LKLJACBPANO_OFFSET UNITYSDK_OFFSET(0x1CB31BD0)
#define IHFBGJOENHH_MJFCEHGMEPF_OFFSET UNITYSDK_OFFSET(0x1CB304E0)
#define IHFBGJOENHH_NDAAFPGLBJI_OFFSET UNITYSDK_OFFSET(0x1CB2E360)
#define IHFBGJOENHH_NFEBJAIJFPD_OFFSET UNITYSDK_OFFSET(0x1CB30D90)
#define IHFBGJOENHH_NGDFFJBNIDE_OFFSET UNITYSDK_OFFSET(0x1CB2F910)
#define IHFBGJOENHH_NIFHHCHGGJN_OFFSET UNITYSDK_OFFSET(0x1CB2BAE0)
#define IHFBGJOENHH_NKHIIGFCJFD_OFFSET UNITYSDK_OFFSET(0x1CB2FDC0)
#define IHFBGJOENHH_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x1CB2C300)
#define IHFBGJOENHH_OEFOOOLEMPP_OFFSET UNITYSDK_OFFSET(0x1CB30450)
#define IHFBGJOENHH_OEGDIIEGOCH_OFFSET UNITYSDK_OFFSET(0x1CB30BC0)
#define IHFBGJOENHH_OENHJOOFIKK_OFFSET UNITYSDK_OFFSET(0x1CB2CD20)
#define IHFBGJOENHH_PAHJBHPIIFJ_OFFSET UNITYSDK_OFFSET(0x1CB2D990)
#define IHFBGJOENHH_PEINMHHMODG_OFFSET UNITYSDK_OFFSET(0x1CB2CB30)
#define IHFBGJOENHH_PKGAACOHGCC_OFFSET UNITYSDK_OFFSET(0x1CB304F0)
#define IHFBGJOENHH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB2D290)
#define IHFBGJOENHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB2D210)

inline static constexpr unsigned int IHFBGJOENHH_TypeDefinitionIndex = 81334;

class IHFBGJOENHH : public ::HHFJBIHLFKG
{
public:
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_AAEJJAADBHF()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(IHFBGJOENHH_TypeDefinitionIndex)->GetStaticField(0x4B0B0);
	}
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_GADJBGAOLBO()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(IHFBGJOENHH_TypeDefinitionIndex)->GetStaticField(0x4B0B8);
	}
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_PHPDGPBCKCN()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(IHFBGJOENHH_TypeDefinitionIndex)->GetStaticField(0x4B0C0);
	}
	static ::System::Collections::Generic::Stack_1<::System::Object*>** StaticGet_KFJPAJDPCCG()
	{
		return (::System::Collections::Generic::Stack_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(IHFBGJOENHH_TypeDefinitionIndex)->GetStaticField(0x4B0C8);
	}
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_CADCJFBGMNO()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(IHFBGJOENHH_TypeDefinitionIndex)->GetStaticField(0x4B0D0);
	}
	static ::System::String** StaticGet_GBMFLJNJJHI()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IHFBGJOENHH_TypeDefinitionIndex)->GetStaticField(0x4B0D8);
	}
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_KHHPFOEDOCC()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(IHFBGJOENHH_TypeDefinitionIndex)->GetStaticField(0x4B0E0);
	}
	static ::Unity::Jobs::JobHandle* StaticGet_HMJCPAOICNG()
	{
		return (::Unity::Jobs::JobHandle*)Il2CppClass::FromTypeDefinitionIndex(IHFBGJOENHH_TypeDefinitionIndex)->GetStaticField(0x12560);
	}
	static ::UnityEngine::PhysicsScene* StaticGet_MICJPJAJBMF()
	{
		return (::UnityEngine::PhysicsScene*)Il2CppClass::FromTypeDefinitionIndex(IHFBGJOENHH_TypeDefinitionIndex)->GetStaticField(0x12570);
	}
	static ::System::Boolean* StaticGet_IGOPPMMCPDG()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IHFBGJOENHH_TypeDefinitionIndex)->GetStaticField(0x12574);
	}
	static ::System::Boolean* StaticGet_GABABNCDKKF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IHFBGJOENHH_TypeDefinitionIndex)->GetStaticField(0x12575);
	}
	static ::System::Boolean* StaticGet_MKDOANPMKEJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IHFBGJOENHH_TypeDefinitionIndex)->GetStaticField(0x12576);
	}
	static ::System::Boolean* StaticGet_FCGKIGOHJKO()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IHFBGJOENHH_TypeDefinitionIndex)->GetStaticField(0x12577);
	}
	static ::System::Int32* StaticGet_EBHHHKNPJCB()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(IHFBGJOENHH_TypeDefinitionIndex)->GetStaticField(0x12578);
	}
	static ::System::Boolean* StaticGet_HMLKKALJOKJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IHFBGJOENHH_TypeDefinitionIndex)->GetStaticField(0x1257C);
	}
	// static const ::System::Int32 MKPJKPLDENG = 0x40; // 0x0
	::MoleMole::Config::ConfigEntityAnimEvent* AHNKGLNHMEH; // 0x50
	::MoleMole::Config::ConfigEntityAnimEvent* HEJKFILMHGI; // 0x58
	::MoleMole::Config::ConfigEntityAnimEvent* COONHAHNDFP; // 0x60
	::MFGAHCEBGLE* HAAKIHFMKMH; // 0x68
	::System::Collections::Generic::List_1<::System::Object*>* MOICNOAJCNA; // 0x70
	::EPHDJEDKALC* HBJOMBHDEDL; // 0x78
	::Il2CppArray<::System::Int32>* GKFIPPODICB; // 0x80
	::FHDIMDAKGBK* OCNEFPKIDOJ; // 0x88
	::MoleMole::Config::ConfigEntityAnimEvent* LGNMCJGPGMG; // 0x90
	::EELEKMENGKE* _FKPHNMAAAGK_k__BackingField; // 0x98
	::MoleMole::Config::ConfigEntityAnimEvent* KFCAMPCEMEL; // 0xA0
	::System::Collections::Generic::HashSet_1<::System::String*>* KGPDHFMAFEJ; // 0xA8
	::ODOCOHDEKDM* KFBPOGANABI; // 0xB0
	::System::Collections::Generic::HashSet_1<::System::String*>* LBKBLOCJCNI; // 0xB8
	::MoleMole::Config::ConfigEntityAnimEvent* CPNIHGIAKEI; // 0xC0
	::System::Int32 CLPAIKDALPF; // 0xC8
	::System::Single NKDHNPANGEG; // 0xCC
	::System::Int32 JEMOMLCBDGL; // 0xD0
	::System::Int32 HCFNJDCKFGH; // 0xD4
	::System::Boolean HIPFHLGOHBA; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHFBGJOENHH__CCTOR_OFFSET))();
	}

	::System::Void KBMCCJFGBFI(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::LLJPPKIGDCN* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::LLJPPKIGDCN*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_KBMCCJFGBFI_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, HBJOMBHDEDL);
	}

	::System::Void IDGJCCMJPGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_IDGJCCMJPGD_OFFSET))(this);
	}

	::System::Void JFJLCGCCOCI(::FNHEIDAAMNO& LIBPAKNAHBJ)
	{
		return ((::System::Void(*)(::PVOID, ::FNHEIDAAMNO&))((::PBYTE)hIl2Cpp + IHFBGJOENHH_JFJLCGCCOCI_OFFSET))(this, LIBPAKNAHBJ);
	}

	::System::Boolean FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_FJEFILEDKCC_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Boolean OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_OEDKJGMCKHA_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void HJLCCKHIAJJ(::ENKFHPDPCBD* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::ENKFHPDPCBD*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_HJLCCKHIAJJ_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void FKGDLELFLBO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_FKGDLELFLBO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::UInt16& PEINMHHMODG()
	{
		return ((::System::UInt16&(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_PEINMHHMODG_OFFSET))(this);
	}

	::System::Void DPBGDHGNLIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_DPBGDHGNLIL_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DEFHDFDFIDO(::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* HIAFCHHDJNM, ::IHFBGJOENHH_BPNBANBJLMC* LFMLNAHOBHJ, ::MoleMole::Battle::Entity* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*, ::IHFBGJOENHH_BPNBANBJLMC*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_DEFHDFDFIDO_OFFSET))(this, HIAFCHHDJNM, LFMLNAHOBHJ, AKKLNKEOECJ);
	}

	::System::Void DJGJPKNOONA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_DJGJPKNOONA_OFFSET))(this);
	}

	::EELEKMENGKE* ACPHPNJJFDN()
	{
		return ((::EELEKMENGKE*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_ACPHPNJJFDN_OFFSET))(this);
	}

	::System::Void PAHJBHPIIFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_PAHJBHPIIFJ_OFFSET))(this);
	}

	::System::Void JAGMLMEMDOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_JAGMLMEMDOG_OFFSET))(this);
	}

	::System::Void AFBLOAFMBJF(::IHFBGJOENHH_BPNBANBJLMC* LFMLNAHOBHJ)
	{
		return ((::System::Void(*)(::PVOID, ::IHFBGJOENHH_BPNBANBJLMC*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_AFBLOAFMBJF_OFFSET))(this, LFMLNAHOBHJ);
	}

	static ::System::Void JBILECDCAHI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHFBGJOENHH_JBILECDCAHI_OFFSET))();
	}

	static ::System::Int32 EGMIDCFEEBH(::MoleMole::MonoConfigurableCollider* ECPAKIFJBGP, ::UnityEngine::Vector3 OFPKANOIGHM, ::UnityEngine::Vector3 DLKFGBDLMKG, ::Il2CppArray<::UnityEngine::RaycastHit>* LLKNOCGMFIC, ::System::Single BJNNJGHIOMM, ::System::Int32 BHCLJOJLOGO, ::IHFBGJOENHH_IGGHGEMJKMA* CBAFHELLBNH)
	{
		return ((::System::Int32(*)(::MoleMole::MonoConfigurableCollider*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::IHFBGJOENHH_IGGHGEMJKMA*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_EGMIDCFEEBH_OFFSET))(ECPAKIFJBGP, OFPKANOIGHM, DLKFGBDLMKG, LLKNOCGMFIC, BJNNJGHIOMM, BHCLJOJLOGO, CBAFHELLBNH);
	}

	::System::Void IJGIFMKGBPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_IJGIFMKGBPH_OFFSET))(this);
	}

	static ::System::Void AAMOKBNHEDM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHFBGJOENHH_AAMOKBNHEDM_OFFSET))();
	}

	static ::System::Boolean JDEAONDPCHJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_JDEAONDPCHJ_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean NGDFFJBNIDE()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + IHFBGJOENHH_NGDFFJBNIDE_OFFSET))();
	}

	::System::Void CGEGDAGNAGF(::ENKFHPDPCBD* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ENKFHPDPCBD*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_CGEGDAGNAGF_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void LHBBLALKIMB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHFBGJOENHH_LHBBLALKIMB_OFFSET))();
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_KNGGFBIANFE_OFFSET))(this);
	}

	static ::System::Void JLIFBOFCGMK()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHFBGJOENHH_JLIFBOFCGMK_OFFSET))();
	}

	static ::System::Void NIFHHCHGGJN(::IHFBGJOENHH_BPNBANBJLMC* GDJPOFIHAPE, ::IHFBGJOENHH* CBFNDHBOLAI)
	{
		return ((::System::Void(*)(::IHFBGJOENHH_BPNBANBJLMC*, ::IHFBGJOENHH*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_NIFHHCHGGJN_OFFSET))(GDJPOFIHAPE, CBFNDHBOLAI);
	}

	static ::System::Int32 NDAAFPGLBJI(::IHFBGJOENHH_IGGHGEMJKMA* JFOCNGJBBPF, ::UnityEngine::Vector3 JFAIHMOFIDD, ::UnityEngine::Vector3 JAMHMIJOOKH, ::UnityEngine::Vector3 NNHAAHELAIG, ::Il2CppArray<::UnityEngine::RaycastHit>* EBKGGGDEHMD, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::Single BBDMNCGNJMI, ::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Int32(*)(::IHFBGJOENHH_IGGHGEMJKMA*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::UnityEngine::Quaternion, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + IHFBGJOENHH_NDAAFPGLBJI_OFFSET))(JFOCNGJBBPF, JFAIHMOFIDD, JAMHMIJOOKH, NNHAAHELAIG, EBKGGGDEHMD, GPFCLIJHAMB, BBDMNCGNJMI, IDHKCLCPPFK);
	}

	::System::Void DMNPJFOPMFH(::IHFBGJOENHH_BPNBANBJLMC* LFMLNAHOBHJ)
	{
		return ((::System::Void(*)(::PVOID, ::IHFBGJOENHH_BPNBANBJLMC*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_DMNPJFOPMFH_OFFSET))(this, LFMLNAHOBHJ);
	}

	::System::Void FHEPOJNGFJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_FHEPOJNGFJJ_OFFSET))(this);
	}

	::System::Void EGNDLPOELGE(::IHFBGJOENHH_BPNBANBJLMC* LFMLNAHOBHJ, ::MoleMole::Battle::Entity* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::IHFBGJOENHH_BPNBANBJLMC*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_EGNDLPOELGE_OFFSET))(this, LFMLNAHOBHJ, AKKLNKEOECJ);
	}

	::System::String* IBCGLPEHJMI(::MoleMole::Config::TeamRelationship BMHKBJBNPOE, ::MoleMole::Config::ConfigEntityAnimEvent*& GILOAHHMAJC, ::System::Boolean BLNGGNPBKDI)
	{
		return ((::System::String*(*)(::PVOID, ::MoleMole::Config::TeamRelationship, ::MoleMole::Config::ConfigEntityAnimEvent*&, ::System::Boolean))((::PBYTE)hIl2Cpp + IHFBGJOENHH_IBCGLPEHJMI_OFFSET))(this, BMHKBJBNPOE, GILOAHHMAJC, BLNGGNPBKDI);
	}

	::System::Void DMFHPOFELKA(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::LLJPPKIGDCN* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::LLJPPKIGDCN*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void DLIDEKONHAN(::System::Boolean JAKPMONBELA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHFBGJOENHH_DLIDEKONHAN_OFFSET))(this, JAKPMONBELA);
	}

	::System::Void OEFOOOLEMPP(::FNHEIDAAMNO& JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FNHEIDAAMNO&))((::PBYTE)hIl2Cpp + IHFBGJOENHH_OEFOOOLEMPP_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MJFCEHGMEPF(::EELEKMENGKE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EELEKMENGKE*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_MJFCEHGMEPF_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Int32 PKGAACOHGCC(::IHFBGJOENHH_IGGHGEMJKMA* JFOCNGJBBPF, ::UnityEngine::Vector3 JFAIHMOFIDD, ::UnityEngine::Vector3 NNHAAHELAIG, ::Il2CppArray<::UnityEngine::RaycastHit>* EBKGGGDEHMD, ::System::Single BBDMNCGNJMI, ::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Int32(*)(::IHFBGJOENHH_IGGHGEMJKMA*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + IHFBGJOENHH_PKGAACOHGCC_OFFSET))(JFOCNGJBBPF, JFAIHMOFIDD, NNHAAHELAIG, EBKGGGDEHMD, BBDMNCGNJMI, IDHKCLCPPFK);
	}

	::System::Void KJBCIFMGOCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_KJBCIFMGOCL_OFFSET))(this);
	}

	::System::Void CDCNKPLJGLJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_CDCNKPLJGLJ_OFFSET))(this);
	}

	static ::System::Void GDOLFHHMIOJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHFBGJOENHH_GDOLFHHMIOJ_OFFSET))();
	}

	::GKMDNEFCPIN* OEGDIIEGOCH(::System::String* ELIIDDHMFLF)
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_OEGDIIEGOCH_OFFSET))(this, ELIIDDHMFLF);
	}

	static ::System::Int32 FCGKBHAFDLB(::IHFBGJOENHH_IGGHGEMJKMA* JFOCNGJBBPF, ::UnityEngine::Vector3 PCFDCCAFEGO, ::UnityEngine::Vector3 MDIDIAOPKEI, ::System::Single GCLGPANBPLF, ::UnityEngine::Vector3 NNHAAHELAIG, ::Il2CppArray<::UnityEngine::RaycastHit>* EBKGGGDEHMD, ::System::Single BBDMNCGNJMI, ::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Int32(*)(::IHFBGJOENHH_IGGHGEMJKMA*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + IHFBGJOENHH_FCGKBHAFDLB_OFFSET))(JFOCNGJBBPF, PCFDCCAFEGO, MDIDIAOPKEI, GCLGPANBPLF, NNHAAHELAIG, EBKGGGDEHMD, BBDMNCGNJMI, IDHKCLCPPFK);
	}

	static ::System::Void BEBGFKGOGEH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BEBGFKGOGEH_OFFSET))(HNKPIJBBEMN);
	}

	::System::UInt16& NFEBJAIJFPD()
	{
		return ((::System::UInt16&(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_NFEBJAIJFPD_OFFSET))(this);
	}

	static ::System::Void NKHIIGFCJFD(::IHFBGJOENHH_IGGHGEMJKMA* GOPGFMPGLAA)
	{
		return ((::System::Void(*)(::IHFBGJOENHH_IGGHGEMJKMA*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_NKHIIGFCJFD_OFFSET))(GOPGFMPGLAA);
	}

	static ::System::Void JBMKFAEPOHP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHFBGJOENHH_JBMKFAEPOHP_OFFSET))();
	}

	::System::Void LFPBCOABJLO(::IHFBGJOENHH_BPNBANBJLMC* LFMLNAHOBHJ)
	{
		return ((::System::Void(*)(::PVOID, ::IHFBGJOENHH_BPNBANBJLMC*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_LFPBCOABJLO_OFFSET))(this, LFMLNAHOBHJ);
	}

	::System::Void ABLGDKBMDFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_ABLGDKBMDFD_OFFSET))(this);
	}

	::System::Boolean HCLHFAOGFKM(::HJHDHIOGGAI* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_HCLHFAOGFKM_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Boolean OENHJOOFIKK(::IHFBGJOENHH* CBFNDHBOLAI)
	{
		return ((::System::Boolean(*)(::IHFBGJOENHH*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_OENHJOOFIKK_OFFSET))(CBFNDHBOLAI);
	}

	::System::Void KMJPMILIDID(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IHFBGJOENHH_KMJPMILIDID_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Int32 EPAHGEFNGFP(::IHFBGJOENHH_IGGHGEMJKMA* JFOCNGJBBPF, ::UnityEngine::Vector3 JFAIHMOFIDD, ::System::Single GCLGPANBPLF, ::UnityEngine::Vector3 NNHAAHELAIG, ::Il2CppArray<::UnityEngine::RaycastHit>* EBKGGGDEHMD, ::System::Single BBDMNCGNJMI, ::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Int32(*)(::IHFBGJOENHH_IGGHGEMJKMA*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + IHFBGJOENHH_EPAHGEFNGFP_OFFSET))(JFOCNGJBBPF, JFAIHMOFIDD, GCLGPANBPLF, NNHAAHELAIG, EBKGGGDEHMD, BBDMNCGNJMI, IDHKCLCPPFK);
	}

	static ::System::Void CNDDGIIAOIC(::MoleMole::Battle::Entity* AENKGJDGGCL)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_CNDDGIIAOIC_OFFSET))(AENKGJDGGCL);
	}

	::System::Void JGLDJFEGNIE(::IHFBGJOENHH_BPNBANBJLMC* LFMLNAHOBHJ)
	{
		return ((::System::Void(*)(::PVOID, ::IHFBGJOENHH_BPNBANBJLMC*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_JGLDJFEGNIE_OFFSET))(this, LFMLNAHOBHJ);
	}

	::System::Boolean BELCFENIJPF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BELCFENIJPF_OFFSET))(this);
	}

	::System::Boolean DAKCFEFBGFD(::HJHDHIOGGAI* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_DAKCFEFBGFD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BAOOBFNMCCA(::System::Boolean IEKCOPBLLIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHFBGJOENHH_BAOOBFNMCCA_OFFSET))(this, IEKCOPBLLIM);
	}

	::System::Void LKLJACBPANO(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IHFBGJOENHH_LKLJACBPANO_OFFSET))(this, JDJHONKJOHM);
	}

	::System::Void FKEBGONGKGC(::IHFBGJOENHH_BPNBANBJLMC* LFMLNAHOBHJ)
	{
		return ((::System::Void(*)(::PVOID, ::IHFBGJOENHH_BPNBANBJLMC*))((::PBYTE)hIl2Cpp + IHFBGJOENHH_FKEBGONGKGC_OFFSET))(this, LFMLNAHOBHJ);
	}
};
