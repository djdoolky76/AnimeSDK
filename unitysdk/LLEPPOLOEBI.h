#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AINHMIHIEBN.h"
#include "unitysdk/JKDCMHKPAHC.h"
#include "unitysdk/MoleMole/Config/AttackEffectTriggerAt.h"
#include "unitysdk/MoleMole/Config/CameraConfigDataStacking.h"
#include "unitysdk/MoleMole/Config/CameraDelayMoveMode.h"
#include "unitysdk/MoleMole/Config/ConfigDataClearPriority.h"
#include "unitysdk/MoleMole/Config/ConfigDataPlayStacking.h"
#include "unitysdk/MoleMole/Config/ConfigDataPriority.h"
#include "unitysdk/MoleMole/Config/ConfigEntityAttackPattern_BasePosXZType.h"
#include "unitysdk/MoleMole/Config/ConfigEntityAttackPattern_BasePosYType.h"
#include "unitysdk/MoleMole/Config/HitDirectionType.h"
#include "unitysdk/MoleMole/Config/ValueVariationType.h"
#include "unitysdk/MoleMole/LayerMaskStatic_DMIJIOJLIJJ.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraDataDeltaFlag.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/ANNENMNNLNG.h"
#include "unitysdk/EOLCFMGOKGF.h"
#include "unitysdk/NJBDEBPINDF.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class FHDIMDAKGBK;
class FPFBCOMELAB;
class GKMDNEFCPIN;
class GKMDNEFCPIN_DELAIAODMDE;
class HIOBJPDNJIP;
class KLNKCOHCDCA;
class MFGAHCEBGLE;
class NPMDJLIFFLE;
class ODOCOHDEKDM;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace MoleMole::Config { class ConfigCameraPitchPolar; }
namespace MoleMole::Config { class ConfigCameraScreenOffset; }
namespace MoleMole::Config { class ConfigCameraShake; }
namespace MoleMole::Config { class ConfigCameraStretch; }
namespace MoleMole::Config { class ConfigCameraZoom; }
namespace MoleMole::Config { class ConfigEntityAnimEvent; }
namespace MoleMole::Config { class ConfigEntityAttackCameraShake; }
namespace MoleMole::Config { class ConfigEntityAttackEffect; }
namespace MoleMole::Config { class ConfigEntityAttackEffectItem; }
namespace MoleMole::Config { class ConfigEntityAttackPattern; }
namespace MoleMole::Config { class ConfigEntityAttackProperty; }
namespace MoleMole::Config { class ConfigEntityCameraStretch; }
namespace MoleMole::Config { class ConfigEntityCameraZoom; }
namespace PipelineCamera::CameraSequence { class CameraSequenceBlendSetting; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class Func_6; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class Transform; }

