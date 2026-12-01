#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AINDOIPCFAO.h"
#include "unitysdk/FMOPCCGJCBP.h"
#include "unitysdk/HHFJBIHLFKG.h"
#include "unitysdk/LDADCMAHBFE.h"
#include "unitysdk/LHCAEPHKAJE.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/AHGIOPELDGJ.h"
#include "unitysdk/FNHEIDAAMNO.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DHCAANJABMF;
class DLDPEBOMLKJ;
class EBLJCLOHIJI;
class EEDKBBELBEL;
class ENKFHPDPCBD;
class HJHDHIOGGAI;
class KBEFOMGBODN;
class LLJPPKIGDCN;
class MFGAHCEBGLE;
class NFAKMNHFDFN;
class ODOCOHDEKDM;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityAnimEvent; }
namespace MoleMole::Config { class ConfigMovement; }
namespace MoleMole::Config { class ConfigRotation; }
namespace MoleMole::MonoEffectContrllerModule { class MonoEffectPluginController_FJKFCCEHPDI; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Rigidbody; }

#define IADMCKDCDHD_ALHDGKNHBID_OFFSET UNITYSDK_OFFSET(0x1C71CD80)
#define IADMCKDCDHD_APCEOAKMCMK_OFFSET UNITYSDK_OFFSET(0x1C721BB0)
#define IADMCKDCDHD_BFLCEMDOCCD_OFFSET UNITYSDK_OFFSET(0x1C719B50)
#define IADMCKDCDHD_BFMAPFKHHJN_OFFSET UNITYSDK_OFFSET(0x1C721360)
#define IADMCKDCDHD_CGEGDAGNAGF_OFFSET UNITYSDK_OFFSET(0x1C722700)
#define IADMCKDCDHD_DDMEBGCCPBC_OFFSET UNITYSDK_OFFSET(0x1C71A6F0)
#define IADMCKDCDHD_DILFKKKMILG_OFFSET UNITYSDK_OFFSET(0x1C7225D0)
#define IADMCKDCDHD_DJGJPKNOONA_OFFSET UNITYSDK_OFFSET(0x1C722440)
#define IADMCKDCDHD_DKKNGFJGDBD_OFFSET UNITYSDK_OFFSET(0x1C7216B0)
#define IADMCKDCDHD_DLANBPGCJKL_OFFSET UNITYSDK_OFFSET(0x1C71CB40)
#define IADMCKDCDHD_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1C722640)
#define IADMCKDCDHD_DOGJPHOMDBP_OFFSET UNITYSDK_OFFSET(0x1C7224D0)
#define IADMCKDCDHD_DPBGDHGNLIL_OFFSET UNITYSDK_OFFSET(0x1C71B110)
#define IADMCKDCDHD_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1C71E3D0)
#define IADMCKDCDHD_EBEOEBKIOIM_OFFSET UNITYSDK_OFFSET(0x1C71E100)
#define IADMCKDCDHD_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x1C71ACD0)
#define IADMCKDCDHD_FKGDLELFLBO_OFFSET UNITYSDK_OFFSET(0x1C71B400)
#define IADMCKDCDHD_GCCDGJMJNCH_OFFSET UNITYSDK_OFFSET(0x1C71BAF0)
#define IADMCKDCDHD_GDHDDFAHAPB_OFFSET UNITYSDK_OFFSET(0x1C71B160)
#define IADMCKDCDHD_GEJDAPNFMOA_OFFSET UNITYSDK_OFFSET(0x1C71F0B0)
#define IADMCKDCDHD_GEMPMODEKBD_OFFSET UNITYSDK_OFFSET(0x1C722950)
#define IADMCKDCDHD_GLKGODMIEAL_OFFSET UNITYSDK_OFFSET(0x1C71B460)
#define IADMCKDCDHD_GMJDODKMKND_OFFSET UNITYSDK_OFFSET(0x1C71ADE0)
#define IADMCKDCDHD_HCLHFAOGFKM_OFFSET UNITYSDK_OFFSET(0x1C722790)
#define IADMCKDCDHD_HHEBLNAJJCH_OFFSET UNITYSDK_OFFSET(0x1C721FF0)
#define IADMCKDCDHD_HJLCCKHIAJJ_OFFSET UNITYSDK_OFFSET(0x1C71A530)
#define IADMCKDCDHD_IDGJCCMJPGD_OFFSET UNITYSDK_OFFSET(0x1C71A0B0)
#define IADMCKDCDHD_JFJLCGCCOCI_OFFSET UNITYSDK_OFFSET(0x1C71ABD0)
#define IADMCKDCDHD_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1C7198C0)
#define IADMCKDCDHD_KBODGALLLMG_OFFSET UNITYSDK_OFFSET(0x1C71CDF0)
#define IADMCKDCDHD_KCNEDKMMENJ_OFFSET UNITYSDK_OFFSET(0x1C71E5B0)
#define IADMCKDCDHD_KDIFDBFMDPH_OFFSET UNITYSDK_OFFSET(0x1C719D10)
#define IADMCKDCDHD_KEIFJMECOMM_OFFSET UNITYSDK_OFFSET(0x1C71F210)
#define IADMCKDCDHD_KJBCIFMGOCL_OFFSET UNITYSDK_OFFSET(0x1C722540)
#define IADMCKDCDHD_KMJPMILIDID_OFFSET UNITYSDK_OFFSET(0x1C7228B0)
#define IADMCKDCDHD_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1C721740)
#define IADMCKDCDHD_LHMKDPEHOIA_OFFSET UNITYSDK_OFFSET(0x1C722820)
#define IADMCKDCDHD_LIHHAJCIPNO_OFFSET UNITYSDK_OFFSET(0x1C722230)
#define IADMCKDCDHD_MBJCFFHBAFE_OFFSET UNITYSDK_OFFSET(0x1C722650)
#define IADMCKDCDHD_MCILDHENIFI_OFFSET UNITYSDK_OFFSET(0x1C71A5B0)
#define IADMCKDCDHD_MLIOMKBHCLE_OFFSET UNITYSDK_OFFSET(0x1C71EAF0)
#define IADMCKDCDHD_MMNMGDEJALO_OFFSET UNITYSDK_OFFSET(0x1C71E850)
#define IADMCKDCDHD_NCBBFJMKHJI_OFFSET UNITYSDK_OFFSET(0x1C720BA0)
#define IADMCKDCDHD_NFEBJAIJFPD_OFFSET UNITYSDK_OFFSET(0x1C722630)
#define IADMCKDCDHD_NMPEFOGDAIL_OFFSET UNITYSDK_OFFSET(0x1C7217D0)
#define IADMCKDCDHD_NOKFEMHELFJ_OFFSET UNITYSDK_OFFSET(0x1C71B5E0)
#define IADMCKDCDHD_OCPBHJHPLOF_OFFSET UNITYSDK_OFFSET(0x1C722290)
#define IADMCKDCDHD_OEFOOOLEMPP_OFFSET UNITYSDK_OFFSET(0x1C721F60)
#define IADMCKDCDHD_OOMDDFFKBLG_OFFSET UNITYSDK_OFFSET(0x1C71A350)
#define IADMCKDCDHD_PEINMHHMODG_OFFSET UNITYSDK_OFFSET(0x1C71B3B0)
#define IADMCKDCDHD_PMMFLLIFMEL_OFFSET UNITYSDK_OFFSET(0x1C721B00)
#define IADMCKDCDHD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C71E5A0)
#define IADMCKDCDHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1C71E460)

