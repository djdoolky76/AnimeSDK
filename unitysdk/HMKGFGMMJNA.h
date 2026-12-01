#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/MoleMole/Config/ConfigLevelResultPerforms_LoseButtonTrigger.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/Foundation/Unreal/Interval_1.h"
#include "unitysdk/MoleMole/Config/ConfigLevelResultPerforms_ConfigLevelResultPerformEffect.h"
#include "unitysdk/MoleMole/Config/ConfigLevelResultPerforms_LevelFailedCameraSequenceConfig.h"

class AEHKLMCJGBI;
class BBGBBECMGGA;
namespace Foundation { class FunctionalObject; }
namespace MoleMole { class MonoUIGameObjectNumber; }
namespace MoleMole { class UILevelGeneralFailedResultDialogPopWindowController; }
namespace MoleMole { class UILevelResultPageContext; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigLevelResultPerforms; }
namespace PipelineCamera { class CameraCommandSpawnSubModules; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }
namespace PipelineCamera::CameraSequence { class CoreDataBindingResolver; }
namespace PipelineCamera::CameraSequence { class CoreDataCollection; }
namespace PipelineCamera::SubModule { template <typename T> class CameraSequenceCollectionPlayer_1; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HMKGFGMMJNA_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x130610A0)
#define HMKGFGMMJNA_ACOHEGGIGLG_OFFSET UNITYSDK_OFFSET(0x1306B550)
#define HMKGFGMMJNA_AGMBLPFHNIL_OFFSET UNITYSDK_OFFSET(0x13066390)
#define HMKGFGMMJNA_AHKDDPFEENN_OFFSET UNITYSDK_OFFSET(0x1306A1A0)
#define HMKGFGMMJNA_AKMPCKJJAHD_OFFSET UNITYSDK_OFFSET(0x13061F00)
#define HMKGFGMMJNA_APIHCOENNMJ_OFFSET UNITYSDK_OFFSET(0x13068F60)
#define HMKGFGMMJNA_APKEKICEFGM_OFFSET UNITYSDK_OFFSET(0x130667D0)
#define HMKGFGMMJNA_BBCCIMJCHCH_OFFSET UNITYSDK_OFFSET(0x1306C430)
#define HMKGFGMMJNA_BFGCNHCNDDP_OFFSET UNITYSDK_OFFSET(0x13061370)
#define HMKGFGMMJNA_BMIHNIIKGEC_OFFSET UNITYSDK_OFFSET(0x1306BD20)
#define HMKGFGMMJNA_BPBIMNEOCBH_OFFSET UNITYSDK_OFFSET(0x13069010)
#define HMKGFGMMJNA_CAPPOFPLPPF_1_OFFSET UNITYSDK_OFFSET(0x1306BD30)
#define HMKGFGMMJNA_CAPPOFPLPPF_OFFSET UNITYSDK_OFFSET(0x1306D710)
#define HMKGFGMMJNA_CBEHFLNKOFF_OFFSET UNITYSDK_OFFSET(0x13065740)
#define HMKGFGMMJNA_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x1306DD80)
#define HMKGFGMMJNA_CHAJMPGBHLD_OFFSET UNITYSDK_OFFSET(0x13066300)
#define HMKGFGMMJNA_CHKFEDINOEC_OFFSET UNITYSDK_OFFSET(0x1306C7C0)
#define HMKGFGMMJNA_CIMHHHDCIHL_OFFSET UNITYSDK_OFFSET(0x13069BB0)
#define HMKGFGMMJNA_CKJADODPBDA_OFFSET UNITYSDK_OFFSET(0x130630F0)
#define HMKGFGMMJNA_CLOJJJKEBLP_OFFSET UNITYSDK_OFFSET(0x13066F40)
#define HMKGFGMMJNA_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x1306A4B0)
#define HMKGFGMMJNA_DECKIFHJAGP_OFFSET UNITYSDK_OFFSET(0x1306C2E0)
#define HMKGFGMMJNA_DHEGPJCHCHJ_OFFSET UNITYSDK_OFFSET(0x13065D50)
#define HMKGFGMMJNA_DHEKNPMJDGO_OFFSET UNITYSDK_OFFSET(0x13068630)
#define HMKGFGMMJNA_DIFIBPLHIGM_OFFSET UNITYSDK_OFFSET(0x1306C620)
#define HMKGFGMMJNA_DIOHBGMLEBF_OFFSET UNITYSDK_OFFSET(0x130653E0)
#define HMKGFGMMJNA_DNOMBFMNAEG_OFFSET UNITYSDK_OFFSET(0x13062D50)
#define HMKGFGMMJNA_EALJMCDIJOO_OFFSET UNITYSDK_OFFSET(0x1306C850)
#define HMKGFGMMJNA_EBICGIIILMK_OFFSET UNITYSDK_OFFSET(0x13061B30)
#define HMKGFGMMJNA_EBMANGDDCCI_OFFSET UNITYSDK_OFFSET(0x13065960)
#define HMKGFGMMJNA_EHFAAFFAKAG_OFFSET UNITYSDK_OFFSET(0x1306B120)
#define HMKGFGMMJNA_EHJBALJIDJH_OFFSET UNITYSDK_OFFSET(0x130658E0)
#define HMKGFGMMJNA_FEOGCFPKBEE_OFFSET UNITYSDK_OFFSET(0x13068C20)
#define HMKGFGMMJNA_FLBNMNINJNI_OFFSET UNITYSDK_OFFSET(0x1306B6E0)
#define HMKGFGMMJNA_GFAAAMLLIGL_OFFSET UNITYSDK_OFFSET(0x13062110)
#define HMKGFGMMJNA_GIBMFEMAIOL_OFFSET UNITYSDK_OFFSET(0x13068CA0)
#define HMKGFGMMJNA_HCECKGIICDP_OFFSET UNITYSDK_OFFSET(0x13063150)
#define HMKGFGMMJNA_HFLMHLEMNBK_OFFSET UNITYSDK_OFFSET(0x13062400)
#define HMKGFGMMJNA_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x13061CF0)
#define HMKGFGMMJNA_HHBAKEHKMJB_OFFSET UNITYSDK_OFFSET(0x1306A870)
#define HMKGFGMMJNA_HKNPKLCOOJB_OFFSET UNITYSDK_OFFSET(0x1306B7E0)
#define HMKGFGMMJNA_HLAGFBBGBJL_OFFSET UNITYSDK_OFFSET(0x13064ED0)
#define HMKGFGMMJNA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1306B5F0)
#define HMKGFGMMJNA_HNMKNKPECCB_OFFSET UNITYSDK_OFFSET(0x1306DD70)
#define HMKGFGMMJNA_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x13062EF0)
#define HMKGFGMMJNA_IHODPLCEHJG_OFFSET UNITYSDK_OFFSET(0x13069F20)
#define HMKGFGMMJNA_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x1306B560)
#define HMKGFGMMJNA_INCCGGJPMEB_OFFSET UNITYSDK_OFFSET(0x130675F0)
#define HMKGFGMMJNA_JAGEGPJDJIE_OFFSET UNITYSDK_OFFSET(0x13062F30)
#define HMKGFGMMJNA_JBOBCIPBFBL_OFFSET UNITYSDK_OFFSET(0x13068550)
#define HMKGFGMMJNA_JGJEPKJGKLG_OFFSET UNITYSDK_OFFSET(0x13061B80)
#define HMKGFGMMJNA_JGJOEBKHFDL_OFFSET UNITYSDK_OFFSET(0x13069680)
#define HMKGFGMMJNA_JMGNJEHNLIO_OFFSET UNITYSDK_OFFSET(0x130631C0)
#define HMKGFGMMJNA_KIGPMABMNBF_OFFSET UNITYSDK_OFFSET(0x13063A90)
#define HMKGFGMMJNA_KKBLJKJFLPE_OFFSET UNITYSDK_OFFSET(0x13064170)
#define HMKGFGMMJNA_LAHLIGBJBOO_OFFSET UNITYSDK_OFFSET(0x1306C3A0)
#define HMKGFGMMJNA_LGLEODJNPAL_OFFSET UNITYSDK_OFFSET(0x13064750)
#define HMKGFGMMJNA_LKKCMFOHNIA_OFFSET UNITYSDK_OFFSET(0x13069980)
#define HMKGFGMMJNA_LMJDMKPHDOB_OFFSET UNITYSDK_OFFSET(0x13061090)
#define HMKGFGMMJNA_LOFIBOIJKIP_OFFSET UNITYSDK_OFFSET(0x1306DE20)
#define HMKGFGMMJNA_MDAKDILANJP_OFFSET UNITYSDK_OFFSET(0x13066FF0)
#define HMKGFGMMJNA_MGPLILJONOB_OFFSET UNITYSDK_OFFSET(0x130690D0)
#define HMKGFGMMJNA_MHMDILNHFKH_OFFSET UNITYSDK_OFFSET(0x13068DD0)
#define HMKGFGMMJNA_MKPCOOCHDLA_OFFSET UNITYSDK_OFFSET(0x130662A0)
#define HMKGFGMMJNA_MMJNMJJMFHP_OFFSET UNITYSDK_OFFSET(0x1306B680)
#define HMKGFGMMJNA_MPIMLMPIBLI_OFFSET UNITYSDK_OFFSET(0x13064020)
#define HMKGFGMMJNA_MPJEFGGGKEG_OFFSET UNITYSDK_OFFSET(0x13064890)
#define HMKGFGMMJNA_NIEKIHDGFKG_OFFSET UNITYSDK_OFFSET(0x13069FE0)
#define HMKGFGMMJNA_OBMDFCNKHDF_OFFSET UNITYSDK_OFFSET(0x13061FC0)
#define HMKGFGMMJNA_OKELBJNEKFF_OFFSET UNITYSDK_OFFSET(0x1306B780)
#define HMKGFGMMJNA_OLNPAGCIFHE_OFFSET UNITYSDK_OFFSET(0x130660B0)
#define HMKGFGMMJNA_ONKHCJOBBHO_OFFSET UNITYSDK_OFFSET(0x13068FC0)
#define HMKGFGMMJNA_OOKOEEEFKMO_OFFSET UNITYSDK_OFFSET(0x13065200)
#define HMKGFGMMJNA_OPEOECLPCPI_OFFSET UNITYSDK_OFFSET(0x13065F50)
#define HMKGFGMMJNA_PHKCFHLEILF_OFFSET UNITYSDK_OFFSET(0x1306DE10)
#define HMKGFGMMJNA_PILMOKJBGEG_OFFSET UNITYSDK_OFFSET(0x1306A900)
#define HMKGFGMMJNA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13060EF0)
#define HMKGFGMMJNA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1306A7F0)
#define HMKGFGMMJNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1306A670)

