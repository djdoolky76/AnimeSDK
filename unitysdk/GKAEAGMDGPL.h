#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/TaskStatus.h"
#include "unitysdk/DPLAAAHPODL.h"
#include "unitysdk/MoleMole/Config/BaseMoveType.h"
#include "unitysdk/MoleMole/Config/Boolean.h"
#include "unitysdk/MoleMole/AIMoveTargetType.h"
#include "unitysdk/MoleMole/BaseMove_AIMoveTargetState.h"
#include "unitysdk/MoleMole/BaseMove_AroundAxis.h"
#include "unitysdk/MoleMole/BaseMove_AroundUpdateMode.h"
#include "unitysdk/MoleMole/BaseMove_EAroundMoveMode.h"
#include "unitysdk/MoleMole/BaseMove_MoveDirectionMode.h"
#include "unitysdk/MoleMole/BaseMove_TypeOfAngleCheck.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BCELJLLOAFK;
class DKDEPLEBEDP;
class FHDIMDAKGBK;
class GFGLPJPJPHG;
class HHNMCKBIJAE;
class MFGAHCEBGLE;
class MKPBONFLAJL;
class MLIENBJJJCM;
class MNAAEEIBKEJ;
class NPMDJLIFFLE;
namespace BehaviorDesigner::Runtime { class Behavior; }
namespace BehaviorDesigner::Runtime { class SharedBool; }
namespace BehaviorDesigner::Runtime { class SharedString; }
namespace BehaviorDesigner::Runtime { class SharedVariable; }
namespace MoleMole { class AnimatorBlendData; }
namespace MoleMole { class AnimatorBlendGroup; }
namespace MoleMole { class AnimatorClipBlendData; }
namespace MoleMole { class SkillCharacterScriptConfig; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define GKAEAGMDGPL_AHBDBKCBJOO_OFFSET UNITYSDK_OFFSET(0x12DAEBE0)
#define GKAEAGMDGPL_AJMMJKEDAEK_OFFSET UNITYSDK_OFFSET(0x12DA67E0)
#define GKAEAGMDGPL_BAOCHLDBLDN_OFFSET UNITYSDK_OFFSET(0x12DAC110)
#define GKAEAGMDGPL_BNDECDLBGIN_OFFSET UNITYSDK_OFFSET(0x12DAC8B0)
#define GKAEAGMDGPL_BNLALKLCLIM_OFFSET UNITYSDK_OFFSET(0x12DA5230)
#define GKAEAGMDGPL_COBHEDDBBMO_OFFSET UNITYSDK_OFFSET(0x12DAF0F0)
#define GKAEAGMDGPL_COKDLFIOFBF_OFFSET UNITYSDK_OFFSET(0x12DAA180)
#define GKAEAGMDGPL_DLBEADGFEDL_OFFSET UNITYSDK_OFFSET(0x12DA4DF0)
#define GKAEAGMDGPL_EHJMCOOFPCL_OFFSET UNITYSDK_OFFSET(0x12DAD120)
#define GKAEAGMDGPL_FFKMCGECJHD_OFFSET UNITYSDK_OFFSET(0x12DA52B0)
#define GKAEAGMDGPL_FNKCHFGNBFD_OFFSET UNITYSDK_OFFSET(0x12DAAEC0)
#define GKAEAGMDGPL_FOFDDELLHIN_OFFSET UNITYSDK_OFFSET(0x12DA98D0)
#define GKAEAGMDGPL_GBCPEEOEOAD_OFFSET UNITYSDK_OFFSET(0x12DA6490)
#define GKAEAGMDGPL_IEMAGKOOHEC_OFFSET UNITYSDK_OFFSET(0x12DA6070)
#define GKAEAGMDGPL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x12DAE590)
#define GKAEAGMDGPL_KDBDPLGOIHL_OFFSET UNITYSDK_OFFSET(0x12DAF040)
#define GKAEAGMDGPL_KIAHOHLHCMJ_OFFSET UNITYSDK_OFFSET(0x12DAC650)
#define GKAEAGMDGPL_KIBBMEGJDCK_OFFSET UNITYSDK_OFFSET(0x12DA5B30)
#define GKAEAGMDGPL_LHBKFKPALIH_OFFSET UNITYSDK_OFFSET(0x12DA9510)
#define GKAEAGMDGPL_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x12DA2610)
#define GKAEAGMDGPL_MAOLGCECPNK_OFFSET UNITYSDK_OFFSET(0x12DAB4A0)
#define GKAEAGMDGPL_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x12DA24F0)
#define GKAEAGMDGPL_MBNFEKLCHJD_OFFSET UNITYSDK_OFFSET(0x12DA5460)
#define GKAEAGMDGPL_MNLCHJBCIEJ_OFFSET UNITYSDK_OFFSET(0x12DA25A0)
#define GKAEAGMDGPL_MPBBLDLDDIH_OFFSET UNITYSDK_OFFSET(0x12DA6760)
#define GKAEAGMDGPL_MPOPKCJFCAK_OFFSET UNITYSDK_OFFSET(0x12DABA40)
#define GKAEAGMDGPL_NAHKEOFFCCJ_1_OFFSET UNITYSDK_OFFSET(0x12DAC950)
#define GKAEAGMDGPL_NAHKEOFFCCJ_OFFSET UNITYSDK_OFFSET(0x12DAC840)
#define GKAEAGMDGPL_NDABOGBLEDL_OFFSET UNITYSDK_OFFSET(0x12DA9460)
#define GKAEAGMDGPL_NNIOALBAKIK_OFFSET UNITYSDK_OFFSET(0x12DA7CF0)
#define GKAEAGMDGPL_OBKCBIMJMMB_1_OFFSET UNITYSDK_OFFSET(0x12DAB550)
#define GKAEAGMDGPL_OBKCBIMJMMB_OFFSET UNITYSDK_OFFSET(0x12DA5F30)
#define GKAEAGMDGPL_OKNNBLOPFEC_OFFSET UNITYSDK_OFFSET(0x12DA4FD0)
#define GKAEAGMDGPL_PBPPLLOIAPH_OFFSET UNITYSDK_OFFSET(0x12DAAF50)
#define GKAEAGMDGPL_PIGJKOACBAA_OFFSET UNITYSDK_OFFSET(0x12DABAF0)
#define GKAEAGMDGPL_POIKCHLMFJF_OFFSET UNITYSDK_OFFSET(0x12DAD220)
#define GKAEAGMDGPL__CTOR_OFFSET UNITYSDK_OFFSET(0x12DAADA0)

inline static constexpr unsigned int GKAEAGMDGPL_TypeDefinitionIndex = 40248;

class GKAEAGMDGPL : public ::DPLAAAHPODL
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* JBFJLJJOILL; // 0x28
	::System::String* MNGGOPLGLJE; // 0x30
	::System::String* DMGOLANPEFL; // 0x38
	::DKDEPLEBEDP* AAPBCFDHLJO; // 0x40
	::System::String* NHHMHOKOKCJ; // 0x48
	::NPMDJLIFFLE* INHJOMNBAEF; // 0x50
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* CMDLPLOMEGJ; // 0x58
	::System::String* CPAHBIFIMFC; // 0x60
	::System::String* KPNOOEOJHLH; // 0x68
	::BehaviorDesigner::Runtime::SharedVariable* OMIEMKPNAEB; // 0x70
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PDKCDAAMIOG; // 0x78
	::HHNMCKBIJAE* ANEIHPLJDAH; // 0x80
	::MLIENBJJJCM* OAFLKEDPEHO; // 0x88
	::System::String* FPMEMNKDFLL; // 0x90
	::BehaviorDesigner::Runtime::SharedVariable* JBJOAHICKOK; // 0x98
	::BehaviorDesigner::Runtime::SharedBool* PHDEFHOGJAF; // 0xA0
	::BCELJLLOAFK* KFHBLOFJJML; // 0xA8
	::BehaviorDesigner::Runtime::SharedString* KPBNHGJDOPI; // 0xB0
	::UnityEngine::Transform* NHNGAEEAPFD; // 0xB8
	::BehaviorDesigner::Runtime::SharedVariable* BHKFCEDHPCN; // 0xC0
	::MoleMole::AnimatorBlendData* IKIOPCONFBD; // 0xC8
	::FHDIMDAKGBK* FNKJNLLEELO; // 0xD0
	::MoleMole::SkillCharacterScriptConfig* JHGIBLBPCCG; // 0xD8
	::System::String* GAEFMMPBFDM; // 0xE0
	::MFGAHCEBGLE* HOFLIEMOGGP; // 0xE8
	::System::String* DLHPJBACBMF; // 0xF0
	::GFGLPJPJPHG* BPDLOLKGBDO; // 0xF8
	::MNAAEEIBKEJ* ICKLILOPFMP; // 0x100
	::MKPBONFLAJL* JKCJBIGNIMB; // 0x108
	::UnityEngine::Vector3 LPJDKGLDBHP; // 0x110
	::System::Single LGCAJBIFMPA; // 0x11C
	::System::Int32 JOHIGBNJNPP; // 0x120
	::System::Single JJBENAAEMPC; // 0x124
	::System::Single FDCKPLCHNPP; // 0x128
	::System::Single PDBANFMDHCA; // 0x12C
	::UnityEngine::RaycastHit KBNHBHFLLOB; // 0x130
	::UnityEngine::Vector3 LFAECBDGHPG; // 0x164
	::System::Single GBCOPMNNGMI; // 0x170
	::System::Single OGEJFLCCDMI; // 0x174
	::System::Single EMBMKCNNIFH; // 0x178
	::System::Single GOAMMCCLLBC; // 0x17C
	::System::Single KGBDFBFBNIE; // 0x180
	::System::Single FGLNCFHBDPH; // 0x184
	::MoleMole::BaseMove_EAroundMoveMode HOHFOLGLHIH; // 0x188
	::MoleMole::Config::Boolean AOMHJDOKDHC; // 0x18C
	::System::Single NMPJEHJFHKI; // 0x190
	::UnityEngine::Vector3 BJAICLGPBPF; // 0x194
	::BehaviorDesigner::Runtime::Tasks::TaskStatus BMOALPGDNJP; // 0x1A0
	::MoleMole::BaseMove_AIMoveTargetState IFOKAJMFECP; // 0x1A4
	::System::Single OOMCBCBKOEH; // 0x1A8
	::System::Single LHOLCOIAGIF; // 0x1AC
	::System::Single MLGKGJFLGPI; // 0x1B0
	::MoleMole::AIMoveTargetType EDLHIBBHHIK; // 0x1B4
	::System::Single OHFLCODLJOM; // 0x1B8
	::MoleMole::BaseMove_MoveDirectionMode DFIIJCCHGMH; // 0x1BC
	::System::Single ANCPBPPHOEM; // 0x1C0
	::System::Boolean MNNGOKAIPIE; // 0x1C4
	::System::Boolean DGAHJJFDNMD; // 0x1C5
	::System::Boolean MKDCJMHEJBJ; // 0x1C6
	::System::Boolean LCIMCPCEDJK; // 0x1C7
	::System::Single PKMLJEDCLDL; // 0x1C8
	::System::Single OHKCDHFMKJI; // 0x1CC
	::System::Single MPMEDMPMFBA; // 0x1D0
	::System::Single NOOJAHBLJIL; // 0x1D4
	::System::Single IFHFFDAPOCH; // 0x1D8
	::UnityEngine::Vector3 BOKPNACOMOO; // 0x1DC
	::System::Single IEBGMELBPPJ; // 0x1E8
	::MoleMole::BaseMove_AroundUpdateMode CFLCIHCBMPE; // 0x1EC
	::System::Single AKJNKHBFHJK; // 0x1F0
	::System::Single AIBOENJIPEB; // 0x1F4
	::System::Single LCDLOFMKCPC; // 0x1F8
	::UnityEngine::LayerMask IIJIHEGJALC; // 0x1FC
	::System::Single NGIFINDMPPA; // 0x200
	::System::Single NBKNONDGBLC; // 0x204
	::System::Single OEPALBMGDEP; // 0x208
	::System::Boolean HGEAEHLEDHG; // 0x20C
	::System::Boolean MNPDNDIFGPD; // 0x20D
	::System::Boolean EHHEMCPEEJB; // 0x20E
	::System::Boolean OOHDGCJIAHM; // 0x20F
	::System::Single HMCBGBPOBGJ; // 0x210
	::UnityEngine::Vector3 OOAGNKILIGF; // 0x214
	::BehaviorDesigner::Runtime::Tasks::TaskStatus CCDCMEIDDJG; // 0x220
	::BehaviorDesigner::Runtime::Tasks::TaskStatus CKGIBIKGKGJ; // 0x224
	::MoleMole::BaseMove_AroundAxis GGHMDFDFIFA; // 0x228
	::System::Single OJADNADGHGG; // 0x22C
	::System::Single ODHIFABMOEK; // 0x230
	::System::Single LJNONCLAABA; // 0x234
	::System::Boolean AIPAIMHKPMN; // 0x238
	::System::Boolean FGNPIAHCEEF; // 0x239
	::System::Boolean NNLNKILEKLK; // 0x23A
	::System::Boolean CIIOLOECNMI; // 0x23B
	::System::Single JLGCEIEBFLB; // 0x23C
	::System::Single BJNNJGHIOMM; // 0x240
	::BehaviorDesigner::Runtime::Tasks::TaskStatus EDANONDOKGI; // 0x244
	::System::Single ENAFMPMEOKC; // 0x248
	::MoleMole::Config::BaseMoveType BGEABLHAJDI; // 0x24C
	::MoleMole::BaseMove_TypeOfAngleCheck CIHCHGENHCE; // 0x250

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL__CTOR_OFFSET))(this);
	}

	::System::Void MBBDDIBOEDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_MBBDDIBOEDL_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Void FNKCHFGNBFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_FNKCHFGNBFD_OFFSET))(this);
	}

	::System::Boolean FFKMCGECJHD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_FFKMCGECJHD_OFFSET))(this);
	}

	::UnityEngine::Vector3 PBPPLLOIAPH()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_PBPPLLOIAPH_OFFSET))(this);
	}

	::System::Void GBCPEEOEOAD(::UnityEngine::Vector3 DPMGKOELAAK, ::System::Single& NPOGGKGAOPH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single&))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_GBCPEEOEOAD_OFFSET))(this, DPMGKOELAAK, NPOGGKGAOPH);
	}

	::System::Boolean OBKCBIMJMMB(::MoleMole::Battle::Entity* JAAKPHILJKA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_OBKCBIMJMMB_OFFSET))(this, JAAKPHILJKA);
	}

	::System::Boolean AJMMJKEDAEK(::UnityEngine::Vector3& EMKHKBCEPGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_AJMMJKEDAEK_OFFSET))(this, EMKHKBCEPGO);
	}

	::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3> POIKCHLMFJF()
	{
		return ((::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_POIKCHLMFJF_OFFSET))(this);
	}

	::System::Single KIAHOHLHCMJ(::UnityEngine::Vector3 PLLKPHJAIAN, ::UnityEngine::Vector3 KOJOGEIJCOL)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_KIAHOHLHCMJ_OFFSET))(this, PLLKPHJAIAN, KOJOGEIJCOL);
	}

	::UnityEngine::Vector3 BAOCHLDBLDN()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_BAOCHLDBLDN_OFFSET))(this);
	}

	::System::Single MPBBLDLDDIH(::System::Single IIJILLBLPPG)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_MPBBLDLDDIH_OFFSET))(this, IIJILLBLPPG);
	}

	::GGDFJOBIIIC BNLALKLCLIM()
	{
		return ((::GGDFJOBIIIC(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_BNLALKLCLIM_OFFSET))(this);
	}

	::MoleMole::AnimatorBlendGroup* NAHKEOFFCCJ(::System::Single& IIJILLBLPPG, ::MoleMole::AnimatorClipBlendData*& CKKOLIEIALB, ::MoleMole::AnimatorClipBlendData*& LNPAFGOFLDA)
	{
		return ((::MoleMole::AnimatorBlendGroup*(*)(::PVOID, ::System::Single&, ::MoleMole::AnimatorClipBlendData*&, ::MoleMole::AnimatorClipBlendData*&))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_NAHKEOFFCCJ_OFFSET))(this, IIJILLBLPPG, CKKOLIEIALB, LNPAFGOFLDA);
	}

	::System::Void EHJMCOOFPCL(::UnityEngine::Vector3 KBOLAOHHOPB, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* GPKCPBPILGA, ::System::Int32& PCHKOBHNMEF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Int32&))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_EHJMCOOFPCL_OFFSET))(this, KBOLAOHHOPB, GPKCPBPILGA, PCHKOBHNMEF);
	}

	::System::Void KBMCCJFGBFI(::BehaviorDesigner::Runtime::Behavior* EEBGKEBJIOD, ::MFGAHCEBGLE* MHADLIAJLNE, ::FHDIMDAKGBK* JIKEGEHFMAF, ::DKDEPLEBEDP* ELOAPDIMMPP, ::HHNMCKBIJAE* JOAAFHNJDAN, ::NPMDJLIFFLE* LOJHPNADACG, ::BCELJLLOAFK* DDOLAPJDGPB)
	{
		return ((::System::Void(*)(::PVOID, ::BehaviorDesigner::Runtime::Behavior*, ::MFGAHCEBGLE*, ::FHDIMDAKGBK*, ::DKDEPLEBEDP*, ::HHNMCKBIJAE*, ::NPMDJLIFFLE*, ::BCELJLLOAFK*))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_KBMCCJFGBFI_OFFSET))(this, EEBGKEBJIOD, MHADLIAJLNE, JIKEGEHFMAF, ELOAPDIMMPP, JOAAFHNJDAN, LOJHPNADACG, DDOLAPJDGPB);
	}

	::System::Boolean NDABOGBLEDL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_NDABOGBLEDL_OFFSET))(this);
	}

	::System::Void KDBDPLGOIHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_KDBDPLGOIHL_OFFSET))(this);
	}

	::System::Single COBHEDDBBMO(::System::Single FKAHAHCKLKE, ::System::Single LPAEAFOBIMO, ::System::Single FMFNCMCILOL)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_COBHEDDBBMO_OFFSET))(this, FKAHAHCKLKE, LPAEAFOBIMO, FMFNCMCILOL);
	}

	::System::Void IEMAGKOOHEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_IEMAGKOOHEC_OFFSET))(this);
	}

	::System::Void COKDLFIOFBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_COKDLFIOFBF_OFFSET))(this);
	}

	::System::Boolean NNIOALBAKIK(::MoleMole::Battle::Entity* JAAKPHILJKA, ::UnityEngine::Vector3 KOJOGEIJCOL, ::System::Boolean KLJAAENFEND, ::UnityEngine::Vector3& EJAJEJFKOLE)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_NNIOALBAKIK_OFFSET))(this, JAAKPHILJKA, KOJOGEIJCOL, KLJAAENFEND, EJAJEJFKOLE);
	}

	::System::Void FOFDDELLHIN(::UnityEngine::Vector3 NHBINEMJGFD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_FOFDDELLHIN_OFFSET))(this, NHBINEMJGFD);
	}

	::MoleMole::Battle::Entity* MPOPKCJFCAK()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_MPOPKCJFCAK_OFFSET))(this);
	}

	::System::Boolean OBKCBIMJMMB_1(::MoleMole::Battle::Entity* JAAKPHILJKA, ::UnityEngine::Vector3 KOJOGEIJCOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_OBKCBIMJMMB_1_OFFSET))(this, JAAKPHILJKA, KOJOGEIJCOL);
	}

	::UnityEngine::Vector2 BNDECDLBGIN(::System::Single IIJILLBLPPG)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_BNDECDLBGIN_OFFSET))(this, IIJILLBLPPG);
	}

	::System::Void OKNNBLOPFEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_OKNNBLOPFEC_OFFSET))(this);
	}

	::System::Boolean DLBEADGFEDL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_DLBEADGFEDL_OFFSET))(this);
	}

	::System::Void AHBDBKCBJOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_AHBDBKCBJOO_OFFSET))(this);
	}

	::System::Single MAOLGCECPNK(::System::Single IIJILLBLPPG)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_MAOLGCECPNK_OFFSET))(this, IIJILLBLPPG);
	}

	::UnityEngine::Vector3 PIGJKOACBAA(::UnityEngine::Vector3 KBOLAOHHOPB, ::System::Boolean& HJOFMOMMPIH)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean&))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_PIGJKOACBAA_OFFSET))(this, KBOLAOHHOPB, HJOFMOMMPIH);
	}

	::System::Boolean KIBBMEGJDCK(::UnityEngine::Vector3& LHCBBLIBCLL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_KIBBMEGJDCK_OFFSET))(this, LHCBBLIBCLL);
	}

	::System::Void MNLCHJBCIEJ(::System::Boolean DACKPALLBEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_MNLCHJBCIEJ_OFFSET))(this, DACKPALLBEP);
	}

	::System::Void MBNFEKLCHJD(::UnityEngine::Vector3& DPMGKOELAAK, ::System::Boolean MDFDMGDGHOG, ::System::Single BNJPHCOJMPN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_MBNFEKLCHJD_OFFSET))(this, DPMGKOELAAK, MDFDMGDGHOG, BNJPHCOJMPN);
	}

	::MoleMole::AnimatorBlendGroup* NAHKEOFFCCJ_1(::MoleMole::AnimatorBlendData* BDPCFOGGFAD, ::System::Single& IIJILLBLPPG, ::MoleMole::AnimatorClipBlendData*& CKKOLIEIALB, ::MoleMole::AnimatorClipBlendData*& LNPAFGOFLDA)
	{
		return ((::MoleMole::AnimatorBlendGroup*(*)(::PVOID, ::MoleMole::AnimatorBlendData*, ::System::Single&, ::MoleMole::AnimatorClipBlendData*&, ::MoleMole::AnimatorClipBlendData*&))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_NAHKEOFFCCJ_1_OFFSET))(this, BDPCFOGGFAD, IIJILLBLPPG, CKKOLIEIALB, LNPAFGOFLDA);
	}

	::System::Void LHBKFKPALIH(::UnityEngine::Vector3 FKJFDNEMOMG, ::UnityEngine::Vector3 NHBINEMJGFD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GKAEAGMDGPL_LHBKFKPALIH_OFFSET))(this, FKJFDNEMOMG, NHBINEMJGFD);
	}
};
