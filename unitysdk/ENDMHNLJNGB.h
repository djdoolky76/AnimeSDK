#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJLGAHPBMNL.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/MoleMole/InLevelPauseLevelTab.h"
#include "unitysdk/MoleMole/TurnBattleUnitQueryFilter.h"
#include "unitysdk/MoleMole/TurnBattleUnitQueryKey.h"
#include "unitysdk/NCGOBKHHJFI.h"
#include "unitysdk/NIDHIIDGPPG.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BFMDBKLFJBG;
class CEADHGPFLDC;
class CMIIFPHJMEJ;
class EBKNBKOBHFB;
class FKMNMEMACEC;
class GNPJKCKMIGG;
class HFNMIPGJIMF;
class HJHDHIOGGAI;
class ILMJMKNLMCO;
class JKOMHMBMLBH_MJBLHBPNCPO;
class LAJFDLNCNEH;
class LLHHJKNKNNF;
class NDPKNONHJII;
class OADPPKGNOBI;
class OJEICIOHCFD;
namespace MoleMole { class MonsterFantasyResultContext; }
namespace MoleMole { class TurnBattleEntityTemporaryUnit; }
namespace MoleMole { class TurnBattleEntityUnit; }
namespace MoleMole { class TurnBattleUnitBase; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIInLevelPauseDialogContext; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class Transform; }
template <typename T1, typename T2> class DBDHGLDHFOD_2;
template <typename T1, typename T2> class KNDCLNOIMIC_2;