inline static constexpr unsigned int HMKGFGMMJNA_TypeDefinitionIndex = 59139;

class HMKGFGMMJNA
{
public:
	static ::Foundation::Unreal::FName* StaticGet_KHMIEPEHOJL()
	{
		return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(HMKGFGMMJNA_TypeDefinitionIndex)->GetStaticField(0xD870);
	}
	static ::Foundation::Unreal::FName* StaticGet_GNJFLOEDALN()
	{
		return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(HMKGFGMMJNA_TypeDefinitionIndex)->GetStaticField(0xD878);
	}
	// static const ::System::String* BFNMPLNGDJG; // 0x0
	// static const ::System::String* CEDJOGNBILC; // 0x0
	// static const ::System::String* KBALOJPJLIJ; // 0x0
	// static const ::System::String* HFFCNNOEFLP; // 0x0
	// static const ::System::String* NCMJLNDDBII; // 0x0
	// static const ::System::String* DFANACNMPIN; // 0x0
	// static const ::System::String* OLOCBFDCHGJ; // 0x0
	// static const ::System::String* KMNOJHJNKIM; // 0x0
	::MoleMole::MonoUIGameObjectNumber* FHLFPAFLKHH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* ANFKENNJIEA; // 0x28
	::MoleMole::UILevelResultPageContext* PPDENBOGBKC; // 0x30
	::MoleMole::UILevelGeneralFailedResultDialogPopWindowController* NBDHPBMOGEC; // 0x38
	::PipelineCamera::SubModule::CameraSequenceCollectionPlayer_1<::PipelineCamera::WorldBasicCameraData>* MOFHJDFLLAK; // 0x40
	::System::Action* DFDIFIHOIMO; // 0x48
	::BBGBBECMGGA* LPNFBDDILJC; // 0x50
	::Foundation::FunctionalObject* PBKGJJLHHDL; // 0x58
	::MoleMole::EntityHandle NPAPEJINPBK; // 0x60
	::System::Collections::Generic::List_1<::System::Object*>* CBOLGBGFNDG; // 0x70
	::System::Single GHBAIHAOMNM; // 0x78
	::Foundation::Coroutine::CoroutineHandle AIFBIBCAGMG; // 0x7C
	::System::Single NNBDHJNGGNF; // 0x80
	::System::Single FCOCBHLLPIA; // 0x84
	::System::Boolean NANAKFAHFMJ; // 0x88
	::System::Boolean KFGDNBKCILJ; // 0x89
	::System::Boolean KDFHMNLCCEO; // 0x8A
	::System::Boolean PGNPJCOEJPA; // 0x8B
	::System::Int32 KIDBENCBNED; // 0x8C
	::MoleMole::Config::ConfigLevelResultPerforms_LoseButtonTrigger BNPEJJKIOLL; // 0x90
	::System::Boolean _AFOICINHMBN_k__BackingField; // 0x94
	::System::Boolean CFMEAKEFNGB; // 0x95
	::System::Boolean EGAJDIDFMNE; // 0x96
	::System::Byte _padding0[0x1];
	::System::Single DEJNMEAAOGH; // 0x98
	::System::Int32 ELCAFPDJELF; // 0x9C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMKGFGMMJNA__CCTOR_OFFSET))();
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Boolean LMJDMKPHDOB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_LMJDMKPHDOB_OFFSET))(this);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void EBICGIIILMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_EBICGIIILMK_OFFSET))(this);
	}

	::System::Void JGJEPKJGKLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_JGJEPKJGKLG_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_HGIHKAMDCAO_OFFSET))(this);
	}

	::System::Void DNOMBFMNAEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_DNOMBFMNAEG_OFFSET))(this);
	}

	::System::Void KIGPMABMNBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_KIGPMABMNBF_OFFSET))(this);
	}

	::System::Void MPJEFGGGKEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_MPJEFGGGKEG_OFFSET))(this);
	}

	::System::Void CBEHFLNKOFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_CBEHFLNKOFF_OFFSET))(this);
	}

	::System::Void EBMANGDDCCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_EBMANGDDCCI_OFFSET))(this);
	}

	::MoleMole::UILevelGeneralFailedResultDialogPopWindowController* OPEOECLPCPI(::MoleMole::UILevelResultPageContext* MHKPLDIFIEE, ::AEHKLMCJGBI* DFAEJKIBHIJ)
	{
		return ((::MoleMole::UILevelGeneralFailedResultDialogPopWindowController*(*)(::PVOID, ::MoleMole::UILevelResultPageContext*, ::AEHKLMCJGBI*))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_OPEOECLPCPI_OFFSET))(this, MHKPLDIFIEE, DFAEJKIBHIJ);
	}

	::System::Void OLNPAGCIFHE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_OLNPAGCIFHE_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void MKPCOOCHDLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_MKPCOOCHDLA_OFFSET))(this);
	}

	::System::Void CHAJMPGBHLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_CHAJMPGBHLD_OFFSET))(this);
	}

	::System::Void APKEKICEFGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_APKEKICEFGM_OFFSET))(this);
	}

	::System::Void INCCGGJPMEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_INCCGGJPMEB_OFFSET))(this);
	}

	::Foundation::Unreal::Interval_1<::System::Single> JBOBCIPBFBL()
	{
		return ((::Foundation::Unreal::Interval_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_JBOBCIPBFBL_OFFSET))(this);
	}

	::System::Void DHEKNPMJDGO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_DHEKNPMJDGO_OFFSET))(this);
	}

	::System::Void GIBMFEMAIOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_GIBMFEMAIOL_OFFSET))(this);
	}

	::System::Void ONKHCJOBBHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_ONKHCJOBBHO_OFFSET))(this);
	}

	::System::Void BPBIMNEOCBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_BPBIMNEOCBH_OFFSET))(this);
	}

	::System::Void MGPLILJONOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_MGPLILJONOB_OFFSET))(this);
	}

	::System::Void LKKCMFOHNIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_LKKCMFOHNIA_OFFSET))(this);
	}

	::System::Void CIMHHHDCIHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_CIMHHHDCIHL_OFFSET))(this);
	}

	::System::Void NIEKIHDGFKG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_NIEKIHDGFKG_OFFSET))(this);
	}

	::System::Void AHKDDPFEENN(::System::Boolean FACFFLGCBOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_AHKDDPFEENN_OFFSET))(this, FACFFLGCBOD);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void HHBAKEHKMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_HHBAKEHKMJB_OFFSET))(this);
	}

	static ::PipelineCamera::WorldBasicCameraData PILMOKJBGEG(::PipelineCamera::WorldBasicCameraData& EKMFHPHGGOO, ::System::Single HIHFMMIPANN, ::System::Single NPCDPNDJNIP)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PipelineCamera::WorldBasicCameraData&, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_PILMOKJBGEG_OFFSET))(EKMFHPHGGOO, HIHFMMIPANN, NPCDPNDJNIP);
	}

	::System::Void ACOHEGGIGLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_ACOHEGGIGLG_OFFSET))(this);
	}

	::System::Void HFLMHLEMNBK(::System::Boolean KBCEGGCLPDG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_HFLMHLEMNBK_OFFSET))(this, KBCEGGCLPDG);
	}

	::System::Void JAGEGPJDJIE(::Il2CppArray<::System::Object*>* HHDCDDDGOMN)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_JAGEGPJDJIE_OFFSET))(this, HHDCDDDGOMN);
	}

	::MoleMole::Config::ConfigLevelResultPerforms_LevelFailedCameraSequenceConfig CLOJJJKEBLP()
	{
		return ((::MoleMole::Config::ConfigLevelResultPerforms_LevelFailedCameraSequenceConfig(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_CLOJJJKEBLP_OFFSET))(this);
	}

	::System::Void INACFCFOCIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_INACFCFOCIB_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void MMJNMJJMFHP(::Il2CppArray<::System::Object*>* BBPFCMDBKAH)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_MMJNMJJMFHP_OFFSET))(this, BBPFCMDBKAH);
	}

	::System::Void MDAKDILANJP(::PipelineCamera::CameraSequence::CoreDataCollection* LCDJGKMCPIG, ::PipelineCamera::CameraSequence::CoreDataBindingResolver* PBGNOEFJJEH, ::MoleMole::Config::ConfigLevelResultPerforms_LevelFailedCameraSequenceConfig ECDAACBNMHD, ::PipelineCamera::CameraCommandSpawnSubModules*& HGBKMNBENFF, ::PipelineCamera::CameraCommandUnSpawnSubModules*& NELFMEABEPK)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CoreDataCollection*, ::PipelineCamera::CameraSequence::CoreDataBindingResolver*, ::MoleMole::Config::ConfigLevelResultPerforms_LevelFailedCameraSequenceConfig, ::PipelineCamera::CameraCommandSpawnSubModules*&, ::PipelineCamera::CameraCommandUnSpawnSubModules*&))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_MDAKDILANJP_OFFSET))(this, LCDJGKMCPIG, PBGNOEFJJEH, ECDAACBNMHD, HGBKMNBENFF, NELFMEABEPK);
	}

	::System::Void JGJOEBKHFDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_JGJOEBKHFDL_OFFSET))(this);
	}

	::System::Void FLBNMNINJNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_FLBNMNINJNI_OFFSET))(this);
	}

	::System::Void OKELBJNEKFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_OKELBJNEKFF_OFFSET))(this);
	}

	::System::Void HKNPKLCOOJB(::MoleMole::EntityHandle OKPDOLFIKGD, ::MoleMole::Config::ConfigLevelResultPerforms_LoseButtonTrigger JGJDPGGLEJG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::Config::ConfigLevelResultPerforms_LoseButtonTrigger))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_HKNPKLCOOJB_OFFSET))(this, OKPDOLFIKGD, JGJDPGGLEJG);
	}

	::System::Boolean BMIHNIIKGEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_BMIHNIIKGEC_OFFSET))(this);
	}

	::System::Void AGMBLPFHNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_AGMBLPFHNIL_OFFSET))(this);
	}

	::System::Void OOKOEEEFKMO(::System::Collections::Generic::List_1<::System::Object*>* JHOKKGDHDGG, ::System::Boolean HHIIHJIIINB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_OOKOEEEFKMO_OFFSET))(this, JHOKKGDHDGG, HHIIHJIIINB);
	}

	::System::Void LGLEODJNPAL(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_LGLEODJNPAL_OFFSET))(this, GKLLGGAELNG, HFNJIODCBFM);
	}

	::System::Void MHMDILNHFKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_MHMDILNHFKH_OFFSET))(this);
	}

	::System::Void JMGNJEHNLIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_JMGNJEHNLIO_OFFSET))(this);
	}

	::System::Void LAHLIGBJBOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_LAHLIGBJBOO_OFFSET))(this);
	}

	::System::Boolean DHEGPJCHCHJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_DHEGPJCHCHJ_OFFSET))(this);
	}

	::System::Void BBCCIMJCHCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_BBCCIMJCHCH_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* EHJBALJIDJH()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_EHJBALJIDJH_OFFSET))(this);
	}

	::System::Void DIFIBPLHIGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_DIFIBPLHIGM_OFFSET))(this);
	}

	::System::Void CHKFEDINOEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_CHKFEDINOEC_OFFSET))(this);
	}

	static ::System::Boolean EHFAAFFAKAG(::PipelineCamera::WorldBasicCameraData& EKMFHPHGGOO)
	{
		return ((::System::Boolean(*)(::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_EHFAAFFAKAG_OFFSET))(EKMFHPHGGOO);
	}

	::System::Void MPIMLMPIBLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_MPIMLMPIBLI_OFFSET))(this);
	}

	::System::Void AKMPCKJJAHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_AKMPCKJJAHD_OFFSET))(this);
	}

	::System::Void HCECKGIICDP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_HCECKGIICDP_OFFSET))(this);
	}

	::System::Void OBMDFCNKHDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_OBMDFCNKHDF_OFFSET))(this);
	}

	::System::Void EALJMCDIJOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_EALJMCDIJOO_OFFSET))(this);
	}

	::System::Void BFGCNHCNDDP(::MoleMole::Config::ConfigLevelResultPerforms_LoseButtonTrigger JGJDPGGLEJG, ::System::Int32 IOAEFBGFHFA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigLevelResultPerforms_LoseButtonTrigger, ::System::Int32))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_BFGCNHCNDDP_OFFSET))(this, JGJDPGGLEJG, IOAEFBGFHFA);
	}

	::System::Void KKBLJKJFLPE(::MoleMole::Battle::Entity* BOFIKMGHDHJ, ::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_KKBLJKJFLPE_OFFSET))(this, BOFIKMGHDHJ, HFNJIODCBFM);
	}

	::System::Boolean CAPPOFPLPPF(::MoleMole::Config::ConfigLevelResultPerforms_ConfigLevelResultPerformEffect AENKGJDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigLevelResultPerforms_ConfigLevelResultPerformEffect))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_CAPPOFPLPPF_OFFSET))(this, AENKGJDGGCL);
	}

	::System::Void HNMKNKPECCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_HNMKNKPECCB_OFFSET))(this);
	}

	::System::Void GFAAAMLLIGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_GFAAAMLLIGL_OFFSET))(this);
	}

	::MoleMole::Config::ConfigLevelResultPerforms* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigLevelResultPerforms*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_IDKBAMGJFAL_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void PHKCFHLEILF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_PHKCFHLEILF_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void LOFIBOIJKIP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMKGFGMMJNA_LOFIBOIJKIP_OFFSET))();
	}

	::System::Void IHODPLCEHJG(::System::Single IBMNKLCLJCJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_IHODPLCEHJG_OFFSET))(this, IBMNKLCLJCJ);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* FEOGCFPKBEE()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_FEOGCFPKBEE_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid APIHCOENNMJ()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_APIHCOENNMJ_OFFSET))(this);
	}

	::System::Void CAPPOFPLPPF_1(::System::String* HFBEFKKIPJA, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_CAPPOFPLPPF_1_OFFSET))(this, HFBEFKKIPJA, MKBNOGBFFMD);
	}

	::System::Void CKJADODPBDA(::Il2CppArray<::System::Object*>* BBPFCMDBKAH)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_CKJADODPBDA_OFFSET))(this, BBPFCMDBKAH);
	}

	::System::Void HLAGFBBGBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_HLAGFBBGBJL_OFFSET))(this);
	}

	::System::Void DIOHBGMLEBF(::Il2CppArray<::System::Object*>* HHDCDDDGOMN)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_DIOHBGMLEBF_OFFSET))(this, HHDCDDDGOMN);
	}

	::System::Void DECKIFHJAGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_DECKIFHJAGP_OFFSET))(this);
	}
};