#define LLEPPOLOEBI_ADLJECLPONP_1_OFFSET UNITYSDK_OFFSET(0x11D4C310)
#define LLEPPOLOEBI_ADLJECLPONP_OFFSET UNITYSDK_OFFSET(0x11D3D3E0)
#define LLEPPOLOEBI_ADLPLBGKILH_OFFSET UNITYSDK_OFFSET(0x11D42780)
#define LLEPPOLOEBI_ADNEEKBMHLB_OFFSET UNITYSDK_OFFSET(0x11D48F40)
#define LLEPPOLOEBI_AGILACDELOC_OFFSET UNITYSDK_OFFSET(0x11D462C0)
#define LLEPPOLOEBI_AKBHKFKHCEH_OFFSET UNITYSDK_OFFSET(0x11D45640)
#define LLEPPOLOEBI_AKIBBHPHLJN_OFFSET UNITYSDK_OFFSET(0x11D4E380)
#define LLEPPOLOEBI_BCJOCFIAMON_1_OFFSET UNITYSDK_OFFSET(0x11D4E590)
#define LLEPPOLOEBI_BCJOCFIAMON_OFFSET UNITYSDK_OFFSET(0x11D3ED40)
#define LLEPPOLOEBI_BCOOCNEOKML_OFFSET UNITYSDK_OFFSET(0x11D413B0)
#define LLEPPOLOEBI_BEHLHCPECPN_OFFSET UNITYSDK_OFFSET(0x11D3A160)
#define LLEPPOLOEBI_BHGMLCCBDOC_OFFSET UNITYSDK_OFFSET(0x11D53EC0)
#define LLEPPOLOEBI_BNEEJDJBMFH_OFFSET UNITYSDK_OFFSET(0x11D3E010)
#define LLEPPOLOEBI_CDNLBEINMHM_OFFSET UNITYSDK_OFFSET(0x11D4E970)
#define LLEPPOLOEBI_CGPAIPHKMDC_OFFSET UNITYSDK_OFFSET(0x11D4EB90)
#define LLEPPOLOEBI_CNLFEFBKFOO_OFFSET UNITYSDK_OFFSET(0x11D48220)
#define LLEPPOLOEBI_DALNLPHBKCK_OFFSET UNITYSDK_OFFSET(0x11D3A5F0)
#define LLEPPOLOEBI_DBNGILJACBJ_OFFSET UNITYSDK_OFFSET(0x11D40180)
#define LLEPPOLOEBI_DEBBDPGENKE_OFFSET UNITYSDK_OFFSET(0x11D44500)
#define LLEPPOLOEBI_DFFDFIMMLIM_OFFSET UNITYSDK_OFFSET(0x11D51690)
#define LLEPPOLOEBI_DFJELEEPIBJ_OFFSET UNITYSDK_OFFSET(0x11D3F2C0)
#define LLEPPOLOEBI_DIIEPPIPGHK_OFFSET UNITYSDK_OFFSET(0x11D485B0)
#define LLEPPOLOEBI_DIMLKJGIFIB_OFFSET UNITYSDK_OFFSET(0x11D3D0F0)
#define LLEPPOLOEBI_DJGKELBGCGA_OFFSET UNITYSDK_OFFSET(0x11D3D820)
#define LLEPPOLOEBI_DKJKKMNPOJL_OFFSET UNITYSDK_OFFSET(0x11D396F0)
#define LLEPPOLOEBI_DMAMDNJDFIL_OFFSET UNITYSDK_OFFSET(0x11D51B90)
#define LLEPPOLOEBI_EAOBHCFPKEP_1_OFFSET UNITYSDK_OFFSET(0x11D54580)
#define LLEPPOLOEBI_EAOBHCFPKEP_OFFSET UNITYSDK_OFFSET(0x11D47740)
#define LLEPPOLOEBI_EBMIDEMFCNO_OFFSET UNITYSDK_OFFSET(0x11D47150)
#define LLEPPOLOEBI_EFFLENNOLIK_OFFSET UNITYSDK_OFFSET(0x11D54070)
#define LLEPPOLOEBI_EFPFIOGGCKB_OFFSET UNITYSDK_OFFSET(0x11D4D9B0)
#define LLEPPOLOEBI_EGHBKKPMELB_OFFSET UNITYSDK_OFFSET(0x11D39200)
#define LLEPPOLOEBI_EHDBGDCLLDA_OFFSET UNITYSDK_OFFSET(0x11D46A40)
#define LLEPPOLOEBI_EHGJNNMOJHG_OFFSET UNITYSDK_OFFSET(0x11D4AFA0)
#define LLEPPOLOEBI_EIGPEDNLNGL_OFFSET UNITYSDK_OFFSET(0x11D41130)
#define LLEPPOLOEBI_EINAALCNEEG_OFFSET UNITYSDK_OFFSET(0x11D4FBB0)
#define LLEPPOLOEBI_ELENNFOFAMC_OFFSET UNITYSDK_OFFSET(0x11D48CB0)
#define LLEPPOLOEBI_EOBHAOGNIND_OFFSET UNITYSDK_OFFSET(0x11D54750)
#define LLEPPOLOEBI_EPMHGKHKHEB_OFFSET UNITYSDK_OFFSET(0x11D53D50)
#define LLEPPOLOEBI_FAIGELDIDOK_OFFSET UNITYSDK_OFFSET(0x11D54B10)
#define LLEPPOLOEBI_FAJHPFBEHAB_OFFSET UNITYSDK_OFFSET(0x11D4BC80)
#define LLEPPOLOEBI_FLJKIAEAIJL_OFFSET UNITYSDK_OFFSET(0x11D418E0)
#define LLEPPOLOEBI_FMOOIPECDCA_OFFSET UNITYSDK_OFFSET(0x11D53BC0)
#define LLEPPOLOEBI_FMPOGALGIMN_OFFSET UNITYSDK_OFFSET(0x11D4E7E0)
#define LLEPPOLOEBI_GCLEKJOLDBI_OFFSET UNITYSDK_OFFSET(0x11D41840)
#define LLEPPOLOEBI_GELOEEAKCHB_OFFSET UNITYSDK_OFFSET(0x11D4DBE0)
#define LLEPPOLOEBI_GGPFDIHHDLH_OFFSET UNITYSDK_OFFSET(0x11D513F0)
#define LLEPPOLOEBI_GJLOGIBCOKJ_OFFSET UNITYSDK_OFFSET(0x11D3FC10)
#define LLEPPOLOEBI_GNKEDGHBIFP_OFFSET UNITYSDK_OFFSET(0x11D54880)
#define LLEPPOLOEBI_GOMMKPCCPEJ_OFFSET UNITYSDK_OFFSET(0x11D385E0)
#define LLEPPOLOEBI_HCDAGLACMEH_OFFSET UNITYSDK_OFFSET(0x11D40000)
#define LLEPPOLOEBI_HEIHHMEJHEA_OFFSET UNITYSDK_OFFSET(0x11D38920)
#define LLEPPOLOEBI_HFMENCCFBHB_OFFSET UNITYSDK_OFFSET(0x11D4AA70)
#define LLEPPOLOEBI_HJJIJCCLOCK_OFFSET UNITYSDK_OFFSET(0x11D4DD60)
#define LLEPPOLOEBI_HOIELCPFGPE_OFFSET UNITYSDK_OFFSET(0x11D50A70)
#define LLEPPOLOEBI_INGNEGIHFHD_OFFSET UNITYSDK_OFFSET(0x11D4B0E0)
#define LLEPPOLOEBI_JFFLIEEGOKE_OFFSET UNITYSDK_OFFSET(0x11D38E30)
#define LLEPPOLOEBI_JFLHGMGMCLD_OFFSET UNITYSDK_OFFSET(0x11D50D10)
#define LLEPPOLOEBI_JHNIBOFIKGP_OFFSET UNITYSDK_OFFSET(0x11D46EC0)
#define LLEPPOLOEBI_JKDBDBOALJN_OFFSET UNITYSDK_OFFSET(0x11D4A730)
#define LLEPPOLOEBI_JLHNIMPLBIJ_OFFSET UNITYSDK_OFFSET(0x11D44C60)
#define LLEPPOLOEBI_JNLJIKGLNEJ_OFFSET UNITYSDK_OFFSET(0x11D488F0)
#define LLEPPOLOEBI_JPAFKNJGEHJ_OFFSET UNITYSDK_OFFSET(0x11D38430)
#define LLEPPOLOEBI_KCFBJAMMCIM_OFFSET UNITYSDK_OFFSET(0x11D3E220)
#define LLEPPOLOEBI_KHJBKECFAOH_OFFSET UNITYSDK_OFFSET(0x11D3AEA0)
#define LLEPPOLOEBI_KJABBLAFMMI_OFFSET UNITYSDK_OFFSET(0x11D44670)
#define LLEPPOLOEBI_KKPANEMLAEH_OFFSET UNITYSDK_OFFSET(0x11D4F850)
#define LLEPPOLOEBI_KMKMALIIIDD_OFFSET UNITYSDK_OFFSET(0x11D536B0)
#define LLEPPOLOEBI_LAIIHHJCPPD_OFFSET UNITYSDK_OFFSET(0x11D3F0B0)
#define LLEPPOLOEBI_LDHOFFIMILM_OFFSET UNITYSDK_OFFSET(0x11D45820)
#define LLEPPOLOEBI_LEIDJNEICML_OFFSET UNITYSDK_OFFSET(0x11D4C8D0)
#define LLEPPOLOEBI_LFFAGICNAAA_OFFSET UNITYSDK_OFFSET(0x11D4CDA0)
#define LLEPPOLOEBI_LFKIFJKAKOM_OFFSET UNITYSDK_OFFSET(0x11D42400)
#define LLEPPOLOEBI_LFPMCOEFDJI_OFFSET UNITYSDK_OFFSET(0x11D53960)
#define LLEPPOLOEBI_LGPBAPGKEAO_OFFSET UNITYSDK_OFFSET(0x11D499D0)
#define LLEPPOLOEBI_LJGIAHEBJCK_OFFSET UNITYSDK_OFFSET(0x11D543F0)
#define LLEPPOLOEBI_LKINGMLIBMN_OFFSET UNITYSDK_OFFSET(0x11D4CF60)
#define LLEPPOLOEBI_LOGBHFAFKPE_OFFSET UNITYSDK_OFFSET(0x11D46140)
#define LLEPPOLOEBI_MBCGNFBMMJH_OFFSET UNITYSDK_OFFSET(0x11D4D4A0)
#define LLEPPOLOEBI_MBHCFAHDHNC_OFFSET UNITYSDK_OFFSET(0x11D38710)
#define LLEPPOLOEBI_MBHDCODLMMF_OFFSET UNITYSDK_OFFSET(0x11D38B60)
#define LLEPPOLOEBI_MCHCCOLOOOF_1_OFFSET UNITYSDK_OFFSET(0x11D42A30)
#define LLEPPOLOEBI_MCHCCOLOOOF_OFFSET UNITYSDK_OFFSET(0x11D42930)
#define LLEPPOLOEBI_MCNMDJPHPDM_OFFSET UNITYSDK_OFFSET(0x11D40F70)
#define LLEPPOLOEBI_MCPGPNEKLEL_OFFSET UNITYSDK_OFFSET(0x11D486D0)
#define LLEPPOLOEBI_MECCNBIEIBJ_OFFSET UNITYSDK_OFFSET(0x11D4AD20)
#define LLEPPOLOEBI_MEIHIKAGCKG_OFFSET UNITYSDK_OFFSET(0x11D51EC0)
#define LLEPPOLOEBI_MGJBIEDIGHG_OFFSET UNITYSDK_OFFSET(0x11D527D0)
#define LLEPPOLOEBI_MGPABIGEDNL_OFFSET UNITYSDK_OFFSET(0x11D52A20)
#define LLEPPOLOEBI_MHHAJJDOJNK_OFFSET UNITYSDK_OFFSET(0x11D51BE0)
#define LLEPPOLOEBI_MMFLKBGPPHA_1_OFFSET UNITYSDK_OFFSET(0x11D3E920)
#define LLEPPOLOEBI_MMFLKBGPPHA_OFFSET UNITYSDK_OFFSET(0x11D3E750)
#define LLEPPOLOEBI_MOBLDAHEMPL_OFFSET UNITYSDK_OFFSET(0x11D4ECE0)
#define LLEPPOLOEBI_MOFFBJHIFHK_OFFSET UNITYSDK_OFFSET(0x11D53260)
#define LLEPPOLOEBI_NCDEJJNHBCE_OFFSET UNITYSDK_OFFSET(0x11D404C0)
#define LLEPPOLOEBI_NDHMCDKMJGB_OFFSET UNITYSDK_OFFSET(0x11D4F470)
#define LLEPPOLOEBI_NDMMEMFPELH_OFFSET UNITYSDK_OFFSET(0x11D4B9E0)
#define LLEPPOLOEBI_NHOEOHKOLFC_OFFSET UNITYSDK_OFFSET(0x11D496C0)
#define LLEPPOLOEBI_NJJIJOKOHFA_OFFSET UNITYSDK_OFFSET(0x11D54A70)
#define LLEPPOLOEBI_NMJHGNJOEFH_OFFSET UNITYSDK_OFFSET(0x11D4D640)
#define LLEPPOLOEBI_NMNEOCHJHCI_OFFSET UNITYSDK_OFFSET(0x11D4D920)
#define LLEPPOLOEBI_NOMOKMNEOMO_OFFSET UNITYSDK_OFFSET(0x11D3AD70)
#define LLEPPOLOEBI_NPAHLIGFLMM_OFFSET UNITYSDK_OFFSET(0x11D4DF70)
#define LLEPPOLOEBI_NPIOLIJKILK_OFFSET UNITYSDK_OFFSET(0x11D4CA60)
#define LLEPPOLOEBI_OFMGLMDGGKG_OFFSET UNITYSDK_OFFSET(0x11D4F700)
#define LLEPPOLOEBI_OJPBLCFHCHL_OFFSET UNITYSDK_OFFSET(0x11D39620)
#define LLEPPOLOEBI_OKIGPMANOGI_OFFSET UNITYSDK_OFFSET(0x11D53FA0)
#define LLEPPOLOEBI_OLGAHMDIOGO_OFFSET UNITYSDK_OFFSET(0x11D3FDD0)
#define LLEPPOLOEBI_OLPNFNDGDAA_OFFSET UNITYSDK_OFFSET(0x11D45470)
#define LLEPPOLOEBI_OPACAEHKKPH_1_OFFSET UNITYSDK_OFFSET(0x11D4D2A0)
#define LLEPPOLOEBI_OPACAEHKKPH_OFFSET UNITYSDK_OFFSET(0x11D4D0B0)
#define LLEPPOLOEBI_OPPCLNPOCPO_OFFSET UNITYSDK_OFFSET(0x11D50F60)
#define LLEPPOLOEBI_PACIBAOGPDC_OFFSET UNITYSDK_OFFSET(0x11D4F590)
#define LLEPPOLOEBI_PAEAKBDENDP_OFFSET UNITYSDK_OFFSET(0x11D4E1F0)
#define LLEPPOLOEBI_PBLLDDKDJNF_OFFSET UNITYSDK_OFFSET(0x11D44E70)
#define LLEPPOLOEBI_PGPNNBLCMGP_OFFSET UNITYSDK_OFFSET(0x11D4C0B0)
#define LLEPPOLOEBI_PIKBGCCCPKD_OFFSET UNITYSDK_OFFSET(0x11D3D990)
#define LLEPPOLOEBI_PJDIBFPBDFG_OFFSET UNITYSDK_OFFSET(0x11D534E0)
#define LLEPPOLOEBI_PLGIOLHBDNG_OFFSET UNITYSDK_OFFSET(0x11D40910)
#define LLEPPOLOEBI_PMGMDFLCMEP_OFFSET UNITYSDK_OFFSET(0x11D50690)
#define LLEPPOLOEBI_POBLLGILLDK_OFFSET UNITYSDK_OFFSET(0x11D484D0)
#define LLEPPOLOEBI_PPBBHMEPLEL_OFFSET UNITYSDK_OFFSET(0x11D45AC0)
#define LLEPPOLOEBI__CCTOR_OFFSET UNITYSDK_OFFSET(0x11D37CC0)

