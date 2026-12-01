#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGHMOJCPNMD.h"
#include "unitysdk/FBEKCAPFNAG.h"
#include "unitysdk/FNOIANNHBBF.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/KFMANACNDAG_KLADNMPJEFL.h"
#include "unitysdk/MoleMole/Config/TimePeriodType.h"
#include "unitysdk/MoleMole/Config/WeatherType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EAvatarCameraShotType.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/InLevelPauseLevelTab.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/NGEBPINLBMA_IKBNBIFOBFH.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class AGNEIAEDJAK;
class AKLGHPMENAL;
class CBFMMOLAPDJ;
class DGBEPBGIMOE;
class DJIBBKGJAGB;
class EEAHKDLLELC;
class IPEFKBMJPCD;
class KDCGOKLNPED_PJIAADBFLJH;
class LAEMEKJFLNM;
namespace Foundation::ViewObject { class ViewObjectManager; }
namespace Foundation::ViewObject::Donjon { class FloorWipeOutReviveComponent; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIInLevelPauseDialogContext; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Transform; }

#define NGEBPINLBMA_AAJGNLJILFJ_OFFSET UNITYSDK_OFFSET(0x161A62B0)
#define NGEBPINLBMA_ANDDEEMEFLH_OFFSET UNITYSDK_OFFSET(0x161AD170)
#define NGEBPINLBMA_ANHLCJCNPKJ_OFFSET UNITYSDK_OFFSET(0x161ACDF0)
#define NGEBPINLBMA_AOAPOAHKFCF_OFFSET UNITYSDK_OFFSET(0x161A8A80)
#define NGEBPINLBMA_BDGIDAPOMBK_OFFSET UNITYSDK_OFFSET(0x161AC790)
#define NGEBPINLBMA_BFOMNFEPIGC_OFFSET UNITYSDK_OFFSET(0x161AD7E0)
#define NGEBPINLBMA_BMDFOJCCGNN_OFFSET UNITYSDK_OFFSET(0x161A5C30)
#define NGEBPINLBMA_BMKHBIIGNMH_OFFSET UNITYSDK_OFFSET(0x161A63C0)
#define NGEBPINLBMA_BNHJHDIEBFC_OFFSET UNITYSDK_OFFSET(0x161ABB30)
#define NGEBPINLBMA_CBHOKEKDCEG_OFFSET UNITYSDK_OFFSET(0x161AA430)
#define NGEBPINLBMA_CCOGLPDNPEC_OFFSET UNITYSDK_OFFSET(0x161AD370)
#define NGEBPINLBMA_CFHIHFPCDNI_OFFSET UNITYSDK_OFFSET(0x161ACE00)
#define NGEBPINLBMA_CGACNEINDDG_OFFSET UNITYSDK_OFFSET(0x161A7220)
#define NGEBPINLBMA_CPGHHNLFLHA_OFFSET UNITYSDK_OFFSET(0x161A9050)
#define NGEBPINLBMA_CPJBDGCCGNP_OFFSET UNITYSDK_OFFSET(0x161AB1F0)
#define NGEBPINLBMA_DAGFPCHONGJ_OFFSET UNITYSDK_OFFSET(0x161ACEA0)
#define NGEBPINLBMA_DDJDMFICFCD_OFFSET UNITYSDK_OFFSET(0x161AD390)
#define NGEBPINLBMA_DEENKEODGHN_OFFSET UNITYSDK_OFFSET(0x161AD5C0)
#define NGEBPINLBMA_DEEPOLIACFN_OFFSET UNITYSDK_OFFSET(0x161A83F0)
#define NGEBPINLBMA_DFJLLLEIAHM_OFFSET UNITYSDK_OFFSET(0x161A6210)
#define NGEBPINLBMA_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x161AD380)
#define NGEBPINLBMA_DJGDOLKCBPK_OFFSET UNITYSDK_OFFSET(0x161A7A40)
#define NGEBPINLBMA_DKHDPDMJHIA_OFFSET UNITYSDK_OFFSET(0x161AC470)
#define NGEBPINLBMA_DLJNEEPHEHJ_OFFSET UNITYSDK_OFFSET(0x161AAD20)
#define NGEBPINLBMA_DPNDBFDGNCL_OFFSET UNITYSDK_OFFSET(0x161A81B0)
#define NGEBPINLBMA_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x161AB0E0)
#define NGEBPINLBMA_EDNADBILAPI_OFFSET UNITYSDK_OFFSET(0x161AB1D0)
#define NGEBPINLBMA_EEGAGEJOPLM_OFFSET UNITYSDK_OFFSET(0x161ABEF0)
#define NGEBPINLBMA_ELMGFPBCKCM_OFFSET UNITYSDK_OFFSET(0x161AD360)
#define NGEBPINLBMA_EPHNMMKLJDM_OFFSET UNITYSDK_OFFSET(0x161AD2C0)
#define NGEBPINLBMA_FACLOAGPELG_OFFSET UNITYSDK_OFFSET(0x161AD5E0)
#define NGEBPINLBMA_FCMPOJHIGKH_OFFSET UNITYSDK_OFFSET(0x161AD790)
#define NGEBPINLBMA_FFMLIKDLIEA_OFFSET UNITYSDK_OFFSET(0x161A5CF0)
#define NGEBPINLBMA_FGNLIINJMBC_OFFSET UNITYSDK_OFFSET(0x161AB2B0)
#define NGEBPINLBMA_FHGMJDIJDOP_OFFSET UNITYSDK_OFFSET(0x161AB260)
#define NGEBPINLBMA_FJKCCCFKGPI_OFFSET UNITYSDK_OFFSET(0x161A8070)
#define NGEBPINLBMA_FLILJJHIKHL_OFFSET UNITYSDK_OFFSET(0x161A5880)
#define NGEBPINLBMA_FNLMPCGMKCJ_OFFSET UNITYSDK_OFFSET(0x161A9EE0)
#define NGEBPINLBMA_FPMDEDNIJIL_OFFSET UNITYSDK_OFFSET(0x161A5890)
#define NGEBPINLBMA_GAHADOEHJID_OFFSET UNITYSDK_OFFSET(0x161A6670)
#define NGEBPINLBMA_GCKCGFAEDHE_OFFSET UNITYSDK_OFFSET(0x161A88C0)
#define NGEBPINLBMA_GCOEFJPGFKB_OFFSET UNITYSDK_OFFSET(0x161AAC90)
#define NGEBPINLBMA_GFKEAEEADKH_OFFSET UNITYSDK_OFFSET(0x161ACEB0)
#define NGEBPINLBMA_GJALHACCBMP_OFFSET UNITYSDK_OFFSET(0x161AD440)
#define NGEBPINLBMA_GKOHJGLJPGI_OFFSET UNITYSDK_OFFSET(0x161AC580)
#define NGEBPINLBMA_GMHJFNNCNEG_OFFSET UNITYSDK_OFFSET(0x161AC780)
#define NGEBPINLBMA_HADGBMMDIIJ_OFFSET UNITYSDK_OFFSET(0x161ACF60)
#define NGEBPINLBMA_HBLEKNMEAMA_OFFSET UNITYSDK_OFFSET(0x161ABE40)
#define NGEBPINLBMA_HCCBGJBLPIB_OFFSET UNITYSDK_OFFSET(0x161AADC0)
#define NGEBPINLBMA_HEABMDBBAAF_OFFSET UNITYSDK_OFFSET(0x161A5850)
#define NGEBPINLBMA_HGBNAMANGEA_OFFSET UNITYSDK_OFFSET(0x161ACF10)
#define NGEBPINLBMA_HKJPIEGIMOK_OFFSET UNITYSDK_OFFSET(0x161A9EF0)
#define NGEBPINLBMA_IBLJCJCDJGH_OFFSET UNITYSDK_OFFSET(0x161A9880)
#define NGEBPINLBMA_ICFPGDKNIPA_OFFSET UNITYSDK_OFFSET(0x161AD220)
#define NGEBPINLBMA_ICJJPAAFNNM_OFFSET UNITYSDK_OFFSET(0x161AB150)
#define NGEBPINLBMA_IDHGLDLJFLP_OFFSET UNITYSDK_OFFSET(0x161AD780)
#define NGEBPINLBMA_IDLICLDKLCB_OFFSET UNITYSDK_OFFSET(0x161AD8D0)
#define NGEBPINLBMA_IEHIEILBGJE_OFFSET UNITYSDK_OFFSET(0x161AD0E0)
#define NGEBPINLBMA_IGAHJLCFCEN_OFFSET UNITYSDK_OFFSET(0x161AD7D0)
#define NGEBPINLBMA_IJAFNNADJEF_OFFSET UNITYSDK_OFFSET(0x161A5870)
#define NGEBPINLBMA_IKKKGKJKEAB_OFFSET UNITYSDK_OFFSET(0x161A7F20)
#define NGEBPINLBMA_ILHKPCIJJCA_OFFSET UNITYSDK_OFFSET(0x161AB170)
#define NGEBPINLBMA_IPCIALCOMBD_OFFSET UNITYSDK_OFFSET(0x161AC880)
#define NGEBPINLBMA_JCBINBMLJEL_OFFSET UNITYSDK_OFFSET(0x161ACF50)
#define NGEBPINLBMA_JHMKEDNKMDJ_OFFSET UNITYSDK_OFFSET(0x161ABB40)
#define NGEBPINLBMA_JLAHPBLOHIM_OFFSET UNITYSDK_OFFSET(0x161A8950)
#define NGEBPINLBMA_JNJKGIBIOBK_OFFSET UNITYSDK_OFFSET(0x161AD990)
#define NGEBPINLBMA_JOHGININKBD_OFFSET UNITYSDK_OFFSET(0x161A6360)
#define NGEBPINLBMA_KBHOHBLOLLM_OFFSET UNITYSDK_OFFSET(0x161A98E0)
#define NGEBPINLBMA_KBNPDFKDGDO_OFFSET UNITYSDK_OFFSET(0x161AD180)
#define NGEBPINLBMA_KDAAHHKNICF_OFFSET UNITYSDK_OFFSET(0x161A6660)
#define NGEBPINLBMA_KECPIJEKHMO_OFFSET UNITYSDK_OFFSET(0x161AAA00)
#define NGEBPINLBMA_KIBJOPDIJNO_OFFSET UNITYSDK_OFFSET(0x161AD3B0)
#define NGEBPINLBMA_KJGFPBBALKK_OFFSET UNITYSDK_OFFSET(0x161A9ED0)
#define NGEBPINLBMA_KJJPDMBPOLB_OFFSET UNITYSDK_OFFSET(0x161AA6D0)
#define NGEBPINLBMA_KNNAFJMGPEJ_OFFSET UNITYSDK_OFFSET(0x161AB1E0)
#define NGEBPINLBMA_KOGHBFGGLGP_OFFSET UNITYSDK_OFFSET(0x161AB650)
#define NGEBPINLBMA_LBOFOACINJD_OFFSET UNITYSDK_OFFSET(0x161A9FB0)
#define NGEBPINLBMA_LGFBJJDGAPN_OFFSET UNITYSDK_OFFSET(0x161A6310)
#define NGEBPINLBMA_LIFECOAMHPC_OFFSET UNITYSDK_OFFSET(0x161A5860)
#define NGEBPINLBMA_LKHKCMANPHA_OFFSET UNITYSDK_OFFSET(0x161A9F50)
#define NGEBPINLBMA_LPIONOLJCIK_OFFSET UNITYSDK_OFFSET(0x161ACDE0)
#define NGEBPINLBMA_LPMPDPHMOIF_OFFSET UNITYSDK_OFFSET(0x161AA0F0)
#define NGEBPINLBMA_MJIHABBCNFM_OFFSET UNITYSDK_OFFSET(0x161A6100)
#define NGEBPINLBMA_MLEPKDEFEDH_OFFSET UNITYSDK_OFFSET(0x161A72D0)
#define NGEBPINLBMA_MLKNGOAELEH_OFFSET UNITYSDK_OFFSET(0x161AD5D0)
#define NGEBPINLBMA_MMCALGCOACO_OFFSET UNITYSDK_OFFSET(0x161AA730)
#define NGEBPINLBMA_MMJCDDNJCPL_OFFSET UNITYSDK_OFFSET(0x161A58F0)
#define NGEBPINLBMA_MNMHGGGBCOM_OFFSET UNITYSDK_OFFSET(0x161AB160)
#define NGEBPINLBMA_NCMCEEKMOJF_OFFSET UNITYSDK_OFFSET(0x161ABCC0)
#define NGEBPINLBMA_NELEELOGBID_OFFSET UNITYSDK_OFFSET(0x161AA690)
#define NGEBPINLBMA_NFMKCOKGAHH_OFFSET UNITYSDK_OFFSET(0x161AD830)
#define NGEBPINLBMA_NHMBFGLLHFJ_OFFSET UNITYSDK_OFFSET(0x161ACB40)
#define NGEBPINLBMA_OBNNHMKINIO_OFFSET UNITYSDK_OFFSET(0x161A8940)
#define NGEBPINLBMA_OHBOMNOOIDL_OFFSET UNITYSDK_OFFSET(0x161A8A90)
#define NGEBPINLBMA_OJOICIHJJHF_OFFSET UNITYSDK_OFFSET(0x161ACDD0)
#define NGEBPINLBMA_OKDMINEJAAB_OFFSET UNITYSDK_OFFSET(0x161ACB80)
#define NGEBPINLBMA_OLEPCEIKPNM_OFFSET UNITYSDK_OFFSET(0x161A61B0)
#define NGEBPINLBMA_PAABOGEKFMH_OFFSET UNITYSDK_OFFSET(0x161AD3A0)
#define NGEBPINLBMA_PDDIBCKALCG_OFFSET UNITYSDK_OFFSET(0x161A7180)
#define NGEBPINLBMA_PEDPBABAAPF_OFFSET UNITYSDK_OFFSET(0x161AAA70)
#define NGEBPINLBMA_PGGLOJAIFIN_OFFSET UNITYSDK_OFFSET(0x161A6F30)
#define NGEBPINLBMA_PJEIOGOMLGJ_OFFSET UNITYSDK_OFFSET(0x161ABEE0)
#define NGEBPINLBMA_PKIOIDKNBDL_OFFSET UNITYSDK_OFFSET(0x161A8730)
#define NGEBPINLBMA__CCTOR_OFFSET UNITYSDK_OFFSET(0x161AB5F0)
#define NGEBPINLBMA__CTOR_OFFSET UNITYSDK_OFFSET(0x161AB430)