#define ENDMHNLJNGB_ALPCHFOBFDG_OFFSET UNITYSDK_OFFSET(0x156E4280)
#define ENDMHNLJNGB_AMMFLBBKLCI_OFFSET UNITYSDK_OFFSET(0x156DD040)
#define ENDMHNLJNGB_AMOINDGICLJ_OFFSET UNITYSDK_OFFSET(0x156E5660)
#define ENDMHNLJNGB_BBAANFJMAHB_OFFSET UNITYSDK_OFFSET(0x156E2840)
#define ENDMHNLJNGB_BMDFOJCCGNN_OFFSET UNITYSDK_OFFSET(0x156DFD30)
#define ENDMHNLJNGB_BOEEGKKLLKI_OFFSET UNITYSDK_OFFSET(0x156E1E30)
#define ENDMHNLJNGB_BONOMINAACF_OFFSET UNITYSDK_OFFSET(0x156E1E70)
#define ENDMHNLJNGB_CKEDJPIENFF_OFFSET UNITYSDK_OFFSET(0x156E1E50)
#define ENDMHNLJNGB_DCCINLAKCLD_OFFSET UNITYSDK_OFFSET(0x156E1030)
#define ENDMHNLJNGB_DEEGLJIPIFC_OFFSET UNITYSDK_OFFSET(0x156E4BE0)
#define ENDMHNLJNGB_DFNKJCFLJOO_OFFSET UNITYSDK_OFFSET(0x156E4290)
#define ENDMHNLJNGB_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x156E3280)
#define ENDMHNLJNGB_DKFNIDBGDKE_OFFSET UNITYSDK_OFFSET(0x156E1020)
#define ENDMHNLJNGB_EAJBKACHNEH_OFFSET UNITYSDK_OFFSET(0x156E4B30)
#define ENDMHNLJNGB_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x156DF460)
#define ENDMHNLJNGB_EJIONPGMCBD_OFFSET UNITYSDK_OFFSET(0x156E1E20)
#define ENDMHNLJNGB_EKHJLPCHBDA_OFFSET UNITYSDK_OFFSET(0x156E1040)
#define ENDMHNLJNGB_ELNACDDPEIK_OFFSET UNITYSDK_OFFSET(0x156E4690)
#define ENDMHNLJNGB_EPJEGAINKAK_OFFSET UNITYSDK_OFFSET(0x156E0140)
#define ENDMHNLJNGB_FNKKMEJBHMG_OFFSET UNITYSDK_OFFSET(0x156E3690)
#define ENDMHNLJNGB_GKJFNGNNDOB_OFFSET UNITYSDK_OFFSET(0x156E1DC0)
#define ENDMHNLJNGB_GMBMJFLFAPP_OFFSET UNITYSDK_OFFSET(0x156E41F0)
#define ENDMHNLJNGB_GPFKENJMLAL_OFFSET UNITYSDK_OFFSET(0x156E26B0)
#define ENDMHNLJNGB_HACIONEMOLK_OFFSET UNITYSDK_OFFSET(0x156E1100)
#define ENDMHNLJNGB_HBGOGGLPLHN_OFFSET UNITYSDK_OFFSET(0x156E2850)
#define ENDMHNLJNGB_HGKHPBJNJGH_OFFSET UNITYSDK_OFFSET(0x156E24D0)
#define ENDMHNLJNGB_HGPCGMJOBJB_OFFSET UNITYSDK_OFFSET(0x156DFB70)
#define ENDMHNLJNGB_ICJAOKJHEHM_OFFSET UNITYSDK_OFFSET(0x156E3270)
#define ENDMHNLJNGB_IEPIMLNAOAK_OFFSET UNITYSDK_OFFSET(0x156E5110)
#define ENDMHNLJNGB_IFNBCKCEMPE_OFFSET UNITYSDK_OFFSET(0x156DC630)
#define ENDMHNLJNGB_IGAHJLCFCEN_OFFSET UNITYSDK_OFFSET(0x156E3290)
#define ENDMHNLJNGB_ILNFGHDLOBK_OFFSET UNITYSDK_OFFSET(0x156E2920)
#define ENDMHNLJNGB_JCKMKAMONJB_OFFSET UNITYSDK_OFFSET(0x156DD590)
#define ENDMHNLJNGB_JDJJKDHALJM_OFFSET UNITYSDK_OFFSET(0x156E4180)
#define ENDMHNLJNGB_JDLDAPOLLFB_OFFSET UNITYSDK_OFFSET(0x156E1E60)
#define ENDMHNLJNGB_JELKMLIBMND_OFFSET UNITYSDK_OFFSET(0x156DF600)
#define ENDMHNLJNGB_JMJMJGKPKGK_OFFSET UNITYSDK_OFFSET(0x156DE0C0)
#define ENDMHNLJNGB_JNKDNDEEFDG_OFFSET UNITYSDK_OFFSET(0x156E1E40)
#define ENDMHNLJNGB_KAKOAFBDCBA_OFFSET UNITYSDK_OFFSET(0x156E4BF0)
#define ENDMHNLJNGB_KCBHBFLJDLP_OFFSET UNITYSDK_OFFSET(0x156E0BA0)
#define ENDMHNLJNGB_KDMPFNGKLFB_OFFSET UNITYSDK_OFFSET(0x156DC650)
#define ENDMHNLJNGB_KHBMPEFMOLD_OFFSET UNITYSDK_OFFSET(0x156DF400)
#define ENDMHNLJNGB_KIDBHPCGPFC_OFFSET UNITYSDK_OFFSET(0x156DCF80)
#define ENDMHNLJNGB_KJJPDMBPOLB_OFFSET UNITYSDK_OFFSET(0x156DCE00)
#define ENDMHNLJNGB_KLEPEPFKGDO_OFFSET UNITYSDK_OFFSET(0x156E26C0)
#define ENDMHNLJNGB_KPIOOIAJCFC_OFFSET UNITYSDK_OFFSET(0x156DD3E0)
#define ENDMHNLJNGB_LBFIMKNJPJB_OFFSET UNITYSDK_OFFSET(0x156DE9D0)
#define ENDMHNLJNGB_LELAHLECHMD_OFFSET UNITYSDK_OFFSET(0x156DF9E0)
#define ENDMHNLJNGB_LENAGDGCOBB_OFFSET UNITYSDK_OFFSET(0x156DD9A0)
#define ENDMHNLJNGB_LFBEBJDMDNJ_OFFSET UNITYSDK_OFFSET(0x156E3DA0)
#define ENDMHNLJNGB_LGEAPAPCHBA_OFFSET UNITYSDK_OFFSET(0x156E0F90)
#define ENDMHNLJNGB_LGNIFEHDDNK_OFFSET UNITYSDK_OFFSET(0x156E27A0)
#define ENDMHNLJNGB_LKFOBDJPEEE_OFFSET UNITYSDK_OFFSET(0x156DC640)
#define ENDMHNLJNGB_MAHIHGDINBD_OFFSET UNITYSDK_OFFSET(0x156DDE10)
#define ENDMHNLJNGB_MDPBPDEABMH_OFFSET UNITYSDK_OFFSET(0x156DFDF0)
#define ENDMHNLJNGB_MFPEGEJINFL_OFFSET UNITYSDK_OFFSET(0x156DC830)
#define ENDMHNLJNGB_MIPJOAKPFDK_OFFSET UNITYSDK_OFFSET(0x156E51B0)
#define ENDMHNLJNGB_MMJCDDNJCPL_OFFSET UNITYSDK_OFFSET(0x156DFF90)
#define ENDMHNLJNGB_MOBBFDNPHNK_OFFSET UNITYSDK_OFFSET(0x156E26D0)
#define ENDMHNLJNGB_MOMGPGAOPJF_OFFSET UNITYSDK_OFFSET(0x156DF820)
#define ENDMHNLJNGB_NNKEOONFECH_OFFSET UNITYSDK_OFFSET(0x156E4BD0)
#define ENDMHNLJNGB_NPGLOHBHMOO_OFFSET UNITYSDK_OFFSET(0x156E1490)
#define ENDMHNLJNGB_OEHFJHKNNEM_OFFSET UNITYSDK_OFFSET(0x156E32A0)
#define ENDMHNLJNGB_OGDMDDIEIOF_OFFSET UNITYSDK_OFFSET(0x156E1DB0)
#define ENDMHNLJNGB_OHKOICIAPJI_OFFSET UNITYSDK_OFFSET(0x156E5320)
#define ENDMHNLJNGB_OLNOBJBLCNL_OFFSET UNITYSDK_OFFSET(0x156E4B20)
#define ENDMHNLJNGB_PJOBBODKGEO_OFFSET UNITYSDK_OFFSET(0x156DD720)
#define ENDMHNLJNGB__CTOR_OFFSET UNITYSDK_OFFSET(0x156E0270)