inline static constexpr unsigned int LLEPPOLOEBI_TypeDefinitionIndex = 95927;

class LLEPPOLOEBI : public ::System::Object
{
public:
	static ::Il2CppArray<::UnityEngine::Plane>** StaticGet_ENDGIKAPLGM()
	{
		return (::Il2CppArray<::UnityEngine::Plane>**)Il2CppClass::FromTypeDefinitionIndex(LLEPPOLOEBI_TypeDefinitionIndex)->GetStaticField(0x46D50);
	}
	static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_IKKONLJBDKP()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LLEPPOLOEBI_TypeDefinitionIndex)->GetStaticField(0x46D58);
	}
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::HitDirectionType, ::System::Func_6<::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3>*>** StaticGet_BANBHJAHNAL()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::Config::HitDirectionType, ::System::Func_6<::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3>*>**)Il2CppClass::FromTypeDefinitionIndex(LLEPPOLOEBI_TypeDefinitionIndex)->GetStaticField(0x46D60);
	}
	static ::System::UInt32* StaticGet_EDFKPJDJALC()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(LLEPPOLOEBI_TypeDefinitionIndex)->GetStaticField(0x10E80);
	}
	// static const ::System::Single FELMPOFPFIP; // 0x0
	// static const ::System::Single IFAKKJNNMNJ; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLEPPOLOEBI__CCTOR_OFFSET))();
	}

	static ::UnityEngine::Vector3 JPAFKNJGEHJ(::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::UnityEngine::Vector3 AEFGIHMNCIK, ::UnityEngine::Vector3 IOKCDBMGPIH, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_JPAFKNJGEHJ_OFFSET))(DKPGFFAJAAB, AEFGIHMNCIK, IOKCDBMGPIH, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Void GOMMKPCCPEJ(::MoleMole::Config::ConfigEntityCameraZoom* HBJOMBHDEDL, ::MoleMole::Battle::Entity* IGGLFNJMIMD)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigEntityCameraZoom*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_GOMMKPCCPEJ_OFFSET))(HBJOMBHDEDL, IGGLFNJMIMD);
	}

	static ::UnityEngine::Vector3 MBHDCODLMMF(::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::UnityEngine::Vector3 AEFGIHMNCIK, ::UnityEngine::Vector3 IOKCDBMGPIH, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_MBHDCODLMMF_OFFSET))(DKPGFFAJAAB, AEFGIHMNCIK, IOKCDBMGPIH, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::ANNENMNNLNG OJPBLCFHCHL(::System::Boolean AOPLEAPMAPN, ::System::Boolean AILGJECEOFP, ::System::Boolean BBIBAENPEMJ, ::System::Int32 CODFDAAJACB)
	{
		return ((::ANNENMNNLNG(*)(::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_OJPBLCFHCHL_OFFSET))(AOPLEAPMAPN, AILGJECEOFP, BBIBAENPEMJ, CODFDAAJACB);
	}

	static ::System::Void DKJKKMNPOJL(::GKMDNEFCPIN* OGBMFMEKNOE, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntityAttackEffectItem*>* JHOKKGDHDGG)
	{
		return ((::System::Void(*)(::GKMDNEFCPIN*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntityAttackEffectItem*>*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_DKJKKMNPOJL_OFFSET))(OGBMFMEKNOE, IGGLFNJMIMD, CJAHLONALDK, JHOKKGDHDGG);
	}

	static ::System::Single ADLJECLPONP(::System::Int32 IGDADEKCFMG, ::System::Single CPANCCEDJNP, ::MoleMole::Config::AttackEffectTriggerAt EDLHIBBHHIK, ::System::Single FEFLDILBLMD, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::System::Single(*)(::System::Int32, ::System::Single, ::MoleMole::Config::AttackEffectTriggerAt, ::System::Single, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_ADLJECLPONP_OFFSET))(IGDADEKCFMG, CPANCCEDJNP, EDLHIBBHHIK, FEFLDILBLMD, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::MoleMole::Battle::Entity* EGHBKKPMELB(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::MoleMole::Config::ConfigEntityAttackPattern* NPFMOCDALOL)
	{
		return ((::MoleMole::Battle::Entity*(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigEntityAttackPattern*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_EGHBKKPMELB_OFFSET))(MKBNOGBFFMD, NPFMOCDALOL);
	}

	static ::System::Boolean DJGKELBGCGA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LLEPPOLOEBI_DJGKELBGCGA_OFFSET))();
	}

	static ::System::Void HEIHHMEJHEA(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigCameraZoom* GKIJFIIEDIL, ::System::Single NNHBCIBMNGM, ::System::Int32 GFHDNGPDDCH)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::MoleMole::Config::ConfigCameraZoom*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_HEIHHMEJHEA_OFFSET))(MKBNOGBFFMD, JDLAGJINALO, GKIJFIIEDIL, NNHBCIBMNGM, GFHDNGPDDCH);
	}

	static ::System::Void BNEEJDJBMFH(::System::String* JDLAGJINALO, ::System::Single DLFBEKDCOFN, ::UnityEngine::Canvas* DBCJKDDFGCO, ::System::Single LFNBFBPLHDM, ::UnityEngine::AnimationCurve* GEMMKEIBBBJ, ::System::Single NNHBCIBMNGM, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::System::String*, ::System::Single, ::UnityEngine::Canvas*, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_BNEEJDJBMFH_OFFSET))(JDLAGJINALO, DLFBEKDCOFN, DBCJKDDFGCO, LFNBFBPLHDM, GEMMKEIBBBJ, NNHBCIBMNGM, MKBNOGBFFMD);
	}

	static ::System::Boolean MMFLKBGPPHA(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_MMFLKBGPPHA_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Void BCJOCFIAMON(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigCameraPitchPolar* HBJOMBHDEDL, ::System::Single LFNBFBPLHDM, ::UnityEngine::AnimationCurve* GEMMKEIBBBJ, ::System::Single KDBCDJJLKFA, ::System::Single GIOAGAOFMAC, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::System::String*, ::MoleMole::Config::ConfigCameraPitchPolar*, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_BCJOCFIAMON_OFFSET))(JDLAGJINALO, HBJOMBHDEDL, LFNBFBPLHDM, GEMMKEIBBBJ, KDBCDJJLKFA, GIOAGAOFMAC, MKBNOGBFFMD);
	}

	static ::UnityEngine::Vector3 DFJELEEPIBJ(::NPMDJLIFFLE* BGJDKKPNJBD, ::MoleMole::Config::ConfigEntityAttackPattern_BasePosYType EDLHIBBHHIK, ::MoleMole::Config::ConfigEntityAttackPattern_BasePosXZType OJGLFFPPHKO, ::UnityEngine::Vector3 HPIMGKMIACN, ::UnityEngine::Transform* EEHOKCKLLGN)
	{
		return ((::UnityEngine::Vector3(*)(::NPMDJLIFFLE*, ::MoleMole::Config::ConfigEntityAttackPattern_BasePosYType, ::MoleMole::Config::ConfigEntityAttackPattern_BasePosXZType, ::UnityEngine::Vector3, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_DFJELEEPIBJ_OFFSET))(BGJDKKPNJBD, EDLHIBBHHIK, OJGLFFPPHKO, HPIMGKMIACN, EEHOKCKLLGN);
	}

	static ::System::Void OLGAHMDIOGO(::System::String* JDLAGJINALO, ::System::Single DLFBEKDCOFN, ::UnityEngine::Canvas* DBCJKDDFGCO, ::System::Single LFNBFBPLHDM, ::UnityEngine::AnimationCurve* GEMMKEIBBBJ, ::System::Single NNHBCIBMNGM, ::System::Single KDBCDJJLKFA, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::System::String*, ::System::Single, ::UnityEngine::Canvas*, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_OLGAHMDIOGO_OFFSET))(JDLAGJINALO, DLFBEKDCOFN, DBCJKDDFGCO, LFNBFBPLHDM, GEMMKEIBBBJ, NNHBCIBMNGM, KDBCDJJLKFA, MKBNOGBFFMD);
	}

	static ::System::Boolean LAIIHHJCPPD(::System::Boolean JIDGKAPIKBB, ::MoleMole::Battle::Entity* DOEEOHINPIJ, ::System::Boolean BNGNCFJILPH)
	{
		return ((::System::Boolean(*)(::System::Boolean, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_LAIIHHJCPPD_OFFSET))(JIDGKAPIKBB, DOEEOHINPIJ, BNGNCFJILPH);
	}

	static ::System::Void HCDAGLACMEH(::MoleMole::Config::ConfigDataPriority MIOIHPIIKGP, ::MoleMole::Config::ConfigDataClearPriority OEAEPJHJAMA, ::System::String* ADLKAGBDAMO, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigDataPriority, ::MoleMole::Config::ConfigDataClearPriority, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_HCDAGLACMEH_OFFSET))(MIOIHPIIKGP, OEAEPJHJAMA, ADLKAGBDAMO, MKBNOGBFFMD);
	}

	static ::System::Void DBNGILJACBJ(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::String* FHDDBBJCKHG, ::System::Single HNKPIJBBEMN, ::System::Single HNADDAHLIFJ, ::System::UInt32 IBCFHHIGMCB, ::System::Func_1<::System::Single>* GKLKFKFMECH)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Single, ::System::Single, ::System::UInt32, ::System::Func_1<::System::Single>*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_DBNGILJACBJ_OFFSET))(MKBNOGBFFMD, FHDDBBJCKHG, HNKPIJBBEMN, HNADDAHLIFJ, IBCFHHIGMCB, GKLKFKFMECH);
	}

	static ::UnityEngine::Vector3 NCDEJJNHBCE(::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::UnityEngine::Vector3 AEFGIHMNCIK, ::UnityEngine::Vector3 IOKCDBMGPIH, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_NCDEJJNHBCE_OFFSET))(DKPGFFAJAAB, AEFGIHMNCIK, IOKCDBMGPIH, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::UnityEngine::Vector3 JFFLIEEGOKE(::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::UnityEngine::Vector3 AEFGIHMNCIK, ::UnityEngine::Vector3 IOKCDBMGPIH, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_JFFLIEEGOKE_OFFSET))(DKPGFFAJAAB, AEFGIHMNCIK, IOKCDBMGPIH, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Boolean PLGIOLHBDNG(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::UInt32 LCEPGOEFNCI, ::System::Boolean BLJGCPBBIBP, ::UnityEngine::Vector3 LLCIIEFMOCM, ::UnityEngine::Quaternion ICBDOKDIBII, ::System::UInt32 FJNEDCNLLDG, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::UInt32, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::UInt32, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_PLGIOLHBDNG_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, LCEPGOEFNCI, BLJGCPBBIBP, LLCIIEFMOCM, ICBDOKDIBII, FJNEDCNLLDG, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Void EIGPEDNLNGL(::FHDIMDAKGBK* EGGKGMNENMK, ::FHDIMDAKGBK* HNMLPAPFBHC, ::GKMDNEFCPIN* GPNGAJHEPEC, ::System::Collections::Generic::HashSet_1<::System::Int32>* NEMKFNMCJKP, ::HIOBJPDNJIP* FLBGADEPNNA, ::System::Boolean NCBLNDLJAHE, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JKDCMHKPAHC>* GMCICNBNDDE, ::System::Boolean JFIHDIBNLEP, ::System::Boolean OLBGGHEMNHG)
	{
		return ((::System::Void(*)(::FHDIMDAKGBK*, ::FHDIMDAKGBK*, ::GKMDNEFCPIN*, ::System::Collections::Generic::HashSet_1<::System::Int32>*, ::HIOBJPDNJIP*, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JKDCMHKPAHC>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_EIGPEDNLNGL_OFFSET))(EGGKGMNENMK, HNMLPAPFBHC, GPNGAJHEPEC, NEMKFNMCJKP, FLBGADEPNNA, NCBLNDLJAHE, GMCICNBNDDE, JFIHDIBNLEP, OLBGGHEMNHG);
	}

	static ::UnityEngine::Vector3 BCOOCNEOKML(::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::UnityEngine::Vector3 AEFGIHMNCIK, ::UnityEngine::Vector3 IOKCDBMGPIH, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_BCOOCNEOKML_OFFSET))(DKPGFFAJAAB, AEFGIHMNCIK, IOKCDBMGPIH, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Boolean GCLEKJOLDBI(::MoleMole::Cameras::CameraDataAccessor* EKMFHPHGGOO, ::MoleMole::Config::ConfigCameraStretch* GBCJHLOKNFN)
	{
		return ((::System::Boolean(*)(::MoleMole::Cameras::CameraDataAccessor*, ::MoleMole::Config::ConfigCameraStretch*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_GCLEKJOLDBI_OFFSET))(EKMFHPHGGOO, GBCJHLOKNFN);
	}

	static ::UnityEngine::Vector3 NOMOKMNEOMO(::MoleMole::Config::ConfigEntityAttackEffectItem* MGGDCJKMBEP)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackEffectItem*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_NOMOKMNEOMO_OFFSET))(MGGDCJKMBEP);
	}

	static ::System::Single GJLOGIBCOKJ(::NPMDJLIFFLE* BGJDKKPNJBD, ::MoleMole::Config::ConfigEntityAttackPattern_BasePosYType EDLHIBBHHIK, ::UnityEngine::Transform* EEHOKCKLLGN)
	{
		return ((::System::Single(*)(::NPMDJLIFFLE*, ::MoleMole::Config::ConfigEntityAttackPattern_BasePosYType, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_GJLOGIBCOKJ_OFFSET))(BGJDKKPNJBD, EDLHIBBHHIK, EEHOKCKLLGN);
	}

	static ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* FLJKIAEAIJL(::MoleMole::Battle::Entity* IGGLFNJMIMD, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* NPCOGKHEPBG, ::System::UInt32 ABLDAIFFJIF)
	{
		return ((::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*(*)(::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_FLJKIAEAIJL_OFFSET))(IGGLFNJMIMD, NPCOGKHEPBG, ABLDAIFFJIF);
	}

	static ::System::Nullable_1<::EOLCFMGOKGF> ADLPLBGKILH(::System::Boolean CBCCDNBALFF, ::System::Single IEKCLLCAMMN, ::System::String* PHLIPCLNLLF)
	{
		return ((::System::Nullable_1<::EOLCFMGOKGF>(*)(::System::Boolean, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_ADLPLBGKILH_OFFSET))(CBCCDNBALFF, IEKCLLCAMMN, PHLIPCLNLLF);
	}

	static ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* MCHCCOLOOOF(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GLGLDJLPKOA, ::System::UInt32 PLDHBANMOBK, ::System::Boolean BCPNEKELHOF)
	{
		return ((::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_MCHCCOLOOOF_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, GLGLDJLPKOA, PLDHBANMOBK, BCPNEKELHOF);
	}

	static ::System::Void DEBBDPGENKE(::System::String* PCDNMLAEJHL, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_DEBBDPGENKE_OFFSET))(PCDNMLAEJHL, MKBNOGBFFMD);
	}

	static ::System::Int32 KJABBLAFMMI(::MoleMole::Cameras::CameraDataAccessor* EKMFHPHGGOO, ::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigCameraStretch* GBCJHLOKNFN, ::System::Single OAKFEIAAJLC, ::System::Int32 GFHDNGPDDCH, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Int32(*)(::MoleMole::Cameras::CameraDataAccessor*, ::System::String*, ::MoleMole::Config::ConfigCameraStretch*, ::System::Single, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_KJABBLAFMMI_OFFSET))(EKMFHPHGGOO, JDLAGJINALO, GBCJHLOKNFN, OAKFEIAAJLC, GFHDNGPDDCH, MKBNOGBFFMD);
	}

	static ::System::Boolean JLHNIMPLBIJ(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::UInt32 LCEPGOEFNCI, ::System::UInt32 DKBCCBONGHA, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::UInt32, ::System::UInt32, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_JLHNIMPLBIJ_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, LCEPGOEFNCI, DKBCCBONGHA, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Void PBLLDDKDJNF(::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK, ::FPFBCOMELAB* NLPFPBNMJCI, ::JKDCMHKPAHC FNIPJEBGKFF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::FPFBCOMELAB*, ::JKDCMHKPAHC))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_PBLLDDKDJNF_OFFSET))(IGGLFNJMIMD, CJAHLONALDK, NLPFPBNMJCI, FNIPJEBGKFF);
	}

	static ::System::Boolean OLPNFNDGDAA(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_OLPNFNDGDAA_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Void AKBHKFKHCEH(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntityAttackEffectItem*>* JHOKKGDHDGG, ::GKMDNEFCPIN_DELAIAODMDE* BADOGKMPOMI, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK, ::Il2CppArray<::UnityEngine::Vector3>*& MFIOAIMCBBM)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntityAttackEffectItem*>*, ::GKMDNEFCPIN_DELAIAODMDE*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::Il2CppArray<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_AKBHKFKHCEH_OFFSET))(JHOKKGDHDGG, BADOGKMPOMI, IGGLFNJMIMD, CJAHLONALDK, MFIOAIMCBBM);
	}

	static ::System::Void LDHOFFIMILM(::System::String* JDLAGJINALO, ::System::UInt32 PPBFFOGFOEO, ::System::Single NNHBCIBMNGM, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::System::String*, ::System::UInt32, ::System::Single, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_LDHOFFIMILM_OFFSET))(JDLAGJINALO, PPBFFOGFOEO, NNHBCIBMNGM, MKBNOGBFFMD);
	}

	static ::System::Void PPBBHMEPLEL(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::String* DPHLIHAMDCG, ::System::Boolean GEPCFFNKODM, ::System::Single GBLEBMKKBON, ::System::String* PHLIPCLNLLF, ::System::String* EGAPOICJIBD)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Boolean, ::System::Single, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_PPBBHMEPLEL_OFFSET))(MKBNOGBFFMD, DPHLIHAMDCG, GEPCFFNKODM, GBLEBMKKBON, PHLIPCLNLLF, EGAPOICJIBD);
	}

	static ::UnityEngine::Vector3 LOGBHFAFKPE(::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::UnityEngine::Vector3 AEFGIHMNCIK, ::UnityEngine::Vector3 IOKCDBMGPIH, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_LOGBHFAFKPE_OFFSET))(DKPGFFAJAAB, AEFGIHMNCIK, IOKCDBMGPIH, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Boolean AGILACDELOC(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::UInt32 LCEPGOEFNCI, ::System::Boolean BLJGCPBBIBP, ::UnityEngine::Vector3 LLCIIEFMOCM, ::UnityEngine::Quaternion ICBDOKDIBII, ::System::UInt32 FJNEDCNLLDG, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::UInt32, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::UInt32, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_AGILACDELOC_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, LCEPGOEFNCI, BLJGCPBBIBP, LLCIIEFMOCM, ICBDOKDIBII, FJNEDCNLLDG, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Void EHDBGDCLLDA(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::String* DPHLIHAMDCG, ::System::Boolean GEPCFFNKODM, ::System::Single GBLEBMKKBON, ::System::String* PHLIPCLNLLF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Boolean, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_EHDBGDCLLDA_OFFSET))(MKBNOGBFFMD, DPHLIHAMDCG, GEPCFFNKODM, GBLEBMKKBON, PHLIPCLNLLF);
	}

	static ::System::Boolean JHNIBOFIKGP(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::UnityEngine::Vector3 JCENFCMOACH, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::UInt32 DKBCCBONGHA, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::UInt32, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_JHNIBOFIKGP_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, JCENFCMOACH, GPFCLIJHAMB, DKBCCBONGHA, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::UnityEngine::Vector3 EBMIDEMFCNO(::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::UnityEngine::Vector3 AEFGIHMNCIK, ::UnityEngine::Vector3 IOKCDBMGPIH, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_EBMIDEMFCNO_OFFSET))(DKPGFFAJAAB, AEFGIHMNCIK, IOKCDBMGPIH, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Void EAOBHCFPKEP(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GLGBDBOOKEM, ::MoleMole::Config::ConfigEntityAnimEvent* AHNKGLNHMEH, ::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MFGAHCEBGLE* HPGAPJCJGFC, ::ODOCOHDEKDM* HIKKGCPGHFN, ::System::UInt32 ABLDAIFFJIF, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JKDCMHKPAHC>* OGGKEHIDLDI, ::System::Int32 NCBCMMAJMNM)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::MoleMole::Config::ConfigEntityAnimEvent*, ::FPFBCOMELAB*, ::MoleMole::Battle::Entity*, ::MFGAHCEBGLE*, ::ODOCOHDEKDM*, ::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JKDCMHKPAHC>*, ::System::Int32))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_EAOBHCFPKEP_OFFSET))(GLGBDBOOKEM, AHNKGLNHMEH, NLPFPBNMJCI, IGGLFNJMIMD, HPGAPJCJGFC, HIKKGCPGHFN, ABLDAIFFJIF, OGGKEHIDLDI, NCBCMMAJMNM);
	}

	static ::System::UInt32 POBLLGILLDK()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + LLEPPOLOEBI_POBLLGILLDK_OFFSET))();
	}

	static ::UnityEngine::Vector3 DIIEPPIPGHK(::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::UnityEngine::Vector3 AEFGIHMNCIK, ::UnityEngine::Vector3 IOKCDBMGPIH, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_DIIEPPIPGHK_OFFSET))(DKPGFFAJAAB, AEFGIHMNCIK, IOKCDBMGPIH, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Void DIMLKJGIFIB(::System::String* EKKMCEEFAHB, ::UnityEngine::Vector3 FHGJJNIOCHI, ::UnityEngine::Vector3 DDBNFEBBCAE, ::UnityEngine::Vector3 FBPGNADEDKE, ::UnityEngine::Vector3 JCPLIFFCBFG, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Boolean HGNAAICEDJD)
	{
		return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_DIMLKJGIFIB_OFFSET))(EKKMCEEFAHB, FHGJJNIOCHI, DDBNFEBBCAE, FBPGNADEDKE, JCPLIFFCBFG, FJMKJNLDGLJ, HGNAAICEDJD);
	}

	static ::MoleMole::Battle::Entity* MCNMDJPHPDM(::MoleMole::Battle::Entity* OEABNCGCGHM, ::FPFBCOMELAB* DFBGFJEPFFG)
	{
		return ((::MoleMole::Battle::Entity*(*)(::MoleMole::Battle::Entity*, ::FPFBCOMELAB*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_MCNMDJPHPDM_OFFSET))(OEABNCGCGHM, DFBGFJEPFFG);
	}

	static ::System::Void MCPGPNEKLEL(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::String* KAHBABBNOGN, ::System::Boolean GEPCFFNKODM, ::System::Single GBLEBMKKBON, ::System::String* PHLIPCLNLLF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Boolean, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_MCPGPNEKLEL_OFFSET))(MKBNOGBFFMD, KAHBABBNOGN, GEPCFFNKODM, GBLEBMKKBON, PHLIPCLNLLF);
	}

	static ::System::Void JNLJIKGLNEJ(::GKMDNEFCPIN* OGBMFMEKNOE, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK, ::MoleMole::Config::ConfigEntityAttackEffect* NAEPAGCEEJD)
	{
		return ((::System::Void(*)(::GKMDNEFCPIN*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigEntityAttackEffect*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_JNLJIKGLNEJ_OFFSET))(OGBMFMEKNOE, IGGLFNJMIMD, CJAHLONALDK, NAEPAGCEEJD);
	}

	static ::System::Boolean ELENNFOFAMC(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::UnityEngine::Vector3 JCENFCMOACH, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::UInt32 FJNEDCNLLDG, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::UInt32, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_ELENNFOFAMC_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, JCENFCMOACH, GPFCLIJHAMB, FJNEDCNLLDG, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::UnityEngine::Vector3 CNLFEFBKFOO(::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Config::ConfigEntityAttackProperty* LMKDLAPJHPN, ::UnityEngine::Vector3 AEFGIHMNCIK, ::UnityEngine::Vector3 IOKCDBMGPIH, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Config::ConfigEntityAttackProperty*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_CNLFEFBKFOO_OFFSET))(DKPGFFAJAAB, LMKDLAPJHPN, AEFGIHMNCIK, IOKCDBMGPIH, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Void NHOEOHKOLFC(::GKMDNEFCPIN* JNAFBLAIOGP, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::System::Void(*)(::GKMDNEFCPIN*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_NHOEOHKOLFC_OFFSET))(JNAFBLAIOGP, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Void JKDBDBOALJN(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::String* FHDDBBJCKHG, ::System::Single HNKPIJBBEMN, ::System::Single HNADDAHLIFJ, ::System::UInt32 IBCFHHIGMCB, ::System::Func_1<::System::Single>* GKLKFKFMECH)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Single, ::System::Single, ::System::UInt32, ::System::Func_1<::System::Single>*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_JKDBDBOALJN_OFFSET))(MKBNOGBFFMD, FHDDBBJCKHG, HNKPIJBBEMN, HNADDAHLIFJ, IBCFHHIGMCB, GKLKFKFMECH);
	}

	static ::System::Int32 HFMENCCFBHB(::UnityEngine::Transform* OPBIKEDGIHE, ::UnityEngine::Transform* MBMBGHLNFOB, ::System::Single PBHIBPLEDBO, ::System::Boolean BFHANICFMMF, ::System::Single NGOCPEOMMPJ, ::System::Int32 PJLOOFBOMMD, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Int32(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Single, ::System::Boolean, ::System::Single, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_HFMENCCFBHB_OFFSET))(OPBIKEDGIHE, MBMBGHLNFOB, PBHIBPLEDBO, BFHANICFMMF, NGOCPEOMMPJ, PJLOOFBOMMD, MKBNOGBFFMD);
	}

	static ::System::Boolean MECCNBIEIBJ(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::UnityEngine::Vector3 JCENFCMOACH, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::UInt32 FJNEDCNLLDG, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::UInt32, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_MECCNBIEIBJ_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, JCENFCMOACH, GPFCLIJHAMB, FJNEDCNLLDG, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Void EHGJNNMOJHG(::MoleMole::Config::ConfigDataPriority MIOIHPIIKGP, ::MoleMole::Config::ConfigDataClearPriority OEAEPJHJAMA, ::System::String* PCDNMLAEJHL)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigDataPriority, ::MoleMole::Config::ConfigDataClearPriority, ::System::String*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_EHGJNNMOJHG_OFFSET))(MIOIHPIIKGP, OEAEPJHJAMA, PCDNMLAEJHL);
	}

	static ::System::Boolean MBHCFAHDHNC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_MBHCFAHDHNC_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void INGNEGIHFHD(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigCameraShake* NKGMMELNLPG, ::MoleMole::Battle::Entity* AEFDELJLLDC, ::System::Single MHJHKMHHIFA, ::System::Boolean FIDHGFGDDLC)
	{
		return ((::System::Void(*)(::System::String*, ::MoleMole::Config::ConfigCameraShake*, ::MoleMole::Battle::Entity*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_INGNEGIHFHD_OFFSET))(JDLAGJINALO, NKGMMELNLPG, AEFDELJLLDC, MHJHKMHHIFA, FIDHGFGDDLC);
	}

	static ::System::Boolean NDMMEMFPELH(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::UnityEngine::Vector3 JCENFCMOACH, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::UInt32 LCEPGOEFNCI, ::System::UInt32 DKBCCBONGHA, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::UInt32, ::System::UInt32, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_NDMMEMFPELH_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, JCENFCMOACH, GPFCLIJHAMB, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, LCEPGOEFNCI, DKBCCBONGHA, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Void FAJHPFBEHAB(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::String* DPHLIHAMDCG, ::System::Boolean GEPCFFNKODM, ::System::Single GBLEBMKKBON, ::System::String* PHLIPCLNLLF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Boolean, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_FAJHPFBEHAB_OFFSET))(MKBNOGBFFMD, DPHLIHAMDCG, GEPCFFNKODM, GBLEBMKKBON, PHLIPCLNLLF);
	}

	static ::System::Int32 PGPNNBLCMGP(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigCameraStretch* GBCJHLOKNFN, ::System::Single NNHBCIBMNGM, ::System::Int32 GFHDNGPDDCH)
	{
		return ((::System::Int32(*)(::MoleMole::Battle::Entity*, ::System::String*, ::MoleMole::Config::ConfigCameraStretch*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_PGPNNBLCMGP_OFFSET))(MKBNOGBFFMD, JDLAGJINALO, GBCJHLOKNFN, NNHBCIBMNGM, GFHDNGPDDCH);
	}

	static ::UnityEngine::Vector3 DALNLPHBKCK(::MoleMole::Config::ConfigEntityAttackEffectItem* MGGDCJKMBEP, ::GKMDNEFCPIN_DELAIAODMDE* BADOGKMPOMI, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackEffectItem*, ::GKMDNEFCPIN_DELAIAODMDE*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_DALNLPHBKCK_OFFSET))(MGGDCJKMBEP, BADOGKMPOMI, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Void LEIDJNEICML(::System::Int32 FEEBLKFECGF, ::System::Int32 MIOIHPIIKGP, ::MoleMole::Config::ConfigDataClearPriority OEAEPJHJAMA, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::MoleMole::Config::ConfigDataClearPriority, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_LEIDJNEICML_OFFSET))(FEEBLKFECGF, MIOIHPIIKGP, OEAEPJHJAMA, MKBNOGBFFMD);
	}

	static ::System::Int32 NPIOLIJKILK(::MoleMole::Config::CameraDelayMoveMode FGMNIEEJOLH, ::MoleMole::Config::CameraDelayMoveMode OJPHLNJDJJG, ::System::Single PBHIBPLEDBO, ::System::Boolean BFHANICFMMF, ::System::Single NGOCPEOMMPJ, ::System::Int32 PJLOOFBOMMD, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Int32(*)(::MoleMole::Config::CameraDelayMoveMode, ::MoleMole::Config::CameraDelayMoveMode, ::System::Single, ::System::Boolean, ::System::Single, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_NPIOLIJKILK_OFFSET))(FGMNIEEJOLH, OJPHLNJDJJG, PBHIBPLEDBO, BFHANICFMMF, NGOCPEOMMPJ, PJLOOFBOMMD, MKBNOGBFFMD);
	}

	static ::System::Void LGPBAPGKEAO(::GKMDNEFCPIN* OGBMFMEKNOE, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK, ::MoleMole::Config::ConfigEntityAttackEffect* NAEPAGCEEJD)
	{
		return ((::System::Void(*)(::GKMDNEFCPIN*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigEntityAttackEffect*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_LGPBAPGKEAO_OFFSET))(OGBMFMEKNOE, IGGLFNJMIMD, CJAHLONALDK, NAEPAGCEEJD);
	}

	static ::System::Single LFFAGICNAAA(::UnityEngine::Vector3 FKJFDNEMOMG, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* KGDMCMCEALO)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_LFFAGICNAAA_OFFSET))(FKJFDNEMOMG, KGDMCMCEALO);
	}

	static ::UnityEngine::Vector3 LKINGMLIBMN(::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::UnityEngine::Vector3 AEFGIHMNCIK, ::UnityEngine::Vector3 IOKCDBMGPIH, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_LKINGMLIBMN_OFFSET))(DKPGFFAJAAB, AEFGIHMNCIK, IOKCDBMGPIH, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Boolean OPACAEHKKPH(::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK, ::MoleMole::Config::ConfigEntityAttackPattern* ICAHGNPGLMA)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigEntityAttackPattern*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_OPACAEHKKPH_OFFSET))(IGGLFNJMIMD, CJAHLONALDK, ICAHGNPGLMA);
	}

	static ::System::Boolean BEHLHCPECPN(::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_BEHLHCPECPN_OFFSET))(IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3> KHJBKECFAOH(::GKMDNEFCPIN_DELAIAODMDE* BADOGKMPOMI, ::MoleMole::Config::HitDirectionType EDLHIBBHHIK, ::UnityEngine::Vector3 FEFLDILBLMD, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>(*)(::GKMDNEFCPIN_DELAIAODMDE*, ::MoleMole::Config::HitDirectionType, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_KHJBKECFAOH_OFFSET))(BADOGKMPOMI, EDLHIBBHHIK, FEFLDILBLMD, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::UnityEngine::Vector3 NMJHGNJOEFH(::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::UnityEngine::Vector3 AEFGIHMNCIK, ::UnityEngine::Vector3 IOKCDBMGPIH, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_NMJHGNJOEFH_OFFSET))(DKPGFFAJAAB, AEFGIHMNCIK, IOKCDBMGPIH, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::UnityEngine::LayerMask NMNEOCHJHCI(::MoleMole::Battle::Entity* IGGLFNJMIMD)
	{
		return ((::UnityEngine::LayerMask(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_NMNEOCHJHCI_OFFSET))(IGGLFNJMIMD);
	}

	static ::UnityEngine::Vector3 EFPFIOGGCKB(::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::UnityEngine::Vector3 AEFGIHMNCIK, ::UnityEngine::Vector3 IOKCDBMGPIH, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_EFPFIOGGCKB_OFFSET))(DKPGFFAJAAB, AEFGIHMNCIK, IOKCDBMGPIH, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Void KCFBJAMMCIM(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigCameraScreenOffset* HBJOMBHDEDL, ::System::Single DLFBEKDCOFN, ::UnityEngine::Canvas* KIKJDHDIGGJ, ::System::Single LFNBFBPLHDM, ::UnityEngine::AnimationCurve* GEMMKEIBBBJ, ::System::Single NNHBCIBMNGM, ::System::Single KDBCDJJLKFA, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::System::String*, ::MoleMole::Config::ConfigCameraScreenOffset*, ::System::Single, ::UnityEngine::Canvas*, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_KCFBJAMMCIM_OFFSET))(JDLAGJINALO, HBJOMBHDEDL, DLFBEKDCOFN, KIKJDHDIGGJ, LFNBFBPLHDM, GEMMKEIBBBJ, NNHBCIBMNGM, KDBCDJJLKFA, MKBNOGBFFMD);
	}

	static ::System::Boolean GELOEEAKCHB(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_GELOEEAKCHB_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Void NPAHLIGFLMM(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::String* FHDDBBJCKHG, ::System::Boolean KLKCMODNLCE)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_NPAHLIGFLMM_OFFSET))(MKBNOGBFFMD, FHDDBBJCKHG, KLKCMODNLCE);
	}

	static ::System::Boolean PAEAKBDENDP(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_PAEAKBDENDP_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Void BCJOCFIAMON_1(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::String* JDLAGJINALO, ::System::Single LFNBFBPLHDM, ::UnityEngine::AnimationCurve* GEMMKEIBBBJ, ::System::Single KDBCDJJLKFA, ::System::Single GIOAGAOFMAC)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_BCJOCFIAMON_1_OFFSET))(MKBNOGBFFMD, JDLAGJINALO, LFNBFBPLHDM, GEMMKEIBBBJ, KDBCDJJLKFA, GIOAGAOFMAC);
	}

	static ::System::Void FMPOGALGIMN(::System::String* NFNKBLHGJOO, ::System::UInt32 CDAMMDHDJBD, ::System::Boolean KPBEJOFHAFM, ::MoleMole::Battle::Entity* AEFDELJLLDC)
	{
		return ((::System::Void(*)(::System::String*, ::System::UInt32, ::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_FMPOGALGIMN_OFFSET))(NFNKBLHGJOO, CDAMMDHDJBD, KPBEJOFHAFM, AEFDELJLLDC);
	}

	static ::System::Void CDNLBEINMHM(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::String* KAHBABBNOGN, ::System::Boolean GEPCFFNKODM, ::System::Single GBLEBMKKBON, ::System::String* PHLIPCLNLLF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Boolean, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_CDNLBEINMHM_OFFSET))(MKBNOGBFFMD, KAHBABBNOGN, GEPCFFNKODM, GBLEBMKKBON, PHLIPCLNLLF);
	}

	static ::System::Void CGPAIPHKMDC(::MoleMole::Config::ConfigEntityCameraStretch* HBJOMBHDEDL, ::MoleMole::Battle::Entity* IGGLFNJMIMD)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigEntityCameraStretch*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_CGPAIPHKMDC_OFFSET))(HBJOMBHDEDL, IGGLFNJMIMD);
	}

	static ::UnityEngine::Vector3 NDHMCDKMJGB(::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::UnityEngine::Vector3 AEFGIHMNCIK, ::UnityEngine::Vector3 IOKCDBMGPIH, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_NDHMCDKMJGB_OFFSET))(DKPGFFAJAAB, AEFGIHMNCIK, IOKCDBMGPIH, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Void PACIBAOGPDC(::System::String* MPHEMPEPEGB, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_PACIBAOGPDC_OFFSET))(MPHEMPEPEGB, MKBNOGBFFMD);
	}

	static ::UnityEngine::Vector3 OFMGLMDGGKG(::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::UnityEngine::Vector3 AEFGIHMNCIK, ::UnityEngine::Vector3 IOKCDBMGPIH, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_OFMGLMDGGKG_OFFSET))(DKPGFFAJAAB, AEFGIHMNCIK, IOKCDBMGPIH, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Void KKPANEMLAEH(::MoleMole::Config::ConfigEntityAttackCameraShake* HBJOMBHDEDL, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::System::Boolean FIDHGFGDDLC)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigEntityAttackCameraShake*, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_KKPANEMLAEH_OFFSET))(HBJOMBHDEDL, IGGLFNJMIMD, FIDHGFGDDLC);
	}

	static ::System::Void EINAALCNEEG(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* KJMHBEPECDL)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_EINAALCNEEG_OFFSET))(KJMHBEPECDL);
	}

	static ::System::Boolean ADNEEKBMHLB(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::UInt32 LCEPGOEFNCI, ::System::Boolean IHGFPMANJDD, ::UnityEngine::Vector3 LLCIIEFMOCM, ::UnityEngine::Quaternion ICBDOKDIBII, ::System::UInt32 DKBCCBONGHA, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::UInt32, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::UInt32, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_ADNEEKBMHLB_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, LCEPGOEFNCI, IHGFPMANJDD, LLCIIEFMOCM, ICBDOKDIBII, DKBCCBONGHA, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Boolean AKIBBHPHLJN(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::UInt32 LCEPGOEFNCI, ::System::UInt32 DKBCCBONGHA, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::UInt32, ::System::UInt32, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_AKIBBHPHLJN_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, LCEPGOEFNCI, DKBCCBONGHA, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Void PMGMDFLCMEP(::FHDIMDAKGBK* EGGKGMNENMK, ::FHDIMDAKGBK* HNMLPAPFBHC, ::GKMDNEFCPIN* GPNGAJHEPEC, ::System::Collections::Generic::IEnumerable_1<::System::Int32>* NEMKFNMCJKP, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JKDCMHKPAHC>* GMCICNBNDDE)
	{
		return ((::System::Void(*)(::FHDIMDAKGBK*, ::FHDIMDAKGBK*, ::GKMDNEFCPIN*, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JKDCMHKPAHC>*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_PMGMDFLCMEP_OFFSET))(EGGKGMNENMK, HNMLPAPFBHC, GPNGAJHEPEC, NEMKFNMCJKP, GMCICNBNDDE);
	}

	static ::System::Int32 LFKIFJKAKOM(::UnityEngine::Vector3 FKJFDNEMOMG, ::UnityEngine::Vector3 EMLKOOAEABH, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* KGDMCMCEALO, ::System::Single LJGGPOMMAFN, ::System::Single GKNNDDGHHFB)
	{
		return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_LFKIFJKAKOM_OFFSET))(FKJFDNEMOMG, EMLKOOAEABH, KGDMCMCEALO, LJGGPOMMAFN, GKNNDDGHHFB);
	}

	static ::System::Boolean HOIELCPFGPE(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::UnityEngine::Vector3 JCENFCMOACH, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::UInt32 LCEPGOEFNCI, ::System::UInt32 DKBCCBONGHA, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::UInt32, ::System::UInt32, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_HOIELCPFGPE_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, JCENFCMOACH, GPFCLIJHAMB, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, LCEPGOEFNCI, DKBCCBONGHA, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Boolean JFLHGMGMCLD(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::UnityEngine::Vector3 JCENFCMOACH, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::UInt32 FJNEDCNLLDG, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::UInt32, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_JFLHGMGMCLD_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, JCENFCMOACH, GPFCLIJHAMB, FJNEDCNLLDG, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Boolean OPPCLNPOCPO(::FHDIMDAKGBK* EGGKGMNENMK, ::FHDIMDAKGBK* HNMLPAPFBHC, ::MoleMole::Config::ConfigEntityAttackProperty* LMKDLAPJHPN)
	{
		return ((::System::Boolean(*)(::FHDIMDAKGBK*, ::FHDIMDAKGBK*, ::MoleMole::Config::ConfigEntityAttackProperty*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_OPPCLNPOCPO_OFFSET))(EGGKGMNENMK, HNMLPAPFBHC, LMKDLAPJHPN);
	}

	static ::System::Void MOBLDAHEMPL(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigCameraStretch* GBCJHLOKNFN, ::System::Single OAKFEIAAJLC, ::System::Int32 GFHDNGPDDCH, ::System::Single PGOODHPDMFH, ::System::Single GDNDECADMFK, ::System::Action_2<::AINHMIHIEBN, ::AINHMIHIEBN>* ADIPKBJBMIB)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::MoleMole::Config::ConfigCameraStretch*, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, ::System::Action_2<::AINHMIHIEBN, ::AINHMIHIEBN>*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_MOBLDAHEMPL_OFFSET))(MKBNOGBFFMD, JDLAGJINALO, GBCJHLOKNFN, OAKFEIAAJLC, GFHDNGPDDCH, PGOODHPDMFH, GDNDECADMFK, ADIPKBJBMIB);
	}

	static ::System::Boolean GGPFDIHHDLH(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::UnityEngine::Vector3 INDIPOGHJGP, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::UInt32 LCEPGOEFNCI, ::System::UInt32 FJNEDCNLLDG, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::UInt32, ::System::UInt32, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_GGPFDIHHDLH_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, INDIPOGHJGP, GPFCLIJHAMB, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, LCEPGOEFNCI, FJNEDCNLLDG, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Boolean DFFDFIMMLIM(::UnityEngine::Vector3 OFPKANOIGHM, ::UnityEngine::Vector3 CBBMAEJKBCN, ::System::Single MLLBKEAKIJG)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_DFFDFIMMLIM_OFFSET))(OFPKANOIGHM, CBBMAEJKBCN, MLLBKEAKIJG);
	}

	static ::System::Boolean DMAMDNJDFIL(::System::Int32 OPOOMHONDPK)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_DMAMDNJDFIL_OFFSET))(OPOOMHONDPK);
	}

	static ::UnityEngine::Vector3 MHHAJJDOJNK(::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::UnityEngine::Vector3 AEFGIHMNCIK, ::UnityEngine::Vector3 IOKCDBMGPIH, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_MHHAJJDOJNK_OFFSET))(DKPGFFAJAAB, AEFGIHMNCIK, IOKCDBMGPIH, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Boolean OPACAEHKKPH_1(::NPMDJLIFFLE* HNLBNPOLJKI, ::NPMDJLIFFLE* LIAAMGHKDII, ::MoleMole::Config::ConfigEntityAttackPattern* ICAHGNPGLMA)
	{
		return ((::System::Boolean(*)(::NPMDJLIFFLE*, ::NPMDJLIFFLE*, ::MoleMole::Config::ConfigEntityAttackPattern*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_OPACAEHKKPH_1_OFFSET))(HNLBNPOLJKI, LIAAMGHKDII, ICAHGNPGLMA);
	}

	static ::UnityEngine::Vector3 MEIHIKAGCKG(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::NPMDJLIFFLE* IDDDMFCFPJJ, ::MoleMole::Config::ConfigEntityAttackPattern* NPFMOCDALOL)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Battle::Entity*, ::NPMDJLIFFLE*, ::MoleMole::Config::ConfigEntityAttackPattern*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_MEIHIKAGCKG_OFFSET))(MKBNOGBFFMD, IDDDMFCFPJJ, NPFMOCDALOL);
	}

	static ::System::Boolean MGJBIEDIGHG(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::UnityEngine::Vector3 JCENFCMOACH, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::UInt32 FJNEDCNLLDG, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::UInt32, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_MGJBIEDIGHG_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, JCENFCMOACH, GPFCLIJHAMB, FJNEDCNLLDG, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Void MOFFBJHIFHK(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::String* FHDDBBJCKHG, ::System::Boolean KLKCMODNLCE)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_MOFFBJHIFHK_OFFSET))(MKBNOGBFFMD, FHDDBBJCKHG, KLKCMODNLCE);
	}

	static ::System::Boolean PJDIBFPBDFG(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_PJDIBFPBDFG_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Int32 KMKMALIIIDD(::UnityEngine::Transform* GPMLNFBBOHF, ::UnityEngine::Transform* JCCMALAAKPO, ::System::Single PBHIBPLEDBO, ::System::Boolean BFHANICFMMF, ::System::Single NGOCPEOMMPJ, ::System::Int32 PJLOOFBOMMD, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Int32(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Single, ::System::Boolean, ::System::Single, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_KMKMALIIIDD_OFFSET))(GPMLNFBBOHF, JCCMALAAKPO, PBHIBPLEDBO, BFHANICFMMF, NGOCPEOMMPJ, PJLOOFBOMMD, MKBNOGBFFMD);
	}

	static ::UnityEngine::Vector3 LFPMCOEFDJI(::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::UnityEngine::Vector3 AEFGIHMNCIK, ::UnityEngine::Vector3 IOKCDBMGPIH, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_LFPMCOEFDJI_OFFSET))(DKPGFFAJAAB, AEFGIHMNCIK, IOKCDBMGPIH, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* MCHCCOLOOOF_1(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* NPCOGKHEPBG, ::System::UInt32 PLDHBANMOBK, ::System::Boolean BCPNEKELHOF, ::System::Boolean& FHNLIJJPFHG, ::System::Int32 NCBCMMAJMNM)
	{
		return ((::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::UInt32, ::System::Boolean, ::System::Boolean&, ::System::Int32))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_MCHCCOLOOOF_1_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, NPCOGKHEPBG, PLDHBANMOBK, BCPNEKELHOF, FHNLIJJPFHG, NCBCMMAJMNM);
	}

	static ::System::Void FMOOIPECDCA(::System::Int32 EAFEHKKIDKC, ::System::Int32 MIOIHPIIKGP, ::MoleMole::Config::ConfigDataClearPriority OEAEPJHJAMA, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::MoleMole::Config::ConfigDataClearPriority, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_FMOOIPECDCA_OFFSET))(EAFEHKKIDKC, MIOIHPIIKGP, OEAEPJHJAMA, MKBNOGBFFMD);
	}

	static ::System::Boolean MMFLKBGPPHA_1(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::Boolean IHGFPMANJDD, ::UnityEngine::Vector3 LLCIIEFMOCM, ::UnityEngine::Quaternion ICBDOKDIBII, ::NJBDEBPINDF BKMJCCMLIDF)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::NJBDEBPINDF))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_MMFLKBGPPHA_1_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, IHGFPMANJDD, LLCIIEFMOCM, ICBDOKDIBII, BKMJCCMLIDF);
	}

	static ::UnityEngine::Quaternion MBCGNFBMMJH(::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 AEGJACPEOBI, ::UnityEngine::Vector3 EGNDIBPENII)
	{
		return ((::UnityEngine::Quaternion(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_MBCGNFBMMJH_OFFSET))(KOJOGEIJCOL, AEGJACPEOBI, EGNDIBPENII);
	}

	static ::System::Void EPMHGKHKHEB(::System::Boolean NBAOGDKGCPL, ::MoleMole::Battle::Entity* AEFDELJLLDC)
	{
		return ((::System::Void(*)(::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_EPMHGKHKHEB_OFFSET))(NBAOGDKGCPL, AEFDELJLLDC);
	}

	static ::PipelineCamera::CameraSequence::CameraSequenceBlendSetting* BHGMLCCBDOC(::PipelineCamera::WorldBasicCameraDataDeltaFlag GCCAJHJKKJI, ::System::Boolean BPNMBEAPPDP, ::System::Single JJCNJLOMFKD, ::System::String* HJCKMGIAHIG)
	{
		return ((::PipelineCamera::CameraSequence::CameraSequenceBlendSetting*(*)(::PipelineCamera::WorldBasicCameraDataDeltaFlag, ::System::Boolean, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_BHGMLCCBDOC_OFFSET))(GCCAJHJKKJI, BPNMBEAPPDP, JJCNJLOMFKD, HJCKMGIAHIG);
	}

	static ::System::Boolean MGPABIGEDNL(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::Boolean IHGFPMANJDD, ::UnityEngine::Vector3 LLCIIEFMOCM, ::UnityEngine::Quaternion ICBDOKDIBII, ::NJBDEBPINDF BKMJCCMLIDF)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::NJBDEBPINDF))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_MGPABIGEDNL_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, IHGFPMANJDD, LLCIIEFMOCM, ICBDOKDIBII, BKMJCCMLIDF);
	}

	static ::System::Void OKIGPMANOGI(::GKMDNEFCPIN* JNAFBLAIOGP, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::System::Void(*)(::GKMDNEFCPIN*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_OKIGPMANOGI_OFFSET))(JNAFBLAIOGP, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Void EFFLENNOLIK(::System::Collections::Generic::List_1<::System::Int32>* HNCIHJFIMEH)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_EFFLENNOLIK_OFFSET))(HNCIHJFIMEH);
	}

	static ::System::Void LJGIAHEBJCK(::System::Int32 ALMAMELEIFA, ::System::Int32 MIOIHPIIKGP, ::MoleMole::Config::ConfigDataClearPriority OEAEPJHJAMA, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::MoleMole::Config::ConfigDataClearPriority, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_LJGIAHEBJCK_OFFSET))(ALMAMELEIFA, MIOIHPIIKGP, OEAEPJHJAMA, MKBNOGBFFMD);
	}

	static ::UnityEngine::Vector3 ADLJECLPONP_1(::System::Int32 IGDADEKCFMG, ::UnityEngine::Vector3 MEDEKALDHCK, ::MoleMole::Config::AttackEffectTriggerAt EDLHIBBHHIK, ::System::Single FEFLDILBLMD, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::UnityEngine::Vector3(*)(::System::Int32, ::UnityEngine::Vector3, ::MoleMole::Config::AttackEffectTriggerAt, ::System::Single, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_ADLJECLPONP_1_OFFSET))(IGDADEKCFMG, MEDEKALDHCK, EDLHIBBHHIK, FEFLDILBLMD, IGGLFNJMIMD, CJAHLONALDK);
	}

	static ::System::Void EAOBHCFPKEP_1(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GLGBDBOOKEM, ::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::MFGAHCEBGLE* HPGAPJCJGFC, ::ODOCOHDEKDM* HIKKGCPGHFN, ::System::UInt32 ABLDAIFFJIF, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JKDCMHKPAHC>* OGGKEHIDLDI, ::System::Int32 NCBCMMAJMNM)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::FPFBCOMELAB*, ::MoleMole::Battle::Entity*, ::MFGAHCEBGLE*, ::ODOCOHDEKDM*, ::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JKDCMHKPAHC>*, ::System::Int32))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_EAOBHCFPKEP_1_OFFSET))(GLGBDBOOKEM, NLPFPBNMJCI, IGGLFNJMIMD, HPGAPJCJGFC, HIKKGCPGHFN, ABLDAIFFJIF, OGGKEHIDLDI, NCBCMMAJMNM);
	}

	static ::System::Func_6<::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3>* EOBHAOGNIND(::MoleMole::Config::HitDirectionType JDCPFLLENLF)
	{
		return ((::System::Func_6<::MoleMole::Config::ConfigEntityAttackPattern*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3>*(*)(::MoleMole::Config::HitDirectionType))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_EOBHAOGNIND_OFFSET))(JDCPFLLENLF);
	}

	static ::System::Boolean HJJIJCCLOCK(::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG, ::System::UInt32 LCEPGOEFNCI, ::System::UInt32 DKBCCBONGHA, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::System::Boolean(*)(::FPFBCOMELAB*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::UInt32, ::System::UInt32, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_HJJIJCCLOCK_OFFSET))(NLPFPBNMJCI, DKPGFFAJAAB, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, JIABBLMPECO, BHJFEKBNFCG, LCEPGOEFNCI, DKBCCBONGHA, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Void GNKEDGHBIFP(::MoleMole::Config::ConfigDataPriority MIOIHPIIKGP, ::MoleMole::Config::ConfigDataClearPriority OEAEPJHJAMA, ::System::String* PCDNMLAEJHL, ::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigDataPriority, ::MoleMole::Config::ConfigDataClearPriority, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_GNKEDGHBIFP_OFFSET))(MIOIHPIIKGP, OEAEPJHJAMA, PCDNMLAEJHL, MKBNOGBFFMD);
	}

	static ::System::Boolean NJJIJOKOHFA(::MoleMole::Cameras::CameraDataAccessor* EKMFHPHGGOO, ::MoleMole::Config::ConfigCameraStretch* GBCJHLOKNFN)
	{
		return ((::System::Boolean(*)(::MoleMole::Cameras::CameraDataAccessor*, ::MoleMole::Config::ConfigCameraStretch*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_NJJIJOKOHFA_OFFSET))(EKMFHPHGGOO, GBCJHLOKNFN);
	}

	static ::System::Int32 PIKBGCCCPKD(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::String* JDLAGJINALO, ::MoleMole::Config::ValueVariationType IJIFLMFHMGK, ::System::Single GIAPJIJPLND, ::System::Single NGOCPEOMMPJ, ::System::Single HPILIAKKAAI, ::System::Single LKMNJCHOEKG, ::System::Single GDKLHAKNCNO, ::System::String* MHOCFCNBGJG, ::System::String* PMLBNEOMJHJ, ::System::Boolean LMDJKHKOOMJ, ::System::Boolean KGKMHCPPFPA, ::System::Boolean OFBGNJMADNG, ::MoleMole::Config::ConfigDataPlayStacking BNNPABEONPF, ::MoleMole::Config::CameraConfigDataStacking PNAMNFBKABD, ::MoleMole::Config::ConfigDataPriority PJLOOFBOMMD, ::System::Boolean JIDGKAPIKBB, ::System::Single NNHBCIBMNGM, ::System::Int32 GFHDNGPDDCH)
	{
		return ((::System::Int32(*)(::MoleMole::Battle::Entity*, ::System::String*, ::MoleMole::Config::ValueVariationType, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::MoleMole::Config::ConfigDataPlayStacking, ::MoleMole::Config::CameraConfigDataStacking, ::MoleMole::Config::ConfigDataPriority, ::System::Boolean, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_PIKBGCCCPKD_OFFSET))(MKBNOGBFFMD, JDLAGJINALO, IJIFLMFHMGK, GIAPJIJPLND, NGOCPEOMMPJ, HPILIAKKAAI, LKMNJCHOEKG, GDKLHAKNCNO, MHOCFCNBGJG, PMLBNEOMJHJ, LMDJKHKOOMJ, KGKMHCPPFPA, OFBGNJMADNG, BNNPABEONPF, PNAMNFBKABD, PJLOOFBOMMD, JIDGKAPIKBB, NNHBCIBMNGM, GFHDNGPDDCH);
	}

	static ::System::Void FAIGELDIDOK(::MoleMole::Battle::Entity* MKBNOGBFFMD, ::System::String* BCDCMBEGFOJ, ::System::Boolean GEPCFFNKODM, ::System::Single GBLEBMKKBON, ::System::String* PHLIPCLNLLF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Boolean, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + LLEPPOLOEBI_FAIGELDIDOK_OFFSET))(MKBNOGBFFMD, BCDCMBEGFOJ, GEPCFFNKODM, GBLEBMKKBON, PHLIPCLNLLF);
	}
};
