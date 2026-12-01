#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECOMJCOACGJ.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/HMOAHFBGMBO.h"
#include "unitysdk/IDHONLAGMMD.h"
#include "unitysdk/IHAEPMIHOOM.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowPieceBlendMode.h"
#include "unitysdk/MoleMole/TextureSheetType.h"
#include "unitysdk/AKMKHLFGKGH.h"
#include "unitysdk/BCBHPHHCEOC.h"
#include "unitysdk/DG/Tweening/Plugins/Options/VectorOptions.h"
#include "unitysdk/EPMAEMHNBDJ_EOEAOINLILE.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/GDEEMOPPADH.h"
#include "unitysdk/ONNJNOGJPJM.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AILLMKPNHMM;
class ANMFFGFKDGJ;
class CMAMJIFCFPH;
class DJMINFDNNIG;
class EAOAEMMPHDH;
class EGOJPMFIOAA;
class FGCIMCHEEPB;
class FLIAIFKGEGI;
class HFENLCPJJNJ;
class IKMAHHJBEJE;
class IMCODBPPOJK;
class JJILDAGCCCL;
class JNFBAOBCOFE;
class KAPNBAJGCHI;
class KIBOOLALJDA;
class KMLOJDKFAAL;
class LJDDBDCCKOE;
class NAEMPBOEKMN;
class NGGBCKCGLLA;
class NGNCCPODILB;
class PDJPDMGGCIE;
class PKBEFHKLIBF;
class PNPBBNICOEG;
class POFFMFBLCNJ_GIONFBBLIEH;
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace MoleMole { class IVideoPlayer; }
namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace MoleMole::Config { class HollowChessboardUvAnimConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Events { class UnityAction; }
namespace UnityEngine::Events { template <typename T> class UnityAction_1; }
template <typename T> class DKOFOFMCEBJ_1;

#define EPMAEMHNBDJ_AAHNHKJLNMG_OFFSET UNITYSDK_OFFSET(0x156F1590)
#define EPMAEMHNBDJ_AFFBJFFPJPH_OFFSET UNITYSDK_OFFSET(0x156F00C0)
#define EPMAEMHNBDJ_AFGDAGOJCMJ_OFFSET UNITYSDK_OFFSET(0x156F1B80)
#define EPMAEMHNBDJ_AHMFIEFLJAE_OFFSET UNITYSDK_OFFSET(0x156ED950)
#define EPMAEMHNBDJ_AMLGHPBGKPL_OFFSET UNITYSDK_OFFSET(0x156F0CA0)
#define EPMAEMHNBDJ_APIKJMIHJCF_OFFSET UNITYSDK_OFFSET(0x156F0810)
#define EPMAEMHNBDJ_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x156F0FE0)
#define EPMAEMHNBDJ_BDIICJCFEBI_OFFSET UNITYSDK_OFFSET(0x156EDEC0)
#define EPMAEMHNBDJ_BGDLPONGPIC_OFFSET UNITYSDK_OFFSET(0x156ECF40)
#define EPMAEMHNBDJ_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x156E9CC0)
#define EPMAEMHNBDJ_BHNEMBPBBPN_OFFSET UNITYSDK_OFFSET(0x156EC8B0)
#define EPMAEMHNBDJ_BJHEEDLLJOM_OFFSET UNITYSDK_OFFSET(0x156F15A0)
#define EPMAEMHNBDJ_BLHADHEAOIN_OFFSET UNITYSDK_OFFSET(0x156F0700)
#define EPMAEMHNBDJ_BNJEBABFKJG_OFFSET UNITYSDK_OFFSET(0x156F0020)
#define EPMAEMHNBDJ_BOLIDLOHNFL_OFFSET UNITYSDK_OFFSET(0x156F0A60)
#define EPMAEMHNBDJ_CCNHHPOPHPL_OFFSET UNITYSDK_OFFSET(0x156F08F0)
#define EPMAEMHNBDJ_CHCHIBHLCBA_OFFSET UNITYSDK_OFFSET(0x156F2B00)
#define EPMAEMHNBDJ_CHIPHACHCBN_OFFSET UNITYSDK_OFFSET(0x156F24B0)
#define EPMAEMHNBDJ_CJDHDKDPCLI_OFFSET UNITYSDK_OFFSET(0x156EC550)
#define EPMAEMHNBDJ_CPHLDMJEEMP_OFFSET UNITYSDK_OFFSET(0x156EE9D0)
#define EPMAEMHNBDJ_DBEJIMLPNHE_OFFSET UNITYSDK_OFFSET(0x156F06F0)
#define EPMAEMHNBDJ_DBINECJKIJO_OFFSET UNITYSDK_OFFSET(0x156F0C10)
#define EPMAEMHNBDJ_DFKGAJBBMEO_OFFSET UNITYSDK_OFFSET(0x156EE880)
#define EPMAEMHNBDJ_DIACCMCAMMM_OFFSET UNITYSDK_OFFSET(0x156EF890)
#define EPMAEMHNBDJ_DLBMAEDNCBN_OFFSET UNITYSDK_OFFSET(0x156F0280)
#define EPMAEMHNBDJ_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x156ECFF0)
#define EPMAEMHNBDJ_EDDNMMIOPMB_OFFSET UNITYSDK_OFFSET(0x156F1D40)
#define EPMAEMHNBDJ_EDNIIAKCPCC_OFFSET UNITYSDK_OFFSET(0x156EE3F0)
#define EPMAEMHNBDJ_EECHJCDFKKG_OFFSET UNITYSDK_OFFSET(0x156F0BA0)
#define EPMAEMHNBDJ_EGPBPLBNPJG_OFFSET UNITYSDK_OFFSET(0x156F14F0)
#define EPMAEMHNBDJ_EONHMJDEANA_OFFSET UNITYSDK_OFFSET(0x156EE860)
#define EPMAEMHNBDJ_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x156E9D20)
#define EPMAEMHNBDJ_FCOIJOKOEMN_OFFSET UNITYSDK_OFFSET(0x156EBD30)
#define EPMAEMHNBDJ_FFIMINEADNL_OFFSET UNITYSDK_OFFSET(0x156F0240)
#define EPMAEMHNBDJ_FJBKIOIJAGD_OFFSET UNITYSDK_OFFSET(0x156ED930)
#define EPMAEMHNBDJ_FOGPDKOFCFE_OFFSET UNITYSDK_OFFSET(0x156EA970)
#define EPMAEMHNBDJ_GAJAGLPMONB_OFFSET UNITYSDK_OFFSET(0x156F14D0)
#define EPMAEMHNBDJ_GBLCCLNAJHD_OFFSET UNITYSDK_OFFSET(0x156F1D50)
#define EPMAEMHNBDJ_GFBJOMDJHFC_OFFSET UNITYSDK_OFFSET(0x156F3080)
#define EPMAEMHNBDJ_GLCJIHFGOMP_OFFSET UNITYSDK_OFFSET(0x156F30C0)
#define EPMAEMHNBDJ_HAAMKCHPJFM_OFFSET UNITYSDK_OFFSET(0x156F1D20)
#define EPMAEMHNBDJ_HBJAJACEJLM_OFFSET UNITYSDK_OFFSET(0x156F1710)
#define EPMAEMHNBDJ_HCCIAFJKOLN_OFFSET UNITYSDK_OFFSET(0x156F1500)
#define EPMAEMHNBDJ_HEGEHJDCFKM_OFFSET UNITYSDK_OFFSET(0x156F1020)
#define EPMAEMHNBDJ_HFGCKPLAPDA_OFFSET UNITYSDK_OFFSET(0x156EF8A0)
#define EPMAEMHNBDJ_HGGMHPAEKEM_OFFSET UNITYSDK_OFFSET(0x156EFA50)
#define EPMAEMHNBDJ_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x156EC190)
#define EPMAEMHNBDJ_HGLHNABPGJF_OFFSET UNITYSDK_OFFSET(0x156F1B90)
#define EPMAEMHNBDJ_HJBANIBECGM_OFFSET UNITYSDK_OFFSET(0x156F2BA0)
#define EPMAEMHNBDJ_HNCDGGFGKDL_OFFSET UNITYSDK_OFFSET(0x156F23E0)
#define EPMAEMHNBDJ_HPEILIFODPA_OFFSET UNITYSDK_OFFSET(0x156EFA60)
#define EPMAEMHNBDJ_IGGNBBEEDOD_OFFSET UNITYSDK_OFFSET(0x156EFEC0)
#define EPMAEMHNBDJ_IIAMPCMGLIK_OFFSET UNITYSDK_OFFSET(0x156EE340)
#define EPMAEMHNBDJ_IJHMNIDNDKG_OFFSET UNITYSDK_OFFSET(0x156EB4D0)
#define EPMAEMHNBDJ_INMBDONHPHJ_OFFSET UNITYSDK_OFFSET(0x156EB4C0)
#define EPMAEMHNBDJ_IOMAPFCGKHJ_OFFSET UNITYSDK_OFFSET(0x156EE960)
#define EPMAEMHNBDJ_JBFMPBFOCDK_OFFSET UNITYSDK_OFFSET(0x156F2A20)
#define EPMAEMHNBDJ_JIMMEOHMFJC_OFFSET UNITYSDK_OFFSET(0x156F1D30)
#define EPMAEMHNBDJ_JPHDBODJDHP_OFFSET UNITYSDK_OFFSET(0x156E9B10)
#define EPMAEMHNBDJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x156ED7A0)
#define EPMAEMHNBDJ_KDAHKDHDPLL_OFFSET UNITYSDK_OFFSET(0x156F1580)
#define EPMAEMHNBDJ_KFKKLNJJHJO_OFFSET UNITYSDK_OFFSET(0x156F1BA0)
#define EPMAEMHNBDJ_KGIHLMFPCLB_OFFSET UNITYSDK_OFFSET(0x156EA9B0)
#define EPMAEMHNBDJ_KIMADFCCEKB_OFFSET UNITYSDK_OFFSET(0x156EE3B0)
#define EPMAEMHNBDJ_KJEAKFBJEHI_1_OFFSET UNITYSDK_OFFSET(0x156F0790)
#define EPMAEMHNBDJ_KJEAKFBJEHI_OFFSET UNITYSDK_OFFSET(0x156EDF60)
#define EPMAEMHNBDJ_KKLJDEIDBPN_OFFSET UNITYSDK_OFFSET(0x156F0C00)
#define EPMAEMHNBDJ_KMBMBHPGPBI_OFFSET UNITYSDK_OFFSET(0x156F1B60)
#define EPMAEMHNBDJ_LDOIPDJHOFL_OFFSET UNITYSDK_OFFSET(0x156ED6C0)
#define EPMAEMHNBDJ_LFJJNOLJLEL_OFFSET UNITYSDK_OFFSET(0x156EDE50)
#define EPMAEMHNBDJ_LHOOGPLNBKL_1_OFFSET UNITYSDK_OFFSET(0x156F2620)
#define EPMAEMHNBDJ_LHOOGPLNBKL_OFFSET UNITYSDK_OFFSET(0x156F1030)
#define EPMAEMHNBDJ_LNHADLCIDMA_OFFSET UNITYSDK_OFFSET(0x156ECEB0)
#define EPMAEMHNBDJ_MHPNFMBANAF_OFFSET UNITYSDK_OFFSET(0x156EE7D0)
#define EPMAEMHNBDJ_MINLNDNECKA_OFFSET UNITYSDK_OFFSET(0x156EDD40)
#define EPMAEMHNBDJ_MKCHCANIHHP_OFFSET UNITYSDK_OFFSET(0x156F13F0)
#define EPMAEMHNBDJ_MKLMIPKNOMH_OFFSET UNITYSDK_OFFSET(0x156EE3A0)
#define EPMAEMHNBDJ_MMOFPOBKKJI_OFFSET UNITYSDK_OFFSET(0x156F14E0)
#define EPMAEMHNBDJ_NADIFIIBBCB_OFFSET UNITYSDK_OFFSET(0x156ED940)
#define EPMAEMHNBDJ_NFOHFEKJDHG_OFFSET UNITYSDK_OFFSET(0x156E9920)
#define EPMAEMHNBDJ_NJOMPHCKACE_OFFSET UNITYSDK_OFFSET(0x156EB950)
#define EPMAEMHNBDJ_NMDKHBCBDKO_OFFSET UNITYSDK_OFFSET(0x156EC110)
#define EPMAEMHNBDJ_NMLGIEMDOIJ_OFFSET UNITYSDK_OFFSET(0x156F0C30)
#define EPMAEMHNBDJ_NNECMHHDCKM_OFFSET UNITYSDK_OFFSET(0x156F1A80)
#define EPMAEMHNBDJ_OBCJOMFGPHI_OFFSET UNITYSDK_OFFSET(0x156EB520)
#define EPMAEMHNBDJ_ODOAGNKOKJN_OFFSET UNITYSDK_OFFSET(0x156EE260)
#define EPMAEMHNBDJ_ODOBJOLKCNC_OFFSET UNITYSDK_OFFSET(0x156F1A70)
#define EPMAEMHNBDJ_OEMHOJFIMFM_OFFSET UNITYSDK_OFFSET(0x156F1A60)
#define EPMAEMHNBDJ_OGIKBJAFPAO_OFFSET UNITYSDK_OFFSET(0x156F15B0)
#define EPMAEMHNBDJ_OGLJGMLCOCF_OFFSET UNITYSDK_OFFSET(0x156F1890)
#define EPMAEMHNBDJ_OHOBBANCHGK_OFFSET UNITYSDK_OFFSET(0x156EF8B0)
#define EPMAEMHNBDJ_OKLMANGLHKC_OFFSET UNITYSDK_OFFSET(0x156EE000)
#define EPMAEMHNBDJ_PDCGKLEJBIL_OFFSET UNITYSDK_OFFSET(0x156F0030)
#define EPMAEMHNBDJ_PFAOGCLAMJB_OFFSET UNITYSDK_OFFSET(0x156F0330)
#define EPMAEMHNBDJ_PGFHBHAGJDC_OFFSET UNITYSDK_OFFSET(0x156EDD30)
#define EPMAEMHNBDJ_PHMMKAODPJF_OFFSET UNITYSDK_OFFSET(0x156EC510)
#define EPMAEMHNBDJ_PJKAPIOMDIF_OFFSET UNITYSDK_OFFSET(0x156F2B90)
#define EPMAEMHNBDJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x156E9D80)
#define EPMAEMHNBDJ_PJOIHKBGLDC_OFFSET UNITYSDK_OFFSET(0x156EF1D0)
#define EPMAEMHNBDJ_PLAIJCKBDOB_OFFSET UNITYSDK_OFFSET(0x156EC290)
#define EPMAEMHNBDJ_PMPAEBFHECL_OFFSET UNITYSDK_OFFSET(0x156F0290)
#define EPMAEMHNBDJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x156E9C00)
#define EPMAEMHNBDJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x156ED740)
#define EPMAEMHNBDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x156E96B0)

inline static constexpr unsigned int EPMAEMHNBDJ_TypeDefinitionIndex = 87142;

class EPMAEMHNBDJ : public ::IDHONLAGMMD
{
public:
	static ::System::String** StaticGet_AKLEHPNIPGK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EPMAEMHNBDJ_TypeDefinitionIndex)->GetStaticField(0x4AAD0);
	}
	static ::POFFMFBLCNJ_GIONFBBLIEH** StaticGet_BKOLBPCMGEL()
	{
		return (::POFFMFBLCNJ_GIONFBBLIEH**)Il2CppClass::FromTypeDefinitionIndex(EPMAEMHNBDJ_TypeDefinitionIndex)->GetStaticField(0x4AAD8);
	}
	::IMCODBPPOJK* _IJNCLJGANIE_k__BackingField; // 0x5A0
	::System::Action_1<::System::Boolean>* DIFJDGGOGAN; // 0x5A8
	::NAEMPBOEKMN* DLDPFIPJMDK; // 0x5B0
	::UnityEngine::GameObject* CFCJEAOOOGG; // 0x5B8
	::EAOAEMMPHDH* HNADFJPCGFO; // 0x5C0
	::EGOJPMFIOAA* HDDIKAGFLKP; // 0x5C8
	::ANMFFGFKDGJ* OIJLCOMOJJI; // 0x5D0
	::JJILDAGCCCL* AGACBBAAONN; // 0x5D8
	::JNFBAOBCOFE* BGKCAMPCAPO; // 0x5E0
	::CMAMJIFCFPH* _IPJNMHPDOGC_k__BackingField; // 0x5E8
	::AILLMKPNHMM* PGPKOILIOPC; // 0x5F0
	::FGCIMCHEEPB* JMBHHCMGCGK; // 0x5F8
	::PKBEFHKLIBF* _MBFEKLAMMIJ_k__BackingField; // 0x600
	::PNPBBNICOEG* CAIFHMMPJAA; // 0x608
	::KAPNBAJGCHI* NKKAEDKIIHC; // 0x610
	::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* OOLGCOOBLDB; // 0x618
	::HFENLCPJJNJ* HEJCNFKHCIA; // 0x620
	::KAPNBAJGCHI* ECOAGCJLLIP; // 0x628
	::DKOFOFMCEBJ_1<::HMOAHFBGMBO>* NCBMCGGNCJE; // 0x630
	::System::Collections::Generic::List_1<::NGNCCPODILB*>* LNPNCGIJOOJ; // 0x638
	::KMLOJDKFAAL* AKJBHONKAHN; // 0x640
	::IKMAHHJBEJE* KLPKECJGANB; // 0x648
	::KIBOOLALJDA* LKKKFAEIPIK; // 0x650
	::DJMINFDNNIG* IOGDNHMGCLM; // 0x658
	::DKOFOFMCEBJ_1<::IHAEPMIHOOM>* FFFGCHHMOKM; // 0x660
	::System::Boolean PHIAPCFNGLK; // 0x668
	::System::Boolean LLJNHHINHMF; // 0x669
	::System::Byte _padding0[0x2];
	::MoleMole::HollowChessboard::HollowCell _CDIKCJJODLP_k__BackingField; // 0x66C
	::System::Single OFEJNFJHLPC; // 0x678
	::System::Int32 GENBGGPGNOM; // 0x67C
	::System::Boolean _ELKFIKEFECI_k__BackingField; // 0x680
	::System::Boolean _JCNFKDBCMPE_k__BackingField; // 0x681
	::System::Boolean _MPFMMNMIMIO_k__BackingField; // 0x682
	::System::Boolean _PNNOHOIHPED_k__BackingField; // 0x683

	::System::Void _ctor(::BCBHPHHCEOC NPHEPEDKFIJ, ::HMOAHFBGMBO BHMEBAFIFEJ, ::MoleMole::HollowChessboard::HollowCell FMNFLIGLCLF, ::FLIAIFKGEGI* GBPGCMJNHGC, ::JJILDAGCCCL* AGACBBAAONN)
	{
		return ((::System::Void(*)(::PVOID, ::BCBHPHHCEOC, ::HMOAHFBGMBO, ::MoleMole::HollowChessboard::HollowCell, ::FLIAIFKGEGI*, ::JJILDAGCCCL*))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ__CTOR_OFFSET))(this, NPHEPEDKFIJ, BHMEBAFIFEJ, FMNFLIGLCLF, GBPGCMJNHGC, AGACBBAAONN);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EPMAEMHNBDJ__CCTOR_OFFSET))();
	}

	::System::Collections::Generic::IEnumerable_1<::ECOMJCOACGJ>* NFOHFEKJDHG()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::ECOMJCOACGJ>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_NFOHFEKJDHG_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_TOSTRING_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Void FCAKOEMNKAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_FCAKOEMNKAL_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void KGIHLMFPCLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_KGIHLMFPCLB_OFFSET))(this);
	}

	::System::Void IJHMNIDNDKG(::ANMFFGFKDGJ* JGODICFHFOI, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::ANMFFGFKDGJ*, ::System::Boolean))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_IJHMNIDNDKG_OFFSET))(this, JGODICFHFOI, PLLKPHJAIAN);
	}

	::System::Void OBCJOMFGPHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_OBCJOMFGPHI_OFFSET))(this);
	}

	::System::Void NJOMPHCKACE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_NJOMPHCKACE_OFFSET))(this);
	}

	::System::Void FCOIJOKOEMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_FCOIJOKOEMN_OFFSET))(this);
	}

	::System::Void NMDKHBCBDKO(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_NMDKHBCBDKO_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void LNHADLCIDMA(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_LNHADLCIDMA_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void BGDLPONGPIC(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_BGDLPONGPIC_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void FJBKIOIJAGD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_FJBKIOIJAGD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CJDHDKDPCLI(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_CJDHDKDPCLI_OFFSET))(this, HILCHFMJCHO);
	}

	::DJMINFDNNIG* JPHDBODJDHP()
	{
		return ((::DJMINFDNNIG*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_JPHDBODJDHP_OFFSET))(this);
	}

	::KAPNBAJGCHI* NADIFIIBBCB()
	{
		return ((::KAPNBAJGCHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_NADIFIIBBCB_OFFSET))(this);
	}

	::System::Void AHMFIEFLJAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_AHMFIEFLJAE_OFFSET))(this);
	}

	::EGOJPMFIOAA* PGFHBHAGJDC()
	{
		return ((::EGOJPMFIOAA*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_PGFHBHAGJDC_OFFSET))(this);
	}

	::UnityEngine::Vector3 MINLNDNECKA()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_MINLNDNECKA_OFFSET))(this);
	}

	::System::Void LFJJNOLJLEL(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_LFJJNOLJLEL_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Void BDIICJCFEBI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_BDIICJCFEBI_OFFSET))(this);
	}

	::System::Void KJEAKFBJEHI(::System::Single JMAPMNEBDEO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_KJEAKFBJEHI_OFFSET))(this, JMAPMNEBDEO);
	}

	::System::Void OKLMANGLHKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_OKLMANGLHKC_OFFSET))(this);
	}

	::HMOAHFBGMBO& ODOAGNKOKJN()
	{
		return ((::HMOAHFBGMBO&(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_ODOAGNKOKJN_OFFSET))(this);
	}

	::System::Void IIAMPCMGLIK(::System::Single JMAPMNEBDEO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_IIAMPCMGLIK_OFFSET))(this, JMAPMNEBDEO);
	}

	::PNPBBNICOEG* MKLMIPKNOMH()
	{
		return ((::PNPBBNICOEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_MKLMIPKNOMH_OFFSET))(this);
	}

	::System::Void KIMADFCCEKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_KIMADFCCEKB_OFFSET))(this);
	}

	::System::Void EDNIIAKCPCC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_EDNIIAKCPCC_OFFSET))(this);
	}

	::System::Void MHPNFMBANAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_MHPNFMBANAF_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowCell EONHMJDEANA()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_EONHMJDEANA_OFFSET))(this);
	}

	::IHAEPMIHOOM& DFKGAJBBMEO()
	{
		return ((::IHAEPMIHOOM&(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_DFKGAJBBMEO_OFFSET))(this);
	}

	::System::Void IOMAPFCGKHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_IOMAPFCGKHJ_OFFSET))(this);
	}

	::System::Boolean INMBDONHPHJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_INMBDONHPHJ_OFFSET))(this);
	}

	::System::Void CPHLDMJEEMP(::System::String* GJAIDBBKNBF, ::UnityEngine::Events::UnityAction* HMMHNAMDAFH, ::System::Boolean FMMJHAGJJMH, ::MoleMole::TextureSheetType EDLHIBBHHIK, ::System::Int32 BKDAIDCNHPH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Events::UnityAction*, ::System::Boolean, ::MoleMole::TextureSheetType, ::System::Int32))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_CPHLDMJEEMP_OFFSET))(this, GJAIDBBKNBF, HMMHNAMDAFH, FMMJHAGJJMH, EDLHIBBHHIK, BKDAIDCNHPH);
	}

	::System::Void PLAIJCKBDOB(::JNFBAOBCOFE* NJMCOEIPKCD)
	{
		return ((::System::Void(*)(::PVOID, ::JNFBAOBCOFE*))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_PLAIJCKBDOB_OFFSET))(this, NJMCOEIPKCD);
	}

	::LJDDBDCCKOE* PJOIHKBGLDC(::System::Int32& BIOCAHKFBAA, ::System::String* GJAIDBBKNBF, ::System::Nullable_1<::System::Int32> FODCLBLHFAG, ::UnityEngine::Events::UnityAction* HMMHNAMDAFH)
	{
		return ((::LJDDBDCCKOE*(*)(::PVOID, ::System::Int32&, ::System::String*, ::System::Nullable_1<::System::Int32>, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_PJOIHKBGLDC_OFFSET))(this, BIOCAHKFBAA, GJAIDBBKNBF, FODCLBLHFAG, HMMHNAMDAFH);
	}

	::System::Boolean DIACCMCAMMM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_DIACCMCAMMM_OFFSET))(this);
	}

	::System::Void HFGCKPLAPDA(::IMCODBPPOJK* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IMCODBPPOJK*))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_HFGCKPLAPDA_OFFSET))(this, HNKPIJBBEMN);
	}

	::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>* OHOBBANCHGK(::UnityEngine::Vector3 FDAPNEPCFHL, ::System::Single HNADDAHLIFJ)
	{
		return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_OHOBBANCHGK_OFFSET))(this, FDAPNEPCFHL, HNADDAHLIFJ);
	}

	::FGCIMCHEEPB* HGGMHPAEKEM()
	{
		return ((::FGCIMCHEEPB*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_HGGMHPAEKEM_OFFSET))(this);
	}

	::BCBHPHHCEOC HPEILIFODPA(::MoleMole::Config::ConfigHollowChessboard* AEAOBOAOGPJ)
	{
		return ((::BCBHPHHCEOC(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard*))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_HPEILIFODPA_OFFSET))(this, AEAOBOAOGPJ);
	}

	::ONNJNOGJPJM IGGNBBEEDOD(::MoleMole::Config::ConfigHollowChessboard* AEAOBOAOGPJ)
	{
		return ((::ONNJNOGJPJM(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard*))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_IGGNBBEEDOD_OFFSET))(this, AEAOBOAOGPJ);
	}

	::UnityEngine::Quaternion BNJEBABFKJG()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_BNJEBABFKJG_OFFSET))(this);
	}

	::Foundation::Coroutine::CoroutineHandle PDCGKLEJBIL(::System::Single CPEPAIMGIKF, ::System::Action* FBOBPCBMJCP)
	{
		return ((::Foundation::Coroutine::CoroutineHandle(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_PDCGKLEJBIL_OFFSET))(this, CPEPAIMGIKF, FBOBPCBMJCP);
	}

	::UnityEngine::Vector3 AFFBJFFPJPH()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_AFFBJFFPJPH_OFFSET))(this);
	}

	::System::Void FFIMINEADNL(::PDJPDMGGCIE* LIAKPCCGNHN, ::MoleMole::HollowPieceBlendMode FFGJHCKLDFF)
	{
		return ((::System::Void(*)(::PVOID, ::PDJPDMGGCIE*, ::MoleMole::HollowPieceBlendMode))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_FFIMINEADNL_OFFSET))(this, LIAKPCCGNHN, FFGJHCKLDFF);
	}

	::CMAMJIFCFPH* DLBMAEDNCBN()
	{
		return ((::CMAMJIFCFPH*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_DLBMAEDNCBN_OFFSET))(this);
	}

	::System::Void PHMMKAODPJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_PHMMKAODPJF_OFFSET))(this);
	}

	::System::Void PMPAEBFHECL(::System::Single JMAPMNEBDEO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_PMPAEBFHECL_OFFSET))(this, JMAPMNEBDEO);
	}

	::UnityEngine::Transform* PFAOGCLAMJB()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_PFAOGCLAMJB_OFFSET))(this);
	}

	::EAOAEMMPHDH* DBEJIMLPNHE()
	{
		return ((::EAOAEMMPHDH*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_DBEJIMLPNHE_OFFSET))(this);
	}

	::System::Void BLHADHEAOIN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_BLHADHEAOIN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KJEAKFBJEHI_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_KJEAKFBJEHI_1_OFFSET))(this);
	}

	::IHAEPMIHOOM& APIKJMIHJCF()
	{
		return ((::IHAEPMIHOOM&(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_APIKJMIHJCF_OFFSET))(this);
	}

	::NGGBCKCGLLA* CCNHHPOPHPL(::System::String* BAEKJNEAODI, ::System::Int32 GNKFPHNMFBG, ::UnityEngine::Events::UnityAction_1<::System::Boolean>* HMMHNAMDAFH)
	{
		return ((::NGGBCKCGLLA*(*)(::PVOID, ::System::String*, ::System::Int32, ::UnityEngine::Events::UnityAction_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_CCNHHPOPHPL_OFFSET))(this, BAEKJNEAODI, GNKFPHNMFBG, HMMHNAMDAFH);
	}

	::System::Void LDOIPDJHOFL(::ANMFFGFKDGJ* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ANMFFGFKDGJ*))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_LDOIPDJHOFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EECHJCDFKKG(::Foundation::Coroutine::CoroutineHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Coroutine::CoroutineHandle))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_EECHJCDFKKG_OFFSET))(this, GLOKBHBFPLB);
	}

	::HFENLCPJJNJ* KKLJDEIDBPN()
	{
		return ((::HFENLCPJJNJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_KKLJDEIDBPN_OFFSET))(this);
	}

	::System::Void DBINECJKIJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_DBINECJKIJO_OFFSET))(this);
	}

	::System::Void NMLGIEMDOIJ(::System::Nullable_1<::System::Int32> BIOCAHKFBAA, ::System::Boolean HKGAJGGECLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>, ::System::Boolean))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_NMLGIEMDOIJ_OFFSET))(this, BIOCAHKFBAA, HKGAJGGECLC);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void HEGEHJDCFKM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_HEGEHJDCFKM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LHOOGPLNBKL(::System::String* PNMFOKAHPHG, ::System::Boolean HPJAJLJEOJL, ::System::Action_1<::MoleMole::IVideoPlayer*>* GDOAFFGNDBI, ::System::Action* PLEHDPAHEJC, ::System::Action* FOMKBNHKEKA, ::System::Int32 GNNCCKOBANL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Action_1<::MoleMole::IVideoPlayer*>*, ::System::Action*, ::System::Action*, ::System::Int32))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_LHOOGPLNBKL_OFFSET))(this, PNMFOKAHPHG, HPJAJLJEOJL, GDOAFFGNDBI, PLEHDPAHEJC, FOMKBNHKEKA, GNNCCKOBANL);
	}

	::UnityEngine::Vector3 MKCHCANIHHP()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_MKCHCANIHHP_OFFSET))(this);
	}

	::System::Void GAJAGLPMONB(::CMAMJIFCFPH* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CMAMJIFCFPH*))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_GAJAGLPMONB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MMOFPOBKKJI(::PKBEFHKLIBF* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PKBEFHKLIBF*))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_MMOFPOBKKJI_OFFSET))(this, HNKPIJBBEMN);
	}

	::IKMAHHJBEJE* EGPBPLBNPJG()
	{
		return ((::IKMAHHJBEJE*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_EGPBPLBNPJG_OFFSET))(this);
	}

	::System::Void HCCIAFJKOLN(::System::Boolean BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_HCCIAFJKOLN_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void KDAHKDHDPLL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_KDAHKDHDPLL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean AAHNHKJLNMG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_AAHNHKJLNMG_OFFSET))(this);
	}

	::ANMFFGFKDGJ* BJHEEDLLJOM()
	{
		return ((::ANMFFGFKDGJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_BJHEEDLLJOM_OFFSET))(this);
	}

	::System::Boolean OGIKBJAFPAO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_OGIKBJAFPAO_OFFSET))(this);
	}

	::UnityEngine::Vector3 HBJAJACEJLM()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_HBJAJACEJLM_OFFSET))(this);
	}

	::LJDDBDCCKOE* OGLJGMLCOCF(::GDEEMOPPADH DFAEJKIBHIJ, ::GDEEMOPPADH CLIFAEEPJHG)
	{
		return ((::LJDDBDCCKOE*(*)(::PVOID, ::GDEEMOPPADH, ::GDEEMOPPADH))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_OGLJGMLCOCF_OFFSET))(this, DFAEJKIBHIJ, CLIFAEEPJHG);
	}

	::System::Void AMLGHPBGKPL(::System::Nullable_1<::System::Int32> BIOCAHKFBAA, ::System::Boolean HKGAJGGECLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>, ::System::Boolean))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_AMLGHPBGKPL_OFFSET))(this, BIOCAHKFBAA, HKGAJGGECLC);
	}

	::IMCODBPPOJK* OEMHOJFIMFM()
	{
		return ((::IMCODBPPOJK*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_OEMHOJFIMFM_OFFSET))(this);
	}

	::System::Void ODOBJOLKCNC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_ODOBJOLKCNC_OFFSET))(this, HNKPIJBBEMN);
	}

	::HMOAHFBGMBO& NNECMHHDCKM()
	{
		return ((::HMOAHFBGMBO&(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_NNECMHHDCKM_OFFSET))(this);
	}

	::System::Void BHNEMBPBBPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_BHNEMBPBBPN_OFFSET))(this);
	}

	::System::Void KMBMBHPGPBI(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_KMBMBHPGPBI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean AFGDAGOJCMJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_AFGDAGOJCMJ_OFFSET))(this);
	}

	::KMLOJDKFAAL* HGLHNABPGJF()
	{
		return ((::KMLOJDKFAAL*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_HGLHNABPGJF_OFFSET))(this);
	}

	::UnityEngine::Vector3 KFKKLNJJHJO()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_KFKKLNJJHJO_OFFSET))(this);
	}

	::NGGBCKCGLLA* BOLIDLOHNFL(::MoleMole::Config::HollowChessboardUvAnimConfig* CLJIAKIPLMI, ::System::Int32 GNKFPHNMFBG, ::UnityEngine::Events::UnityAction_1<::System::Boolean>* HMMHNAMDAFH)
	{
		return ((::NGGBCKCGLLA*(*)(::PVOID, ::MoleMole::Config::HollowChessboardUvAnimConfig*, ::System::Int32, ::UnityEngine::Events::UnityAction_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_BOLIDLOHNFL_OFFSET))(this, CLJIAKIPLMI, GNKFPHNMFBG, HMMHNAMDAFH);
	}

	::AILLMKPNHMM* HAAMKCHPJFM()
	{
		return ((::AILLMKPNHMM*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_HAAMKCHPJFM_OFFSET))(this);
	}

	::KAPNBAJGCHI* JIMMEOHMFJC()
	{
		return ((::KAPNBAJGCHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_JIMMEOHMFJC_OFFSET))(this);
	}

	::PKBEFHKLIBF* EDDNMMIOPMB()
	{
		return ((::PKBEFHKLIBF*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_EDDNMMIOPMB_OFFSET))(this);
	}

	::LJDDBDCCKOE* GBLCCLNAJHD(::System::Int32& BIOCAHKFBAA, ::EPMAEMHNBDJ_EOEAOINLILE& MOOMMIFFCHA, ::System::Action* HMMHNAMDAFH)
	{
		return ((::LJDDBDCCKOE*(*)(::PVOID, ::System::Int32&, ::EPMAEMHNBDJ_EOEAOINLILE&, ::System::Action*))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_GBLCCLNAJHD_OFFSET))(this, BIOCAHKFBAA, MOOMMIFFCHA, HMMHNAMDAFH);
	}

	::System::Void FOGPDKOFCFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_FOGPDKOFCFE_OFFSET))(this);
	}

	::System::Boolean HNCDGGFGKDL(::BCBHPHHCEOC JAHCJBOJJJE)
	{
		return ((::System::Boolean(*)(::PVOID, ::BCBHPHHCEOC))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_HNCDGGFGKDL_OFFSET))(this, JAHCJBOJJJE);
	}

	::LJDDBDCCKOE* CHIPHACHCBN(::AKMKHLFGKGH DFAEJKIBHIJ)
	{
		return ((::LJDDBDCCKOE*(*)(::PVOID, ::AKMKHLFGKGH))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_CHIPHACHCBN_OFFSET))(this, DFAEJKIBHIJ);
	}

	::System::Void LHOOGPLNBKL_1(::System::String* PNMFOKAHPHG, ::System::Boolean HPJAJLJEOJL, ::System::Boolean GCLAPDBPADC, ::System::Action_1<::MoleMole::IVideoPlayer*>* GDOAFFGNDBI, ::System::Action* PLEHDPAHEJC, ::System::Action* MFJDDAMMHLM, ::System::Action* FOMKBNHKEKA, ::System::Int32 GNNCCKOBANL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::MoleMole::IVideoPlayer*>*, ::System::Action*, ::System::Action*, ::System::Action*, ::System::Int32))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_LHOOGPLNBKL_1_OFFSET))(this, PNMFOKAHPHG, HPJAJLJEOJL, GCLAPDBPADC, GDOAFFGNDBI, PLEHDPAHEJC, MFJDDAMMHLM, FOMKBNHKEKA, GNNCCKOBANL);
	}

	::UnityEngine::Vector3 JBFMPBFOCDK()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_JBFMPBFOCDK_OFFSET))(this);
	}

	::System::Void CHCHIBHLCBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_CHCHIBHLCBA_OFFSET))(this);
	}

	::System::Boolean PJKAPIOMDIF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_PJKAPIOMDIF_OFFSET))(this);
	}

	::System::Void HJBANIBECGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_HJBANIBECGM_OFFSET))(this);
	}

	::System::Single GFBJOMDJHFC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_GFBJOMDJHFC_OFFSET))(this);
	}

	::System::Boolean GLCJIHFGOMP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_GLCJIHFGOMP_OFFSET))(this);
	}
};
