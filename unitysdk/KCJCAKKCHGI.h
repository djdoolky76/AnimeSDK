#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/NapPlatform.h"
#include "unitysdk/LHIOHMJMAMH.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectMisc_EntityCreate.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectMisc_ZKReward.h"
#include "unitysdk/MoleMole/EMaterialModifierPerformanceLevel.h"
#include "unitysdk/MoleMole/FrameRateInterpolateType.h"
#include "unitysdk/MoleMole/GraphicSettingProfileType.h"
#include "unitysdk/MoleMole/InLevelNPCCrowdLevel.h"
#include "unitysdk/MoleMole/PCFrameGenType.h"
#include "unitysdk/MoleMole/PCSuperResolutionType.h"
#include "unitysdk/MoleMole/PerformanceSettingProfile_ENPCOmitLevel.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/AntialiasingMode.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/ENapGIQuality.h"

class ENBMKANDONG;
class KMPACFLKCAF;
class LMLIBLPOPOJ;
class MNADDHKKAMI;
namespace MoleMole { class DeviceSettingConfig; }
namespace MoleMole { class DeviceSettingProfile; }
namespace MoleMole { class GeneralGraphicQualityProfileContext; }
namespace MoleMole { class GraphicSettingProfileBase; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DevicePerformanceConfig; }
namespace MoleMole::Config { class EffectPatternInfoConfig_PatternInfoItem; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PPOCHLDMDFA_1;

#define KCJCAKKCHGI_ADNCBHMGKIB_OFFSET UNITYSDK_OFFSET(0x1812D5F0)
#define KCJCAKKCHGI_AEKNKCNONBC_OFFSET UNITYSDK_OFFSET(0x1812A290)
#define KCJCAKKCHGI_AGEAEBJKDKB_OFFSET UNITYSDK_OFFSET(0x1812CA60)
#define KCJCAKKCHGI_BELMDBFBCFB_OFFSET UNITYSDK_OFFSET(0x1812BE40)
#define KCJCAKKCHGI_BFDJBACDFBA_OFFSET UNITYSDK_OFFSET(0x1812F630)
#define KCJCAKKCHGI_BFPMICLCDLD_OFFSET UNITYSDK_OFFSET(0x181304A0)
#define KCJCAKKCHGI_BGLKIOJCCLL_OFFSET UNITYSDK_OFFSET(0x1812DB40)
#define KCJCAKKCHGI_BLNDGHGPHMM_OFFSET UNITYSDK_OFFSET(0x1812AD60)
#define KCJCAKKCHGI_BOCKNFNDOLJ_OFFSET UNITYSDK_OFFSET(0x1812A350)
#define KCJCAKKCHGI_BOOKEMEGAML_OFFSET UNITYSDK_OFFSET(0x1812BDC0)
#define KCJCAKKCHGI_CAMFHHFEBMI_OFFSET UNITYSDK_OFFSET(0x1812B1E0)
#define KCJCAKKCHGI_CANEFEPNGJJ_OFFSET UNITYSDK_OFFSET(0x1812ADB0)
#define KCJCAKKCHGI_CCEHCNAFCAL_OFFSET UNITYSDK_OFFSET(0x1812BDB0)
#define KCJCAKKCHGI_CEIFHEJIDIG_OFFSET UNITYSDK_OFFSET(0x1812E6B0)
#define KCJCAKKCHGI_CHBFPFLJDOK_OFFSET UNITYSDK_OFFSET(0x1812E600)
#define KCJCAKKCHGI_CHECDEABMPM_OFFSET UNITYSDK_OFFSET(0x1812B7C0)
#define KCJCAKKCHGI_CIBFFJGKANG_OFFSET UNITYSDK_OFFSET(0x1812E610)
#define KCJCAKKCHGI_CIBKCMDGKNB_OFFSET UNITYSDK_OFFSET(0x1812C700)
#define KCJCAKKCHGI_CIMIJLJLAMH_OFFSET UNITYSDK_OFFSET(0x181300A0)
#define KCJCAKKCHGI_DBDCEKGCOFK_OFFSET UNITYSDK_OFFSET(0x1812DAC0)
#define KCJCAKKCHGI_DHJPJFKIDMG_OFFSET UNITYSDK_OFFSET(0x1812B990)
#define KCJCAKKCHGI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18129660)
#define KCJCAKKCHGI_DLOAAEMMHJJ_OFFSET UNITYSDK_OFFSET(0x1812B380)
#define KCJCAKKCHGI_DNGJBIFJHNM_OFFSET UNITYSDK_OFFSET(0x18130630)
#define KCJCAKKCHGI_DOOLCDMNBMD_OFFSET UNITYSDK_OFFSET(0x1812BFE0)
#define KCJCAKKCHGI_DPKDGFODEPD_OFFSET UNITYSDK_OFFSET(0x1812B000)
#define KCJCAKKCHGI_EBPAHPAHMJJ_OFFSET UNITYSDK_OFFSET(0x1812EFE0)
#define KCJCAKKCHGI_ENONKEMILAF_OFFSET UNITYSDK_OFFSET(0x1812BAA0)
#define KCJCAKKCHGI_FEMJOIDJCIC_OFFSET UNITYSDK_OFFSET(0x1812EB70)
#define KCJCAKKCHGI_FHKFMJDBHOM_OFFSET UNITYSDK_OFFSET(0x1812A170)
#define KCJCAKKCHGI_FIFFPCHOEHB_OFFSET UNITYSDK_OFFSET(0x1812F6D0)
#define KCJCAKKCHGI_FIIJNLLPAPD_OFFSET UNITYSDK_OFFSET(0x1812BB50)
#define KCJCAKKCHGI_FJKKAELOCAN_OFFSET UNITYSDK_OFFSET(0x1812F070)
#define KCJCAKKCHGI_FNHDPCLIPBD_OFFSET UNITYSDK_OFFSET(0x1812EBC0)
#define KCJCAKKCHGI_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x18129720)
#define KCJCAKKCHGI_FPBBJFKBFMI_OFFSET UNITYSDK_OFFSET(0x18130720)
#define KCJCAKKCHGI_GALFNNFHGKM_OFFSET UNITYSDK_OFFSET(0x18129800)
#define KCJCAKKCHGI_GEHPBFJNMAN_OFFSET UNITYSDK_OFFSET(0x1812B8D0)
#define KCJCAKKCHGI_GFPEBDKGMMN_OFFSET UNITYSDK_OFFSET(0x1812B4A0)
#define KCJCAKKCHGI_HFDCIKCKJPI_OFFSET UNITYSDK_OFFSET(0x1812D4B0)
#define KCJCAKKCHGI_IBGCCMPFNED_OFFSET UNITYSDK_OFFSET(0x1812A930)
#define KCJCAKKCHGI_ICKHHEHEEIB_OFFSET UNITYSDK_OFFSET(0x1812E700)
#define KCJCAKKCHGI_IHJLBELFAJC_OFFSET UNITYSDK_OFFSET(0x1812E710)
#define KCJCAKKCHGI_INJPCCGPJHC_OFFSET UNITYSDK_OFFSET(0x1812A220)
#define KCJCAKKCHGI_IOHEMMOONDH_OFFSET UNITYSDK_OFFSET(0x1812ACE0)
#define KCJCAKKCHGI_JAMLDOOIHGI_OFFSET UNITYSDK_OFFSET(0x181303B0)
#define KCJCAKKCHGI_JDEJGCHDGKL_OFFSET UNITYSDK_OFFSET(0x1812BF30)
#define KCJCAKKCHGI_JLAMNJLHHPM_OFFSET UNITYSDK_OFFSET(0x1812B240)
#define KCJCAKKCHGI_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1812C040)
#define KCJCAKKCHGI_KCAOCEGIOGD_OFFSET UNITYSDK_OFFSET(0x1812B2C0)
#define KCJCAKKCHGI_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x18129760)
#define KCJCAKKCHGI_KJGABGBBGAJ_OFFSET UNITYSDK_OFFSET(0x18130010)
#define KCJCAKKCHGI_KJNPIGBDBIJ_OFFSET UNITYSDK_OFFSET(0x18129420)
#define KCJCAKKCHGI_KMBGCHDBEJH_OFFSET UNITYSDK_OFFSET(0x1812B3E0)
#define KCJCAKKCHGI_KNIDAENPMME_OFFSET UNITYSDK_OFFSET(0x1812CB80)
#define KCJCAKKCHGI_KPCMNGHBKGM_OFFSET UNITYSDK_OFFSET(0x18129C90)
#define KCJCAKKCHGI_LDHNFMONGID_OFFSET UNITYSDK_OFFSET(0x1812A4D0)
#define KCJCAKKCHGI_LKJPEJBKAPH_OFFSET UNITYSDK_OFFSET(0x18129D40)
#define KCJCAKKCHGI_LMMHLEBDGPB_OFFSET UNITYSDK_OFFSET(0x1812BB00)
#define KCJCAKKCHGI_LOFPNBNPBJK_OFFSET UNITYSDK_OFFSET(0x1812AC90)
#define KCJCAKKCHGI_MCCIAHFADKP_OFFSET UNITYSDK_OFFSET(0x181306A0)
#define KCJCAKKCHGI_MDGCFFKENLH_OFFSET UNITYSDK_OFFSET(0x1812F470)
#define KCJCAKKCHGI_MGBDLIEGPBJ_OFFSET UNITYSDK_OFFSET(0x1812B250)
#define KCJCAKKCHGI_MLDMBGJEEBK_OFFSET UNITYSDK_OFFSET(0x1812CED0)
#define KCJCAKKCHGI_NCCBMMGBCGF_OFFSET UNITYSDK_OFFSET(0x1812D600)
#define KCJCAKKCHGI_NPEFIEEGFFO_OFFSET UNITYSDK_OFFSET(0x1812C100)
#define KCJCAKKCHGI_NPJGBAJCCHI_OFFSET UNITYSDK_OFFSET(0x1812D400)
#define KCJCAKKCHGI_ODIDAGBIDHC_OFFSET UNITYSDK_OFFSET(0x18130420)
#define KCJCAKKCHGI_OIGFOFGKELO_OFFSET UNITYSDK_OFFSET(0x1812CB30)
#define KCJCAKKCHGI_OINIBOBNCOP_OFFSET UNITYSDK_OFFSET(0x1812B860)
#define KCJCAKKCHGI_OJOADPKONBM_OFFSET UNITYSDK_OFFSET(0x1812DB30)
#define KCJCAKKCHGI_ONCREATE_OFFSET UNITYSDK_OFFSET(0x18129020)
#define KCJCAKKCHGI_PHKAABOHFND_OFFSET UNITYSDK_OFFSET(0x18129250)
#define KCJCAKKCHGI_PHPPOPNOGAB_OFFSET UNITYSDK_OFFSET(0x1812A100)
#define KCJCAKKCHGI_PJDAGPAAHKG_OFFSET UNITYSDK_OFFSET(0x18129E00)
#define KCJCAKKCHGI__CCTOR_OFFSET UNITYSDK_OFFSET(0x181297E0)
#define KCJCAKKCHGI__CTOR_OFFSET UNITYSDK_OFFSET(0x181297A0)

inline static constexpr unsigned int KCJCAKKCHGI_TypeDefinitionIndex = 95595;

class KCJCAKKCHGI
{
public:
	static ::System::Boolean* StaticGet_PPMIGAFFAGH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KCJCAKKCHGI_TypeDefinitionIndex)->GetStaticField(0xF070);
	}
	static ::System::Boolean* StaticGet_AOFLBAKDODF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KCJCAKKCHGI_TypeDefinitionIndex)->GetStaticField(0xF071);
	}
	static ::System::Boolean* StaticGet_KBIJKABAEEL()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KCJCAKKCHGI_TypeDefinitionIndex)->GetStaticField(0xF072);
	}
	static ::System::Boolean* StaticGet_GKEPIHCLMAF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KCJCAKKCHGI_TypeDefinitionIndex)->GetStaticField(0xF073);
	}
	static ::System::Boolean* StaticGet_HLCIKNLJMKP()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KCJCAKKCHGI_TypeDefinitionIndex)->GetStaticField(0xF074);
	}
	static ::System::Boolean* StaticGet_HAJJPCAPOIL()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KCJCAKKCHGI_TypeDefinitionIndex)->GetStaticField(0xF075);
	}
	::LMLIBLPOPOJ* JDLFCGKDACM; // 0x10
	::MoleMole::DeviceSettingProfile* AMCLMKMIMAB; // 0x18
	::PPOCHLDMDFA_1<::UnityEngine::NAPRenderPipeline0::AntialiasingMode>* CDGCBIEFILM; // 0x20
	::System::Collections::Generic::List_1<::ENBMKANDONG*>* OIOIKAAPBMJ; // 0x28
	::PPOCHLDMDFA_1<::UnityEngine::NAPRenderPipeline0::ENapGIQuality>* MNLKIALPNAO; // 0x30
	::PPOCHLDMDFA_1<::System::Boolean>* KMMNMCIECOM; // 0x38
	::MoleMole::Config::ConfigViewObjectMisc_EntityCreate BEFBKPJPKIG; // 0x40
	::PPOCHLDMDFA_1<::System::Int32>* FFPOBDKHFPE; // 0x60
	::System::Collections::Generic::Dictionary_2<::MoleMole::GraphicSettingProfileType, ::KMPACFLKCAF*>* AGEJEPNCLHK; // 0x68
	::MNADDHKKAMI* MLIMJLNGJKO; // 0x70
	::PPOCHLDMDFA_1<::System::ValueTuple_2<::System::Single, ::System::Single>>* ICHANAGGCCA; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::GeneralGraphicQualityProfileContext*>* KCKCNHBEAOC; // 0x80
	::System::Boolean NOMJIMFPBNN; // 0x88
	::System::Boolean EDHBHCHBCLE; // 0x89
	::System::Boolean _EMCEMCKMNCC_k__BackingField; // 0x8A
	::System::Boolean NIPDIHLIFIP; // 0x8B
	::System::Boolean IGIANEACMEK; // 0x8C
	::System::Boolean IGGDKFODEFI; // 0x8D
	::System::Boolean FKFIAKAOPJL; // 0x8E
	::System::Byte _padding0[0x1];
	::MoleMole::PerformanceSettingProfile_ENPCOmitLevel FMGMCCODLJA; // 0x90
	::System::Int32 DCLCJMOELIB; // 0x94
	::MoleMole::InLevelNPCCrowdLevel KCLCPBKHGCG; // 0x98
	::LHIOHMJMAMH EBGKJHNFJIE; // 0x9C
	::MoleMole::PCSuperResolutionType LOKJOIBAANE; // 0xA0
	::System::Single NIDNANGBGOJ; // 0xA4
	::MoleMole::Config::ConfigViewObjectMisc_ZKReward PJOIOFHLCMA; // 0xA8
	::System::Single PBIBIADNMFC; // 0xB4
	::System::Single OOOPNNHEOJB; // 0xB8
	::System::Single PPBFHMEAOIH; // 0xBC
	::MoleMole::PCFrameGenType OPPOFMLMKLJ; // 0xC0
	::MoleMole::FrameRateInterpolateType NINHNCNEPAB; // 0xC4
	::MoleMole::EMaterialModifierPerformanceLevel HLCENPECDCN; // 0xC8
	::System::Byte _padding1[0x4];
	::System::Int64 _ODEEFKMBEHH_k__BackingField; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCJCAKKCHGI__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_DISPOSE_OFFSET))(this);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Boolean GALFNNFHGKM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_GALFNNFHGKM_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void KPCMNGHBKGM(::System::String* GDNBCIDDGGF, ::UnityEngine::NAPRenderPipeline0::AntialiasingMode GEBJDMEGELD, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::NAPRenderPipeline0::AntialiasingMode, ::System::Int32))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_KPCMNGHBKGM_OFFSET))(this, GDNBCIDDGGF, GEBJDMEGELD, IBCFHHIGMCB);
	}

	::System::Void PJDAGPAAHKG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_PJDAGPAAHKG_OFFSET))(this);
	}

	::System::Void INJPCCGPJHC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_INJPCCGPJHC_OFFSET))(this);
	}

	::PPOCHLDMDFA_1<::System::ValueTuple_2<::System::Single, ::System::Single>>* AEKNKCNONBC()
	{
		return ((::PPOCHLDMDFA_1<::System::ValueTuple_2<::System::Single, ::System::Single>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_AEKNKCNONBC_OFFSET))(this);
	}

	::System::Void BOCKNFNDOLJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_BOCKNFNDOLJ_OFFSET))(this);
	}

	::System::Boolean LDHNFMONGID(::System::String* DLDIJMHBMAB, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_LDHNFMONGID_OFFSET))(this, DLDIJMHBMAB, GKLLGGAELNG);
	}

	::System::Single LOFPNBNPBJK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_LOFPNBNPBJK_OFFSET))(this);
	}

	::System::Void IOHEMMOONDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_IOHEMMOONDH_OFFSET))(this);
	}

	::System::Boolean CANEFEPNGJJ(::System::String* JGPKLHGJJIG, ::MoleMole::GraphicSettingProfileType KELDFOCKBAO, ::System::String*& BIGKLJPKAKL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::GraphicSettingProfileType, ::System::String*&))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_CANEFEPNGJJ_OFFSET))(this, JGPKLHGJJIG, KELDFOCKBAO, BIGKLJPKAKL);
	}

	::System::Void DPKDGFODEPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_DPKDGFODEPD_OFFSET))(this);
	}

	::LMLIBLPOPOJ* JLAMNJLHHPM()
	{
		return ((::LMLIBLPOPOJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_JLAMNJLHHPM_OFFSET))(this);
	}

	::System::Void PHKAABOHFND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_PHKAABOHFND_OFFSET))(this);
	}

	::System::Void MGBDLIEGPBJ(::System::String* GDNBCIDDGGF, ::System::Boolean GAKILAAIDOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_MGBDLIEGPBJ_OFFSET))(this, GDNBCIDDGGF, GAKILAAIDOL);
	}

	::UnityEngine::NAPRenderPipeline0::ENapGIQuality DLOAAEMMHJJ()
	{
		return ((::UnityEngine::NAPRenderPipeline0::ENapGIQuality(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_DLOAAEMMHJJ_OFFSET))(this);
	}

	::System::Boolean GFPEBDKGMMN(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_GFPEBDKGMMN_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void CHECDEABMPM(::System::Single IDCEPKBIPEG, ::System::Single PNIMPMNMFEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_CHECDEABMPM_OFFSET))(this, IDCEPKBIPEG, PNIMPMNMFEE);
	}

	::System::Void OINIBOBNCOP(::System::Int32 GCCDKDEBJLP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_OINIBOBNCOP_OFFSET))(this, GCCDKDEBJLP);
	}

	::System::Void PHPPOPNOGAB(::System::String* GDNBCIDDGGF, ::System::Boolean GAKILAAIDOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_PHPPOPNOGAB_OFFSET))(this, GDNBCIDDGGF, GAKILAAIDOL);
	}

	::System::Boolean DHJPJFKIDMG(::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem* MJLOOILLCOG, ::System::Byte AFIGEKDGGDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*, ::System::Byte))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_DHJPJFKIDMG_OFFSET))(this, MJLOOILLCOG, AFIGEKDGGDN);
	}

	::System::Single LMMHLEBDGPB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_LMMHLEBDGPB_OFFSET))(this);
	}

	::System::Boolean FIIJNLLPAPD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_FIIJNLLPAPD_OFFSET))(this, GKLLGGAELNG);
	}

	::MNADDHKKAMI* CCEHCNAFCAL()
	{
		return ((::MNADDHKKAMI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_CCEHCNAFCAL_OFFSET))(this);
	}

	::System::Void BOOKEMEGAML(::MoleMole::GraphicSettingProfileType KELDFOCKBAO, ::System::String* GJAIDBBKNBF, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GraphicSettingProfileType, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_BOOKEMEGAML_OFFSET))(this, KELDFOCKBAO, GJAIDBBKNBF, HAKPBJOIAOC);
	}

	::System::String* JDEJGCHDGKL(::MoleMole::GraphicSettingProfileType KELDFOCKBAO)
	{
		return ((::System::String*(*)(::PVOID, ::MoleMole::GraphicSettingProfileType))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_JDEJGCHDGKL_OFFSET))(this, KELDFOCKBAO);
	}

	::System::Void KBMCCJFGBFI(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_KBMCCJFGBFI_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void AGEAEBJKDKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_AGEAEBJKDKB_OFFSET))(this);
	}

	::System::Boolean KNIDAENPMME(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean HGNAAICEDJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_KNIDAENPMME_OFFSET))(this, GKLLGGAELNG, HGNAAICEDJD);
	}

	::System::Void MLDMBGJEEBK(::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::GeneralGraphicQualityProfileContext*>* KMDCEKGFMFL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::GeneralGraphicQualityProfileContext*>*))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_MLDMBGJEEBK_OFFSET))(this, KMDCEKGFMFL);
	}

	::System::Void NPJGBAJCCHI(::System::String* GDNBCIDDGGF, ::UnityEngine::NAPRenderPipeline0::ENapGIQuality ODEBHHDLGHF, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::NAPRenderPipeline0::ENapGIQuality, ::System::Int32))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_NPJGBAJCCHI_OFFSET))(this, GDNBCIDDGGF, ODEBHHDLGHF, IBCFHHIGMCB);
	}

	::System::Boolean HFDCIKCKJPI(::MoleMole::GraphicSettingProfileBase* IOEADNCNIDD)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::GraphicSettingProfileBase*))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_HFDCIKCKJPI_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Boolean ADNCBHMGKIB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_ADNCBHMGKIB_OFFSET))(this);
	}

	::System::Void NCCBMMGBCGF(::MoleMole::Config::DevicePerformanceConfig* CPNJJNAFEJA, ::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::DevicePerformanceConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_NCCBMMGBCGF_OFFSET))(this, CPNJJNAFEJA, CEHPGDNFILH);
	}

	::System::Void DBDCEKGCOFK(::UnityEngine::NAPRenderPipeline0::AntialiasingMode GEBJDMEGELD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::AntialiasingMode))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_DBDCEKGCOFK_OFFSET))(this, GEBJDMEGELD);
	}

	::System::Void OJOADPKONBM(::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_OJOADPKONBM_OFFSET))(this, HNKPIJBBEMN);
	}

	::PPOCHLDMDFA_1<::UnityEngine::NAPRenderPipeline0::ENapGIQuality>* KMBGCHDBEJH()
	{
		return ((::PPOCHLDMDFA_1<::UnityEngine::NAPRenderPipeline0::ENapGIQuality>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_KMBGCHDBEJH_OFFSET))(this);
	}

	::System::Void NPEFIEEGFFO(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_NPEFIEEGFFO_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void CHBFPFLJDOK(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_CHBFPFLJDOK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CIBFFJGKANG(::System::String* GDNBCIDDGGF, ::System::Boolean GAKILAAIDOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_CIBFFJGKANG_OFFSET))(this, GDNBCIDDGGF, GAKILAAIDOL);
	}

	::LHIOHMJMAMH CEIFHEJIDIG()
	{
		return ((::LHIOHMJMAMH(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_CEIFHEJIDIG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::ENBMKANDONG*>* ICKHHEHEEIB()
	{
		return ((::System::Collections::Generic::List_1<::ENBMKANDONG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_ICKHHEHEEIB_OFFSET))(this);
	}

	::System::Boolean IHJLBELFAJC(::System::String* FIJEGHOBGLF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_IHJLBELFAJC_OFFSET))(this, FIJEGHOBGLF, GKLLGGAELNG);
	}

	::System::Void FEMJOIDJCIC(::Foundation::NapPlatform CFJBNPNEOFK)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::NapPlatform))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_FEMJOIDJCIC_OFFSET))(this, CFJBNPNEOFK);
	}

	::System::Boolean OIGFOFGKELO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_OIGFOFGKELO_OFFSET))(this);
	}

	::System::Boolean FNHDPCLIPBD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_FNHDPCLIPBD_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void EBPAHPAHMJJ(::System::String* GDNBCIDDGGF, ::System::Boolean KIBCEDEGJFM, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_EBPAHPAHMJJ_OFFSET))(this, GDNBCIDDGGF, KIBCEDEGJFM, IBCFHHIGMCB);
	}

	::System::Boolean FJKKAELOCAN(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_FJKKAELOCAN_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void MDGCFFKENLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_MDGCFFKENLH_OFFSET))(this);
	}

	::KMPACFLKCAF* BELMDBFBCFB(::MoleMole::GraphicSettingProfileType KELDFOCKBAO)
	{
		return ((::KMPACFLKCAF*(*)(::PVOID, ::MoleMole::GraphicSettingProfileType))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_BELMDBFBCFB_OFFSET))(this, KELDFOCKBAO);
	}

	::System::Void KJNPIGBDBIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_KJNPIGBDBIJ_OFFSET))(this);
	}

	::System::Void BFDJBACDFBA(::System::String* GDNBCIDDGGF, ::System::Boolean GAKILAAIDOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_BFDJBACDFBA_OFFSET))(this, GDNBCIDDGGF, GAKILAAIDOL);
	}

	::UnityEngine::NAPRenderPipeline0::AntialiasingMode CAMFHHFEBMI()
	{
		return ((::UnityEngine::NAPRenderPipeline0::AntialiasingMode(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_CAMFHHFEBMI_OFFSET))(this);
	}

	::System::Int32 BLNDGHGPHMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_BLNDGHGPHMM_OFFSET))(this);
	}

	::System::Boolean FIFFPCHOEHB(::System::String* DLDIJMHBMAB, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*& MJLOOILLCOG, ::System::Boolean HGNAAICEDJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*&, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_FIFFPCHOEHB_OFFSET))(this, DLDIJMHBMAB, GKLLGGAELNG, MJLOOILLCOG, HGNAAICEDJD);
	}

	::System::Void KJGABGBBGAJ(::System::String* GDNBCIDDGGF, ::System::Int32 GCCDKDEBJLP, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_KJGABGBBGAJ_OFFSET))(this, GDNBCIDDGGF, GCCDKDEBJLP, IBCFHHIGMCB);
	}

	::MoleMole::Battle::Entity* IBGCCMPFNED(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean FEAGHJKGLIL)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_IBGCCMPFNED_OFFSET))(this, GKLLGGAELNG, FEAGHJKGLIL);
	}

	::System::Boolean ENONKEMILAF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_ENONKEMILAF_OFFSET))(this);
	}

	::System::Single CIMIJLJLAMH(::System::Boolean DKPKNFHKDFF)
	{
		return ((::System::Single(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_CIMIJLJLAMH_OFFSET))(this, DKPKNFHKDFF);
	}

	::System::Void CIBKCMDGKNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_CIBKCMDGKNB_OFFSET))(this);
	}

	::System::Void JAMLDOOIHGI(::System::String* GDNBCIDDGGF, ::System::Boolean GAKILAAIDOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_JAMLDOOIHGI_OFFSET))(this, GDNBCIDDGGF, GAKILAAIDOL);
	}

	::System::Void ODIDAGBIDHC(::UnityEngine::NAPRenderPipeline0::ENapGIQuality ODEBHHDLGHF, ::System::Boolean GAKILAAIDOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::ENapGIQuality, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_ODIDAGBIDHC_OFFSET))(this, ODEBHHDLGHF, GAKILAAIDOL);
	}

	::System::Void FHKFMJDBHOM(::System::String* GDNBCIDDGGF, ::System::Single IDCEPKBIPEG, ::System::Single PNIMPMNMFEE, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_FHKFMJDBHOM_OFFSET))(this, GDNBCIDDGGF, IDCEPKBIPEG, PNIMPMNMFEE, IBCFHHIGMCB);
	}

	::System::Void BFPMICLCDLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_BFPMICLCDLD_OFFSET))(this);
	}

	::System::Void DNGJBIFJHNM(::System::Boolean KIBCEDEGJFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_DNGJBIFJHNM_OFFSET))(this, KIBCEDEGJFM);
	}

	::System::String* DOOLCDMNBMD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_DOOLCDMNBMD_OFFSET))(this);
	}

	::PPOCHLDMDFA_1<::System::Boolean>* KCAOCEGIOGD()
	{
		return ((::PPOCHLDMDFA_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_KCAOCEGIOGD_OFFSET))(this);
	}

	::PPOCHLDMDFA_1<::System::Int32>* GEHPBFJNMAN()
	{
		return ((::PPOCHLDMDFA_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_GEHPBFJNMAN_OFFSET))(this);
	}

	::PPOCHLDMDFA_1<::UnityEngine::NAPRenderPipeline0::AntialiasingMode>* LKJPEJBKAPH()
	{
		return ((::PPOCHLDMDFA_1<::UnityEngine::NAPRenderPipeline0::AntialiasingMode>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_LKJPEJBKAPH_OFFSET))(this);
	}

	::System::Void MCCIAHFADKP(::System::String* GJAIDBBKNBF, ::System::Boolean NNKMOPMLDJI, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_MCCIAHFADKP_OFFSET))(this, GJAIDBBKNBF, NNKMOPMLDJI, HAKPBJOIAOC);
	}

	::MoleMole::DeviceSettingProfile* BGLKIOJCCLL(::MoleMole::DeviceSettingConfig* NMFAIEIBDGC)
	{
		return ((::MoleMole::DeviceSettingProfile*(*)(::PVOID, ::MoleMole::DeviceSettingConfig*))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_BGLKIOJCCLL_OFFSET))(this, NMFAIEIBDGC);
	}

	::System::Int64 FPBBJFKBFMI()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJCAKKCHGI_FPBBJFKBFMI_OFFSET))(this);
	}
};