inline static constexpr unsigned int IADMCKDCDHD_TypeDefinitionIndex = 56038;

class IADMCKDCDHD : public ::HHFJBIHLFKG
{
public:
	static ::System::Boolean* StaticGet_ICHICNBGBGP()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IADMCKDCDHD_TypeDefinitionIndex)->GetStaticField(0xFC20);
	}
	static ::System::Boolean* StaticGet_GNKJNGGDBCK()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IADMCKDCDHD_TypeDefinitionIndex)->GetStaticField(0xFC21);
	}
	static ::System::Boolean* StaticGet_FFDLOFIOICD()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IADMCKDCDHD_TypeDefinitionIndex)->GetStaticField(0xFC22);
	}
	static ::System::Boolean* StaticGet_JPHCMFEIIKM()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IADMCKDCDHD_TypeDefinitionIndex)->GetStaticField(0xFC23);
	}
	// static const ::System::String* DCDHAJMPAID; // 0x0
	// static const ::System::String* LDDKNOFDBBJ; // 0x0
	// static const ::System::Single JAFCFABHDJP; // 0x0
	::System::String* DNPNAAEJLJM; // 0x50
	::System::Collections::Generic::List_1<::ENKFHPDPCBD*>* GLPPDGJKMNP; // 0x58
	::KBEFOMGBODN* HBJOMBHDEDL; // 0x60
	::MFGAHCEBGLE* HAAKIHFMKMH; // 0x68
	::System::Collections::Generic::List_1<::NFAKMNHFDFN*>* DICEDDEFPFF; // 0x70
	::System::Collections::Generic::List_1<::System::UInt32>* NHBGOMHKANM; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>* ICLDMJMIHGF; // 0x80
	::System::Collections::Generic::List_1<::System::UInt32>* CBCCPAJCNMF; // 0x88
	::ODOCOHDEKDM* KFBPOGANABI; // 0x90
	::System::Double FAELBIHBLMN; // 0x98
	::System::Double IFOCGPFECBK; // 0xA0
	::System::UInt32 JENMFPGGLLO; // 0xA8
	::System::UInt32 BCPEDCOMBOG; // 0xAC
	::System::Boolean MEDNOABNBEO; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IADMCKDCDHD__CCTOR_OFFSET))();
	}

	::System::Void KBMCCJFGBFI(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::LLJPPKIGDCN* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::LLJPPKIGDCN*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_KBMCCJFGBFI_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, HBJOMBHDEDL);
	}

	::System::Void KDIFDBFMDPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_KDIFDBFMDPH_OFFSET))(this);
	}

	::System::Void IDGJCCMJPGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_IDGJCCMJPGD_OFFSET))(this);
	}

	::System::Void HJLCCKHIAJJ(::ENKFHPDPCBD* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::ENKFHPDPCBD*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_HJLCCKHIAJJ_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void JFJLCGCCOCI(::FNHEIDAAMNO& LIBPAKNAHBJ)
	{
		return ((::System::Void(*)(::PVOID, ::FNHEIDAAMNO&))((::PBYTE)hIl2Cpp + IADMCKDCDHD_JFJLCGCCOCI_OFFSET))(this, LIBPAKNAHBJ);
	}

	::System::Boolean FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_FJEFILEDKCC_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void DPBGDHGNLIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_DPBGDHGNLIL_OFFSET))(this);
	}

	::System::UInt16& PEINMHHMODG()
	{
		return ((::System::UInt16&(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_PEINMHHMODG_OFFSET))(this);
	}

	::System::Void FKGDLELFLBO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IADMCKDCDHD_FKGDLELFLBO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean GCCDGJMJNCH(::DHCAANJABMF* NIKILJAOJMG)
	{
		return ((::System::Boolean(*)(::PVOID, ::DHCAANJABMF*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_GCCDGJMJNCH_OFFSET))(this, NIKILJAOJMG);
	}

	::MoleMole::Battle::Entity* DLANBPGCJKL(::AHGIOPELDGJ& HHDKPPNCIGA, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* KALKEPJLGIN, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::AHGIOPELDGJ&, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_DLANBPGCJKL_OFFSET))(this, HHDKPPNCIGA, KALKEPJLGIN, CKIBKCOOHPF);
	}

	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* EBEOEBKIOIM(::AHGIOPELDGJ& HHDKPPNCIGA, ::HJHDHIOGGAI* CKIBKCOOHPF, ::System::UInt32 OMIFCNFPOFK)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::AHGIOPELDGJ&, ::HJHDHIOGGAI*, ::System::UInt32))((::PBYTE)hIl2Cpp + IADMCKDCDHD_EBEOEBKIOIM_OFFSET))(this, HHDKPPNCIGA, CKIBKCOOHPF, OMIFCNFPOFK);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void ALHDGKNHBID(::System::UInt32& GPAIAELCOCO, ::System::UInt32& BDHKJPBDNDJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + IADMCKDCDHD_ALHDGKNHBID_OFFSET))(this, GPAIAELCOCO, BDHKJPBDNDJ);
	}

	::System::Void MLIOMKBHCLE(::MoleMole::Battle::Entity* KCANGGKBBEF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_MLIOMKBHCLE_OFFSET))(this, KCANGGKBBEF);
	}

	::System::Boolean KCNEDKMMENJ(::System::UInt32& GPAIAELCOCO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + IADMCKDCDHD_KCNEDKMMENJ_OFFSET))(this, GPAIAELCOCO);
	}

	::System::Boolean GMJDODKMKND(::EBLJCLOHIJI* ENLMDPMMLLF)
	{
		return ((::System::Boolean(*)(::PVOID, ::EBLJCLOHIJI*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_GMJDODKMKND_OFFSET))(this, ENLMDPMMLLF);
	}

	::System::Void DDMEBGCCPBC(::ENKFHPDPCBD* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::ENKFHPDPCBD*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_DDMEBGCCPBC_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Boolean MMNMGDEJALO(::System::UInt32& BDHKJPBDNDJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + IADMCKDCDHD_MMNMGDEJALO_OFFSET))(this, BDHKJPBDNDJ);
	}

	::System::Void GLKGODMIEAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_GLKGODMIEAL_OFFSET))(this);
	}

	::System::Void MCILDHENIFI(::ENKFHPDPCBD* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::ENKFHPDPCBD*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_MCILDHENIFI_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void NOKFEMHELFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_NOKFEMHELFJ_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* KEIFJMECOMM(::System::String* APHNONMNIMO, ::UnityEngine::Vector3 FHGJJNIOCHI, ::UnityEngine::Vector3 DDBNFEBBCAE, ::UnityEngine::Vector3 FBPGNADEDKE, ::MoleMole::Config::ConfigMovement* MLBCDAOOEEI, ::MoleMole::Config::ConfigRotation* NGJCOMBNAPJ, ::System::Int32 GNANIKBPBKH, ::System::Int32 JJLMCMOIGMP, ::System::Int32 EHNNJIPHDBA, ::System::Int32 AKEKIIFPEDL, ::System::Single DNHCCJCKOOH, ::AINDOIPCFAO JGMAMMMEKGH, ::FMOPCCGJCBP GLJNDMNLNIJ, ::LHCAEPHKAJE DIJPMMNFIIN, ::System::Int32 OMIJIJEMHDL, ::System::Single IOJFKIHAFDB, ::LDADCMAHBFE MBOOGNGPGGP, ::System::Boolean KGBHMNODFCC, ::System::Boolean JBOKFKJDJMD, ::System::Boolean LJIAMEACFCJ, ::System::Boolean ALJEMJHBFEI, ::MoleMole::Config::ConfigEntityAnimEvent* NHKGFIFGMKL, ::MoleMole::Config::ConfigEntityAnimEvent* NNHKDGCNELG, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::String* GGPOLAEPLJK, ::MoleMole::Config::AbilityTargetting MKMDOOIJDJH, ::System::String* GJKHMEFOONN, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* KALKEPJLGIN)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Config::ConfigMovement*, ::MoleMole::Config::ConfigRotation*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::AINDOIPCFAO, ::FMOPCCGJCBP, ::LHCAEPHKAJE, ::System::Int32, ::System::Single, ::LDADCMAHBFE, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::MoleMole::Config::ConfigEntityAnimEvent*, ::MoleMole::Config::ConfigEntityAnimEvent*, ::MoleMole::Battle::Entity*, ::System::String*, ::MoleMole::Config::AbilityTargetting, ::System::String*, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_KEIFJMECOMM_OFFSET))(this, APHNONMNIMO, FHGJJNIOCHI, DDBNFEBBCAE, FBPGNADEDKE, MLBCDAOOEEI, NGJCOMBNAPJ, GNANIKBPBKH, JJLMCMOIGMP, EHNNJIPHDBA, AKEKIIFPEDL, DNHCCJCKOOH, JGMAMMMEKGH, GLJNDMNLNIJ, DIJPMMNFIIN, OMIJIJEMHDL, IOJFKIHAFDB, MBOOGNGPGGP, KGBHMNODFCC, JBOKFKJDJMD, LJIAMEACFCJ, ALJEMJHBFEI, NHKGFIFGMKL, NNHKDGCNELG, FJMKJNLDGLJ, GGPOLAEPLJK, MKMDOOIJDJH, GJKHMEFOONN, KALKEPJLGIN);
	}

	::System::Void NCBBFJMKHJI(::KBEFOMGBODN* HBJOMBHDEDL, ::MoleMole::Battle::Entity* KCANGGKBBEF)
	{
		return ((::System::Void(*)(::PVOID, ::KBEFOMGBODN*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_NCBBFJMKHJI_OFFSET))(this, HBJOMBHDEDL, KCANGGKBBEF);
	}

	::System::Void DKKNGFJGDBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_DKKNGFJGDBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void NMPEFOGDAIL(::KBEFOMGBODN* HBJOMBHDEDL, ::MoleMole::Battle::Entity* KCANGGKBBEF, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::KBEFOMGBODN*, ::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + IADMCKDCDHD_NMPEFOGDAIL_OFFSET))(this, HBJOMBHDEDL, KCANGGKBBEF, HNADDAHLIFJ);
	}

	::System::Void PMMFLLIFMEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_PMMFLLIFMEL_OFFSET))(this);
	}

	::System::Boolean GDHDDFAHAPB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_GDHDDFAHAPB_OFFSET))(this);
	}

	::MoleMole::Config::ConfigEntityAnimEvent* APCEOAKMCMK(::MoleMole::Battle::Entity* KNIJMGMHKNA, ::System::String* HCOGAALLOGN)
	{
		return ((::MoleMole::Config::ConfigEntityAnimEvent*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_APCEOAKMCMK_OFFSET))(this, KNIJMGMHKNA, HCOGAALLOGN);
	}

	::System::Void OEFOOOLEMPP(::FNHEIDAAMNO& JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FNHEIDAAMNO&))((::PBYTE)hIl2Cpp + IADMCKDCDHD_OEFOOOLEMPP_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HHEBLNAJJCH(::KBEFOMGBODN* HBJOMBHDEDL, ::MoleMole::Battle::Entity* KCANGGKBBEF, ::System::UInt32 GPAIAELCOCO, ::System::UInt32 BDHKJPBDNDJ)
	{
		return ((::System::Void(*)(::PVOID, ::KBEFOMGBODN*, ::MoleMole::Battle::Entity*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + IADMCKDCDHD_HHEBLNAJJCH_OFFSET))(this, HBJOMBHDEDL, KCANGGKBBEF, GPAIAELCOCO, BDHKJPBDNDJ);
	}

	::System::Void LIHHAJCIPNO(::KBEFOMGBODN* IKAKBMHIMJE, ::MoleMole::Battle::Entity* KCANGGKBBEF)
	{
		return ((::System::Void(*)(::PVOID, ::KBEFOMGBODN*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_LIHHAJCIPNO_OFFSET))(this, IKAKBMHIMJE, KCANGGKBBEF);
	}

	static ::UnityEngine::Rigidbody* BFMAPFKHHJN(::UnityEngine::GameObject* JJMFEMADOOL, ::UnityEngine::Vector3 KGCLPJOEADI)
	{
		return ((::UnityEngine::Rigidbody*(*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IADMCKDCDHD_BFMAPFKHHJN_OFFSET))(JJMFEMADOOL, KGCLPJOEADI);
	}

	::System::Void OCPBHJHPLOF(::KBEFOMGBODN* IKAKBMHIMJE, ::MoleMole::Battle::Entity* KCANGGKBBEF)
	{
		return ((::System::Void(*)(::PVOID, ::KBEFOMGBODN*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_OCPBHJHPLOF_OFFSET))(this, IKAKBMHIMJE, KCANGGKBBEF);
	}

	::System::Void DJGJPKNOONA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_DJGJPKNOONA_OFFSET))(this);
	}

	::System::Boolean DOGJPHOMDBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_DOGJPHOMDBP_OFFSET))(this);
	}

	::System::Void KJBCIFMGOCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_KJBCIFMGOCL_OFFSET))(this);
	}

	::System::Boolean DILFKKKMILG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_DILFKKKMILG_OFFSET))(this);
	}

	::System::UInt16& NFEBJAIJFPD()
	{
		return ((::System::UInt16&(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_NFEBJAIJFPD_OFFSET))(this);
	}

	::System::Void GEJDAPNFMOA(::ENKFHPDPCBD* CKIBKCOOHPF, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::ENKFHPDPCBD*, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_GEJDAPNFMOA_OFFSET))(this, CKIBKCOOHPF, KALKEPJLGIN);
	}

	::System::Void DMFHPOFELKA(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::LLJPPKIGDCN* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::LLJPPKIGDCN*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void OOMDDFFKBLG(::MoleMole::Battle::Entity* KCANGGKBBEF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_OOMDDFFKBLG_OFFSET))(this, KCANGGKBBEF);
	}

	::System::Void MBJCFFHBAFE(::AHGIOPELDGJ& HHDKPPNCIGA)
	{
		return ((::System::Void(*)(::PVOID, ::AHGIOPELDGJ&))((::PBYTE)hIl2Cpp + IADMCKDCDHD_MBJCFFHBAFE_OFFSET))(this, HHDKPPNCIGA);
	}

	::System::Void BFLCEMDOCCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_BFLCEMDOCCD_OFFSET))(this);
	}

	::System::Void CGEGDAGNAGF(::ENKFHPDPCBD* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ENKFHPDPCBD*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_CGEGDAGNAGF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean HCLHFAOGFKM(::HJHDHIOGGAI* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_HCLHFAOGFKM_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void LHMKDPEHOIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADMCKDCDHD_LHMKDPEHOIA_OFFSET))(this);
	}

	::System::Void KMJPMILIDID(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IADMCKDCDHD_KMJPMILIDID_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GEMPMODEKBD(::KBEFOMGBODN* IKAKBMHIMJE, ::MoleMole::Battle::Entity* KCANGGKBBEF)
	{
		return ((::System::Void(*)(::PVOID, ::KBEFOMGBODN*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IADMCKDCDHD_GEMPMODEKBD_OFFSET))(this, IKAKBMHIMJE, KCANGGKBBEF);
	}

	::MoleMole::Battle::Entity* KBODGALLLMG(::UnityEngine::Vector3 DCJIHOCNMID, ::UnityEngine::Vector3 BCBLHIJLMNA, ::AHGIOPELDGJ& HHDKPPNCIGA, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* KALKEPJLGIN, ::System::UInt32 OMIFCNFPOFK, ::System::UInt32 HGELAHLIALL, ::System::UInt32 GPAIAELCOCO, ::System::UInt32 BDHKJPBDNDJ)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::AHGIOPELDGJ&, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + IADMCKDCDHD_KBODGALLLMG_OFFSET))(this, DCJIHOCNMID, BCBLHIJLMNA, HHDKPPNCIGA, KALKEPJLGIN, OMIFCNFPOFK, HGELAHLIALL, GPAIAELCOCO, BDHKJPBDNDJ);
	}
};