inline static constexpr unsigned int NGEBPINLBMA_TypeDefinitionIndex = 67092;

class NGEBPINLBMA : public ::FBEKCAPFNAG
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_IHELFKFBKNN()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(NGEBPINLBMA_TypeDefinitionIndex)->GetStaticField(0x13800);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_CCAPOLGJFGD()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(NGEBPINLBMA_TypeDefinitionIndex)->GetStaticField(0x13808);
	}
	// static const ::System::String* BKKNOLJPNOM; // 0x0
	// static const ::System::String* KNPJFPMNGFH; // 0x0
	// static const ::System::Single LJAFJBPNKJD; // 0x0
	::System::Collections::Generic::HashSet_1<::System::Int32>* DNAIKMKBPEI; // 0x150
	::System::Collections::Generic::List_1<::System::UInt32>* BEBLEAJJBAM; // 0x158
	::MoleMole::EntityHandle KPPDGDKLOPO; // 0x160
	::LAEMEKJFLNM* _FFMBKGGDIHK_k__BackingField; // 0x170
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::Foundation::ViewObject::ViewObjectHandle>>* EMALPPHMADL; // 0x178
	::Foundation::ViewObject::ViewObjectManager* KOOABFCDIJH; // 0x180
	::System::Threading::CancellationTokenSource* FGJKKDHCOJJ; // 0x188
	::System::Collections::Generic::List_1<::CGHMOJCPNMD>* _CNHNKGCOBAL_k__BackingField; // 0x190
	::System::Nullable_1<::FNOIANNHBBF> ABEIIADDELG; // 0x198
	::System::Byte _padding0[0x18];
	::System::Collections::Generic::List_1<::System::Int32>* JMJMFGBBJNO; // 0x1B8
	::System::Collections::Generic::List_1<::System::Int32>* PNJOHNFOIPC; // 0x1C0
	::Foundation::Coroutine::CoroutineHandle HGBHEMHLEPH; // 0x1C8
	::System::Boolean _NJPDFBLDLKB_k__BackingField; // 0x1CC
	::System::Boolean _IBHOJOHGHPF_k__BackingField; // 0x1CD
	::System::Boolean _IAMFONMNFGL_k__BackingField; // 0x1CE
	::System::Boolean _DKLENNNAEHH_k__BackingField; // 0x1CF
	::System::UInt32 _LGOMIENCNGE_k__BackingField; // 0x1D0
	::System::UInt32 _FLBMGBLLLCC_k__BackingField; // 0x1D4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGEBPINLBMA__CCTOR_OFFSET))();
	}

	::System::Boolean HEABMDBBAAF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_HEABMDBBAAF_OFFSET))(this);
	}

	::System::UInt32 LIFECOAMHPC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_LIFECOAMHPC_OFFSET))(this);
	}

	::System::Boolean IJAFNNADJEF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_IJAFNNADJEF_OFFSET))(this);
	}

	::System::Boolean FLILJJHIKHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_FLILJJHIKHL_OFFSET))(this);
	}

	::System::Int32 FPMDEDNIJIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_FPMDEDNIJIL_OFFSET))(this);
	}

	::MoleMole::UIInLevelPauseDialogContext* MMJCDDNJCPL()
	{
		return ((::MoleMole::UIInLevelPauseDialogContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_MMJCDDNJCPL_OFFSET))(this);
	}

	::MoleMole::UIBaseController* BMDFOJCCGNN(::MoleMole::UIBaseController* JLHCCPGACLD, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_BMDFOJCCGNN_OFFSET))(this, JLHCCPGACLD, IHLDAGIKMKN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FFMLIKDLIEA()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_FFMLIKDLIEA_OFFSET))(this);
	}

	::System::Boolean OLEPCEIKPNM(::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGEBPINLBMA_OLEPCEIKPNM_OFFSET))(this, LCEPGOEFNCI);
	}

	::System::Void DFJLLLEIAHM(::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGEBPINLBMA_DFJLLLEIAHM_OFFSET))(this, LCEPGOEFNCI);
	}

	::System::Void AAJGNLJILFJ(::System::Collections::Generic::HashSet_1<::System::Int32>* ALIBMEKMACM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_AAJGNLJILFJ_OFFSET))(this, ALIBMEKMACM);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* LGFBJJDGAPN()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_LGFBJJDGAPN_OFFSET))(this);
	}

	::System::Void JOHGININKBD(::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGEBPINLBMA_JOHGININKBD_OFFSET))(this, LCEPGOEFNCI);
	}

	::System::Int32 BMKHBIIGNMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_BMKHBIIGNMH_OFFSET))(this);
	}

	::MoleMole::ELocalPlayType KDAAHHKNICF()
	{
		return ((::MoleMole::ELocalPlayType(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_KDAAHHKNICF_OFFSET))(this);
	}

	::System::Int32 GAHADOEHJID(::System::Int32 BIOCAHKFBAA, ::System::UInt32 LOBKICGFEFM)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + NGEBPINLBMA_GAHADOEHJID_OFFSET))(this, BIOCAHKFBAA, LOBKICGFEFM);
	}

	::System::Boolean PGGLOJAIFIN(::MoleMole::Level::RatingType& DGMKIJHFIFA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Level::RatingType&))((::PBYTE)hIl2Cpp + NGEBPINLBMA_PGGLOJAIFIN_OFFSET))(this, DGMKIJHFIFA);
	}

	::System::Boolean PDDIBCKALCG(::DGBEPBGIMOE* BLMFPIAIIFC)
	{
		return ((::System::Boolean(*)(::PVOID, ::DGBEPBGIMOE*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_PDDIBCKALCG_OFFSET))(this, BLMFPIAIIFC);
	}

	::System::Void CGACNEINDDG(::DGBEPBGIMOE* BLMFPIAIIFC, ::AGNEIAEDJAK* BKEJKCDFKHE)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*, ::AGNEIAEDJAK*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_CGACNEINDDG_OFFSET))(this, BLMFPIAIIFC, BKEJKCDFKHE);
	}

	::MoleMole::UIControllerContextBase* MLEPKDEFEDH(::DGBEPBGIMOE* BLMFPIAIIFC, ::AKLGHPMENAL* HCKFGMGHFLF)
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID, ::DGBEPBGIMOE*, ::AKLGHPMENAL*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_MLEPKDEFEDH_OFFSET))(this, BLMFPIAIIFC, HCKFGMGHFLF);
	}

	::MoleMole::UIBaseController* IKKKGKJKEAB(::DGBEPBGIMOE* BLMFPIAIIFC)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::DGBEPBGIMOE*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_IKKKGKJKEAB_OFFSET))(this, BLMFPIAIIFC);
	}

	::System::Void FJKCCCFKGPI(::DGBEPBGIMOE* BLMFPIAIIFC, ::MoleMole::UIControllerContextBase* BIIPHPACLOJ)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_FJKCCCFKGPI_OFFSET))(this, BLMFPIAIIFC, BIIPHPACLOJ);
	}

	::System::Void DPNDBFDGNCL(::DGBEPBGIMOE* BLMFPIAIIFC, ::System::Boolean FOANKGAHIMO)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*, ::System::Boolean))((::PBYTE)hIl2Cpp + NGEBPINLBMA_DPNDBFDGNCL_OFFSET))(this, BLMFPIAIIFC, FOANKGAHIMO);
	}

	::System::Void DEEPOLIACFN(::CBFMMOLAPDJ* EOLPANOCNKH)
	{
		return ((::System::Void(*)(::PVOID, ::CBFMMOLAPDJ*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_DEEPOLIACFN_OFFSET))(this, EOLPANOCNKH);
	}

	::System::Boolean PKIOIDKNBDL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_PKIOIDKNBDL_OFFSET))(this);
	}

	::System::Boolean OBNNHMKINIO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_OBNNHMKINIO_OFFSET))(this);
	}

	::System::Int32 GCKCGFAEDHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_GCKCGFAEDHE_OFFSET))(this);
	}

	::System::Boolean AOAPOAHKFCF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_AOAPOAHKFCF_OFFSET))(this);
	}

	::System::Boolean OHBOMNOOIDL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_OHBOMNOOIDL_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* CPGHHNLFLHA()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_CPGHHNLFLHA_OFFSET))(this);
	}

	::System::Int32 IBLJCJCDJGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_IBLJCJCDJGH_OFFSET))(this);
	}

	::System::Int32 KJGFPBBALKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_KJGFPBBALKK_OFFSET))(this);
	}

	::System::Int32 FNLMPCGMKCJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_FNLMPCGMKCJ_OFFSET))(this);
	}

	::System::Int32 HKJPIEGIMOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_HKJPIEGIMOK_OFFSET))(this);
	}

	::System::Boolean LBOFOACINJD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_LBOFOACINJD_OFFSET))(this);
	}

	::System::Int32 LPMPDPHMOIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_LPMPDPHMOIF_OFFSET))(this);
	}

	::System::String* NELEELOGBID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_NELEELOGBID_OFFSET))(this);
	}

	::System::Void KJJPDMBPOLB(::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_KJJPDMBPOLB_OFFSET))(this, DALNPOOPHEO);
	}

	::System::Void KECPIJEKHMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_KECPIJEKHMO_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Boolean ICJJPAAFNNM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_ICJJPAAFNNM_OFFSET))(this);
	}

	::System::Boolean MNMHGGGBCOM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_MNMHGGGBCOM_OFFSET))(this);
	}

	::System::Single ILHKPCIJJCA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_ILHKPCIJJCA_OFFSET))(this);
	}

	::KFMANACNDAG_KLADNMPJEFL EDNADBILAPI()
	{
		return ((::KFMANACNDAG_KLADNMPJEFL(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_EDNADBILAPI_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::CGHMOJCPNMD>* KNNAFJMGPEJ()
	{
		return ((::System::Collections::Generic::List_1<::CGHMOJCPNMD>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_KNNAFJMGPEJ_OFFSET))(this);
	}

	::System::Boolean CPJBDGCCGNP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_CPJBDGCCGNP_OFFSET))(this);
	}

	::System::Boolean FHGMJDIJDOP(::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType& EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType&))((::PBYTE)hIl2Cpp + NGEBPINLBMA_FHGMJDIJDOP_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Boolean FGNLIINJMBC(::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>& JAMCLLKLEJP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>&))((::PBYTE)hIl2Cpp + NGEBPINLBMA_FGNLIINJMBC_OFFSET))(this, JAMCLLKLEJP);
	}

	::System::Void HCCBGJBLPIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_HCCBGJBLPIB_OFFSET))(this);
	}

	::IPEFKBMJPCD* KBHOHBLOLLM()
	{
		return ((::IPEFKBMJPCD*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_KBHOHBLOLLM_OFFSET))(this);
	}

	::System::Boolean KOGHBFGGLGP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_KOGHBFGGLGP_OFFSET))(this);
	}

	::MoleMole::UIInLevelPauseDialogContext* BNHJHDIEBFC()
	{
		return ((::MoleMole::UIInLevelPauseDialogContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_BNHJHDIEBFC_OFFSET))(this);
	}

	::System::Boolean JHMKEDNKMDJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_JHMKEDNKMDJ_OFFSET))(this);
	}

	::System::Boolean NCMCEEKMOJF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_NCMCEEKMOJF_OFFSET))(this);
	}

	static ::System::Void CBHOKEKDCEG(::EEAHKDLLELC* ELMAOPIPKEG, ::NGEBPINLBMA_IKBNBIFOBFH& param_1)
	{
		return ((::System::Void(*)(::EEAHKDLLELC*, ::NGEBPINLBMA_IKBNBIFOBFH&))((::PBYTE)hIl2Cpp + NGEBPINLBMA_CBHOKEKDCEG_OFFSET))(ELMAOPIPKEG, param_1);
	}

	::System::Void HBLEKNMEAMA(::DGBEPBGIMOE* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*, ::System::Boolean))((::PBYTE)hIl2Cpp + NGEBPINLBMA_HBLEKNMEAMA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void PJEIOGOMLGJ(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NGEBPINLBMA_PJEIOGOMLGJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EEGAGEJOPLM(::KDCGOKLNPED_PJIAADBFLJH* ELJHABNCHBL)
	{
		return ((::System::Void(*)(::PVOID, ::KDCGOKLNPED_PJIAADBFLJH*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_EEGAGEJOPLM_OFFSET))(this, ELJHABNCHBL);
	}

	::System::Void GMHJFNNCNEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_GMHJFNNCNEG_OFFSET))(this);
	}

	::System::Void GCOEFJPGFKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_GCOEFJPGFKB_OFFSET))(this);
	}

	::Foundation::ViewObject::Donjon::FloorWipeOutReviveComponent* JLAHPBLOHIM()
	{
		return ((::Foundation::ViewObject::Donjon::FloorWipeOutReviveComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_JLAHPBLOHIM_OFFSET))(this);
	}

	::System::Void DJGDOLKCBPK(::DJIBBKGJAGB* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DJIBBKGJAGB*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_DJGDOLKCBPK_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void IPCIALCOMBD(::Foundation::ViewObject::ViewObjectHandle GLOKBHBFPLB, ::System::Collections::Generic::List_1<::System::Int32>* NCODEDPLIIF)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_IPCIALCOMBD_OFFSET))(this, GLOKBHBFPLB, NCODEDPLIIF);
	}

	::System::Void NHMBFGLLHFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_NHMBFGLLHFJ_OFFSET))(this);
	}

	::System::Void OJOICIHJJHF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NGEBPINLBMA_OJOICIHJJHF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LPIONOLJCIK(::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::MoleMole::Config::TimePeriodType, ::MoleMole::Config::WeatherType>&))((::PBYTE)hIl2Cpp + NGEBPINLBMA_LPIONOLJCIK_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::List_1<::CGHMOJCPNMD>* GKOHJGLJPGI()
	{
		return ((::System::Collections::Generic::List_1<::CGHMOJCPNMD>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_GKOHJGLJPGI_OFFSET))(this);
	}

	::System::Void ANHLCJCNPKJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NGEBPINLBMA_ANHLCJCNPKJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MMCALGCOACO(::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_MMCALGCOACO_OFFSET))(this, DALNPOOPHEO);
	}

	::System::Void BDGIDAPOMBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_BDGIDAPOMBK_OFFSET))(this);
	}

	::System::Boolean CFHIHFPCDNI(::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType&))((::PBYTE)hIl2Cpp + NGEBPINLBMA_CFHIHFPCDNI_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean DAGFPCHONGJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_DAGFPCHONGJ_OFFSET))(this);
	}

	::System::Int32 GFKEAEEADKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_GFKEAEEADKH_OFFSET))(this);
	}

	::System::Void HGBNAMANGEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_HGBNAMANGEA_OFFSET))(this);
	}

	::System::Void OKDMINEJAAB(::System::String* KJIIBBPFBAG, ::System::Boolean FOANKGAHIMO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + NGEBPINLBMA_OKDMINEJAAB_OFFSET))(this, KJIIBBPFBAG, FOANKGAHIMO);
	}

	::System::Void JCBINBMLJEL(::CBFMMOLAPDJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::CBFMMOLAPDJ*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_JCBINBMLJEL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean HADGBMMDIIJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_HADGBMMDIIJ_OFFSET))(this);
	}

	::System::Boolean IEHIEILBGJE(::DGBEPBGIMOE* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::DGBEPBGIMOE*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_IEHIEILBGJE_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void ANDDEEMEFLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_ANDDEEMEFLH_OFFSET))(this);
	}

	::System::Void KBNPDFKDGDO(::DGBEPBGIMOE* JHCNJMPAMGC, ::MoleMole::UIControllerContextBase* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_KBNPDFKDGDO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::Cysharp::Threading::Tasks::UniTask ICFPGDKNIPA()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_ICFPGDKNIPA_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* EPHNMMKLJDM(::DGBEPBGIMOE* JHCNJMPAMGC, ::AKLGHPMENAL* HKHKMBJKEBI)
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID, ::DGBEPBGIMOE*, ::AKLGHPMENAL*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_EPHNMMKLJDM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void ELMGFPBCKCM(::System::Collections::Generic::List_1<::CGHMOJCPNMD>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::CGHMOJCPNMD>*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_ELMGFPBCKCM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CCOGLPDNPEC(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NGEBPINLBMA_CCOGLPDNPEC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void DKHDPDMJHIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_DKHDPDMJHIA_OFFSET))(this);
	}

	::LAEMEKJFLNM* DDJDMFICFCD()
	{
		return ((::LAEMEKJFLNM*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_DDJDMFICFCD_OFFSET))(this);
	}

	::System::Void PAABOGEKFMH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NGEBPINLBMA_PAABOGEKFMH_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UIBaseController* KIBJOPDIJNO(::DGBEPBGIMOE* JHCNJMPAMGC)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::DGBEPBGIMOE*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_KIBJOPDIJNO_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean GJALHACCBMP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_GJALHACCBMP_OFFSET))(this);
	}

	::System::Void DEENKEODGHN(::LAEMEKJFLNM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LAEMEKJFLNM*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_DEENKEODGHN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean MJIHABBCNFM(::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGEBPINLBMA_MJIHABBCNFM_OFFSET))(this, LCEPGOEFNCI);
	}

	::System::Void MLKNGOAELEH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NGEBPINLBMA_MLKNGOAELEH_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void FACLOAGPELG(::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>* OFLEEAKOBFG)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_FACLOAGPELG_OFFSET))(OFLEEAKOBFG);
	}

	::System::UInt32 IDHGLDLJFLP()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_IDHGLDLJFLP_OFFSET))(this);
	}

	::System::Void DLJNEEPHEHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_DLJNEEPHEHJ_OFFSET))(this);
	}

	::System::Int32 LKHKCMANPHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_LKHKCMANPHA_OFFSET))(this);
	}

	::System::Void FCMPOJHIGKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_FCMPOJHIGKH_OFFSET))(this);
	}

	::System::Void IGAHJLCFCEN(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_IGAHJLCFCEN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BFOMNFEPIGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_BFOMNFEPIGC_OFFSET))(this);
	}

	::System::Void PEDPBABAAPF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_PEDPBABAAPF_OFFSET))(this);
	}

	::System::Void NFMKCOKGAHH(::DGBEPBGIMOE* JHCNJMPAMGC, ::AGNEIAEDJAK* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::DGBEPBGIMOE*, ::AGNEIAEDJAK*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_NFMKCOKGAHH_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::Cysharp::Threading::Tasks::UniTask IDLICLDKLCB(::System::Threading::CancellationToken JILNPIIDAIN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NGEBPINLBMA_IDLICLDKLCB_OFFSET))(this, JILNPIIDAIN);
	}

	::System::Void JNJKGIBIOBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_JNJKGIBIOBK_OFFSET))(this);
	}
};