inline static constexpr unsigned int ENDMHNLJNGB_TypeDefinitionIndex = 77968;

class ENDMHNLJNGB : public ::CJLGAHPBMNL
{
public:
	// static const ::System::String* HHKDGDLOAPC; // 0x0
	::System::Collections::Generic::Dictionary_2<::MoleMole::TurnBattleUnitQueryKey, ::System::Object*>* MOJEOAOAJFI; // 0x300
	::DBDHGLDHFOD_2<::System::UInt32, ::MoleMole::TurnBattleEntityUnit*>* OBKINEBNDIC; // 0x308
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Action*, ::System::Boolean>>* BHKJNFICBIH; // 0x310
	::System::Collections::Generic::HashSet_1<::System::String*>* EHJDFFKHJGL; // 0x318
	::System::Collections::Generic::List_1<::MoleMole::TurnBattleUnitBase*>* GHILBNOOECP; // 0x320
	::GNPJKCKMIGG* IENLGCFOCOO; // 0x328
	::OADPPKGNOBI* _BHEBHDLCNCI_k__BackingField; // 0x330
	::DBDHGLDHFOD_2<::System::Int32, ::HFNMIPGJIMF*>* FHHPBGMCPFF; // 0x338
	::MoleMole::Battle::Entity* _BDBAPIECLIL_k__BackingField; // 0x340
	::NDPKNONHJII* _DEDHDHGDNPO_k__BackingField; // 0x348
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* HANIKHFEGFE; // 0x350
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Action*, ::System::Boolean>>* NIPEBHENHHM; // 0x358
	::System::Collections::Generic::Dictionary_2<::MoleMole::TurnBattleEntityUnit*, ::System::Collections::Generic::Stack_1<::System::Single>*>* KCKFMPPJHMC; // 0x360
	::DBDHGLDHFOD_2<::System::UInt32, ::MoleMole::TurnBattleEntityTemporaryUnit*>* GFFHFPPHAEJ; // 0x368
	::System::Collections::Generic::List_1<::MoleMole::TurnBattleUnitBase*>* MNNDADBKLNK; // 0x370
	::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>* LDBIOFFDIII; // 0x378
	::System::Collections::Generic::List_1<::MoleMole::TurnBattleUnitBase*>* NJOIMFGCNPO; // 0x380
	::System::Collections::Generic::Dictionary_2<::MoleMole::TurnBattleUnitQueryFilter, ::System::Func_2<::MoleMole::TurnBattleUnitBase*, ::System::Boolean>*>* OKFFBJKCHIH; // 0x388
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::EBKNBKOBHFB*>*>* ACGPMJAEPKM; // 0x390
	::System::Collections::Generic::Dictionary_2<::System::String*, ::BFMDBKLFJBG*>* KGPDJDNNIKF; // 0x398
	::System::Int32 NNNOFOBAKMB; // 0x3A0
	::System::Int32 GGOFAFDEOAF; // 0x3A4
	::System::Boolean _JCEAKMECJOB_k__BackingField; // 0x3A8
	::System::Boolean NJBKAHGDJCJ; // 0x3A9
	::System::Boolean HHIFOJBLNEB; // 0x3AA

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB__CTOR_OFFSET))(this);
	}

	::MoleMole::ELocalPlayType IFNBCKCEMPE()
	{
		return ((::MoleMole::ELocalPlayType(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_IFNBCKCEMPE_OFFSET))(this);
	}

	::OADPPKGNOBI* LKFOBDJPEEE()
	{
		return ((::OADPPKGNOBI*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_LKFOBDJPEEE_OFFSET))(this);
	}

	::System::Void KDMPFNGKLFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_KDMPFNGKLFB_OFFSET))(this);
	}

	::System::Void KJJPDMBPOLB(::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_KJJPDMBPOLB_OFFSET))(this, DALNPOOPHEO);
	}

	::System::Void KIDBHPCGPFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_KIDBHPCGPFC_OFFSET))(this);
	}

	::System::Void AMMFLBBKLCI(::FKMNMEMACEC* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::FKMNMEMACEC*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_AMMFLBBKLCI_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void JCKMKAMONJB(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_JCKMKAMONJB_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void JMJMJGKPKGK(::CMIIFPHJMEJ* DBECDEKDDHB)
	{
		return ((::System::Void(*)(::PVOID, ::CMIIFPHJMEJ*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_JMJMJGKPKGK_OFFSET))(this, DBECDEKDDHB);
	}

	::System::Void LBFIMKNJPJB(::ILMJMKNLMCO* OCJPKDGEDCC)
	{
		return ((::System::Void(*)(::PVOID, ::ILMJMKNLMCO*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_LBFIMKNJPJB_OFFSET))(this, OCJPKDGEDCC);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Boolean MOMGPGAOPJF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_MOMGPGAOPJF_OFFSET))(this);
	}

	::System::Void HGPCGMJOBJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_HGPCGMJOBJB_OFFSET))(this);
	}

	::MoleMole::UIBaseController* BMDFOJCCGNN(::MoleMole::UIBaseController* JLHCCPGACLD, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_BMDFOJCCGNN_OFFSET))(this, JLHCCPGACLD, IHLDAGIKMKN);
	}

	::System::Boolean MDPBPDEABMH(::JKOMHMBMLBH_MJBLHBPNCPO* NIIJILHEBHH)
	{
		return ((::System::Boolean(*)(::PVOID, ::JKOMHMBMLBH_MJBLHBPNCPO*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_MDPBPDEABMH_OFFSET))(this, NIIJILHEBHH);
	}

	::MoleMole::UIInLevelPauseDialogContext* MMJCDDNJCPL()
	{
		return ((::MoleMole::UIInLevelPauseDialogContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_MMJCDDNJCPL_OFFSET))(this);
	}

	::System::Void EPJEGAINKAK(::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>* NBAEGEHBJCD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_EPJEGAINKAK_OFFSET))(this, NBAEGEHBJCD);
	}

	::System::Void KCBHBFLJDLP(::System::String* PHMDHAPANBN, ::System::Boolean FCPBDLOOMCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_KCBHBFLJDLP_OFFSET))(this, PHMDHAPANBN, FCPBDLOOMCF);
	}

	::System::Void LGEAPAPCHBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_LGEAPAPCHBA_OFFSET))(this);
	}

	::KNDCLNOIMIC_2<::System::UInt32, ::MoleMole::TurnBattleEntityUnit*>* DKFNIDBGDKE()
	{
		return ((::KNDCLNOIMIC_2<::System::UInt32, ::MoleMole::TurnBattleEntityUnit*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_DKFNIDBGDKE_OFFSET))(this);
	}

	::System::Void DCCINLAKCLD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_DCCINLAKCLD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 EKHJLPCHBDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_EKHJLPCHBDA_OFFSET))(this);
	}

	::System::Boolean HACIONEMOLK(::MoleMole::TurnBattleUnitBase* CDFJLHIODNJ, ::NIDHIIDGPPG PHMDHAPANBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::TurnBattleUnitBase*, ::NIDHIIDGPPG))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_HACIONEMOLK_OFFSET))(this, CDFJLHIODNJ, PHMDHAPANBN);
	}

	::System::Collections::Generic::List_1<::MoleMole::TurnBattleUnitBase*>* NPGLOHBHMOO(::MoleMole::TurnBattleUnitQueryKey GJAIDBBKNBF, ::MoleMole::TurnBattleUnitQueryFilter FKJFAOOCMMJ, ::System::Collections::Generic::List_1<::MoleMole::TurnBattleUnitBase*>* FEJGHKDKIIL)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::TurnBattleUnitBase*>*(*)(::PVOID, ::MoleMole::TurnBattleUnitQueryKey, ::MoleMole::TurnBattleUnitQueryFilter, ::System::Collections::Generic::List_1<::MoleMole::TurnBattleUnitBase*>*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_NPGLOHBHMOO_OFFSET))(this, GJAIDBBKNBF, FKJFAOOCMMJ, FEJGHKDKIIL);
	}

	::System::Void OGDMDDIEIOF(::HJHDHIOGGAI* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_OGDMDDIEIOF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean GKJFNGNNDOB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_GKJFNGNNDOB_OFFSET))(this);
	}

	::KNDCLNOIMIC_2<::System::Int32, ::HFNMIPGJIMF*>* EJIONPGMCBD()
	{
		return ((::KNDCLNOIMIC_2<::System::Int32, ::HFNMIPGJIMF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_EJIONPGMCBD_OFFSET))(this);
	}

	::System::Void JELKMLIBMND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_JELKMLIBMND_OFFSET))(this);
	}

	::System::Void PJOBBODKGEO(::OJEICIOHCFD* KJDPCOJEKDK)
	{
		return ((::System::Void(*)(::PVOID, ::OJEICIOHCFD*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_PJOBBODKGEO_OFFSET))(this, KJDPCOJEKDK);
	}

	::System::Boolean BOEEGKKLLKI(::JKOMHMBMLBH_MJBLHBPNCPO* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::JKOMHMBMLBH_MJBLHBPNCPO*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_BOEEGKKLLKI_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JNKDNDEEFDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_JNKDNDEEFDG_OFFSET))(this);
	}

	::NDPKNONHJII* CKEDJPIENFF()
	{
		return ((::NDPKNONHJII*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_CKEDJPIENFF_OFFSET))(this);
	}

	::System::Void JDLDAPOLLFB(::MoleMole::Battle::Entity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_JDLDAPOLLFB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LENAGDGCOBB(::LAJFDLNCNEH* CMAKAMFLCCB)
	{
		return ((::System::Void(*)(::PVOID, ::LAJFDLNCNEH*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_LENAGDGCOBB_OFFSET))(this, CMAKAMFLCCB);
	}

	::System::Void HGKHPBJNJGH(::System::Action* FBOBPCBMJCP, ::System::Boolean CCOPHMDAMMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_HGKHPBJNJGH_OFFSET))(this, FBOBPCBMJCP, CCOPHMDAMMM);
	}

	::System::Void GPFKENJMLAL(::ILMJMKNLMCO* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ILMJMKNLMCO*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_GPFKENJMLAL_OFFSET))(this, JHCNJMPAMGC);
	}

	::KNDCLNOIMIC_2<::System::UInt32, ::MoleMole::TurnBattleEntityTemporaryUnit*>* KLEPEPFKGDO()
	{
		return ((::KNDCLNOIMIC_2<::System::UInt32, ::MoleMole::TurnBattleEntityTemporaryUnit*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_KLEPEPFKGDO_OFFSET))(this);
	}

	::System::Void MOBBFDNPHNK(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_MOBBFDNPHNK_OFFSET))(this, JKPKOLGAMFD);
	}

	::MoleMole::UIBaseController* LGNIFEHDDNK(::MoleMole::UIBaseController* JHCNJMPAMGC, ::UnityEngine::Transform* HKHKMBJKEBI)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_LGNIFEHDDNK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BBAANFJMAHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_BBAANFJMAHB_OFFSET))(this);
	}

	::CEADHGPFLDC* KPIOOIAJCFC()
	{
		return ((::CEADHGPFLDC*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_KPIOOIAJCFC_OFFSET))(this);
	}

	::System::Void HBGOGGLPLHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_HBGOGGLPLHN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::TurnBattleEntityUnit*>* ILNFGHDLOBK(::UnityEngine::Vector2 JNEBCFKKGFO, ::System::Func_2<::MoleMole::TurnBattleEntityUnit*, ::System::Boolean>* FKJFAOOCMMJ)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::TurnBattleEntityUnit*>*(*)(::PVOID, ::UnityEngine::Vector2, ::System::Func_2<::MoleMole::TurnBattleEntityUnit*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_ILNFGHDLOBK_OFFSET))(this, JNEBCFKKGFO, FKJFAOOCMMJ);
	}

	::System::Boolean ICJAOKJHEHM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_ICJAOKJHEHM_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void IGAHJLCFCEN(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_IGAHJLCFCEN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KHBMPEFMOLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_KHBMPEFMOLD_OFFSET))(this);
	}

	::System::Void OEHFJHKNNEM(::MoleMole::TurnBattleEntityUnit* MHGIKFFFFLH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TurnBattleEntityUnit*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_OEHFJHKNNEM_OFFSET))(this, MHGIKFFFFLH);
	}

	::NCGOBKHHJFI FNKKMEJBHMG()
	{
		return ((::NCGOBKHHJFI(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_FNKKMEJBHMG_OFFSET))(this);
	}

	::System::Void LFBEBJDMDNJ(::System::UInt32 JDJHONKJOHM, ::System::Int32 PKCDJLECKEN, ::System::Int32 IKEENMECBPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_LFBEBJDMDNJ_OFFSET))(this, JDJHONKJOHM, PKCDJLECKEN, IKEENMECBPD);
	}

	::System::Void GMBMJFLFAPP(::CMIIFPHJMEJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::CMIIFPHJMEJ*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_GMBMJFLFAPP_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MAHIHGDINBD(::LLHHJKNKNNF* LIEGJHJLCHN)
	{
		return ((::System::Void(*)(::PVOID, ::LLHHJKNKNNF*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_MAHIHGDINBD_OFFSET))(this, LIEGJHJLCHN);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MoleMole::TurnBattleUnitBase*>* ALPCHFOBFDG()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MoleMole::TurnBattleUnitBase*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_ALPCHFOBFDG_OFFSET))(this);
	}

	::MoleMole::TurnBattleUnitBase* JDJJKDHALJM()
	{
		return ((::MoleMole::TurnBattleUnitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_JDJJKDHALJM_OFFSET))(this);
	}

	::System::Void DFNKJCFLJOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_DFNKJCFLJOO_OFFSET))(this);
	}

	::System::Void ELNACDDPEIK(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_ELNACDDPEIK_OFFSET))(this, JDJHONKJOHM);
	}

	::System::Void LELAHLECHMD(::MoleMole::MonsterFantasyResultContext* BOIPEMNDONO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonsterFantasyResultContext*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_LELAHLECHMD_OFFSET))(this, BOIPEMNDONO);
	}

	::System::Void OLNOBJBLCNL(::NDPKNONHJII* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NDPKNONHJII*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_OLNOBJBLCNL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MFPEGEJINFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_MFPEGEJINFL_OFFSET))(this);
	}

	::System::Void EAJBKACHNEH(::System::Collections::Generic::IList_1<::MoleMole::TurnBattleUnitBase*>* CKDBJPBEPJC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::MoleMole::TurnBattleUnitBase*>*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_EAJBKACHNEH_OFFSET))(this, CKDBJPBEPJC);
	}

	::MoleMole::Battle::Entity* NNKEOONFECH()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_NNKEOONFECH_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyCollection_1<::MoleMole::Battle::Entity*>* DEEGLJIPIFC()
	{
		return ((::System::Collections::Generic::IReadOnlyCollection_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_DEEGLJIPIFC_OFFSET))(this);
	}

	::System::Boolean BONOMINAACF(::MoleMole::TurnBattleUnitBase* CDFJLHIODNJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::TurnBattleUnitBase*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_BONOMINAACF_OFFSET))(this, CDFJLHIODNJ);
	}

	::System::Void KAKOAFBDCBA(::System::UInt32 JDJHONKJOHM, ::System::Single JNCGHFFNAOH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_KAKOAFBDCBA_OFFSET))(this, JDJHONKJOHM, JNCGHFFNAOH);
	}

	::System::Void IEPIMLNAOAK(::FKMNMEMACEC* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FKMNMEMACEC*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_IEPIMLNAOAK_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MIPJOAKPFDK(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_MIPJOAKPFDK_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void OHKOICIAPJI(::System::Collections::Generic::IList_1<::MoleMole::TurnBattleUnitBase*>* CKDBJPBEPJC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::MoleMole::TurnBattleUnitBase*>*))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_OHKOICIAPJI_OFFSET))(this, CKDBJPBEPJC);
	}

	::System::Boolean AMOINDGICLJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDMHNLJNGB_AMOINDGICLJ_OFFSET))(this);
	}
};
