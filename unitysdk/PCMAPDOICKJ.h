#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEFMBHCIEM.h"
#include "unitysdk/LAILKMLLLCK.h"
#include "unitysdk/MoleMole/Battle/CurveMoveComponent_Config_MoveDirection.h"
#include "unitysdk/MoleMole/HollowChessPieceSizeType.h"
#include "unitysdk/PCMAPDOICKJ_IHONCOMBPFP.h"
#include "unitysdk/Share/GridDir.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/PCMAPDOICKJ_HIKAAPFAJIH.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Keyframe.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Random; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define PCMAPDOICKJ_ACIMCFNFABJ_1_OFFSET UNITYSDK_OFFSET(0x18E41D60)
#define PCMAPDOICKJ_ACIMCFNFABJ_OFFSET UNITYSDK_OFFSET(0x18E3EE00)
#define PCMAPDOICKJ_AEKNJPKMOKA_1_OFFSET UNITYSDK_OFFSET(0x18E40C00)
#define PCMAPDOICKJ_AEKNJPKMOKA_2_OFFSET UNITYSDK_OFFSET(0x18E40F30)
#define PCMAPDOICKJ_AEKNJPKMOKA_OFFSET UNITYSDK_OFFSET(0x18E3F9A0)
#define PCMAPDOICKJ_AFCPOAEMHAI_OFFSET UNITYSDK_OFFSET(0x18E3AA10)
#define PCMAPDOICKJ_AGADIGFAKFA_OFFSET UNITYSDK_OFFSET(0x18E3D830)
#define PCMAPDOICKJ_AILAJJLAFKD_OFFSET UNITYSDK_OFFSET(0x18E3BCD0)
#define PCMAPDOICKJ_AMPONENGDFI_1_OFFSET UNITYSDK_OFFSET(0x18E437E0)
#define PCMAPDOICKJ_AMPONENGDFI_OFFSET UNITYSDK_OFFSET(0x18E3E590)
#define PCMAPDOICKJ_AOJBOMHPJCL_OFFSET UNITYSDK_OFFSET(0x18E3E850)
#define PCMAPDOICKJ_APKNFHAFKPC_OFFSET UNITYSDK_OFFSET(0x18E41BF0)
#define PCMAPDOICKJ_BBNJKMBGGAA_OFFSET UNITYSDK_OFFSET(0x18E42280)
#define PCMAPDOICKJ_BDFIJPHDHAN_OFFSET UNITYSDK_OFFSET(0x18E3E4F0)
#define PCMAPDOICKJ_BMPIKEPENBF_1_OFFSET UNITYSDK_OFFSET(0x18E3CF50)
#define PCMAPDOICKJ_BMPIKEPENBF_2_OFFSET UNITYSDK_OFFSET(0x18E40920)
#define PCMAPDOICKJ_BMPIKEPENBF_OFFSET UNITYSDK_OFFSET(0x18E3CDA0)
#define PCMAPDOICKJ_BNIGGDPCPCA_OFFSET UNITYSDK_OFFSET(0x18E41390)
#define PCMAPDOICKJ_CCFNHDJLADJ_OFFSET UNITYSDK_OFFSET(0x18E3DA70)
#define PCMAPDOICKJ_CCJHGJEFMAG_1_OFFSET UNITYSDK_OFFSET(0x18E41500)
#define PCMAPDOICKJ_CCJHGJEFMAG_OFFSET UNITYSDK_OFFSET(0x18E3FBE0)
#define PCMAPDOICKJ_CFDKJEGICIH_OFFSET UNITYSDK_OFFSET(0x18E3CCB0)
#define PCMAPDOICKJ_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x18E43D30)
#define PCMAPDOICKJ_CNIFLLIFFIE_OFFSET UNITYSDK_OFFSET(0x18E3C6D0)
#define PCMAPDOICKJ_CNLEIJBCPGH_OFFSET UNITYSDK_OFFSET(0x18E3C5E0)
#define PCMAPDOICKJ_COHBHCGEGFB_OFFSET UNITYSDK_OFFSET(0x18E3D8E0)
#define PCMAPDOICKJ_CPLGHBBAGCG_OFFSET UNITYSDK_OFFSET(0x18E40980)
#define PCMAPDOICKJ_DBMDKOCOGAB_OFFSET UNITYSDK_OFFSET(0x18E43F40)
#define PCMAPDOICKJ_DDOMLHMHGKG_OFFSET UNITYSDK_OFFSET(0x18E42F70)
#define PCMAPDOICKJ_DIKLLMINAOM_OFFSET UNITYSDK_OFFSET(0x18E39E70)
#define PCMAPDOICKJ_DMDLFCLAGKJ_1_OFFSET UNITYSDK_OFFSET(0x18E3C840)
#define PCMAPDOICKJ_DMDLFCLAGKJ_2_OFFSET UNITYSDK_OFFSET(0x18E43050)
#define PCMAPDOICKJ_DMDLFCLAGKJ_OFFSET UNITYSDK_OFFSET(0x18E3A2B0)
#define PCMAPDOICKJ_DMILDHPGMHI_OFFSET UNITYSDK_OFFSET(0x18E3C000)
#define PCMAPDOICKJ_EAPFKIDHKJC_OFFSET UNITYSDK_OFFSET(0x18E42350)
#define PCMAPDOICKJ_EBIOAMKCNLN_OFFSET UNITYSDK_OFFSET(0x18E40AF0)
#define PCMAPDOICKJ_EBLPIHAJFBJ_1_OFFSET UNITYSDK_OFFSET(0x18E3DB20)
#define PCMAPDOICKJ_EBLPIHAJFBJ_2_OFFSET UNITYSDK_OFFSET(0x18E404B0)
#define PCMAPDOICKJ_EBLPIHAJFBJ_3_OFFSET UNITYSDK_OFFSET(0x18E43FD0)
#define PCMAPDOICKJ_EBLPIHAJFBJ_OFFSET UNITYSDK_OFFSET(0x18E3CEB0)
#define PCMAPDOICKJ_EDFOGMFIFBK_OFFSET UNITYSDK_OFFSET(0x18E3AA80)
#define PCMAPDOICKJ_EFAPPLCAEOO_1_OFFSET UNITYSDK_OFFSET(0x18E41DB0)
#define PCMAPDOICKJ_EFAPPLCAEOO_OFFSET UNITYSDK_OFFSET(0x18E3EEC0)
#define PCMAPDOICKJ_EFHJIOMDGJG_OFFSET UNITYSDK_OFFSET(0x18E3E0A0)
#define PCMAPDOICKJ_EGGAMLBJGPE_OFFSET UNITYSDK_OFFSET(0x18E3DFF0)
#define PCMAPDOICKJ_EGLOPCPBCNC_OFFSET UNITYSDK_OFFSET(0x18E42970)
#define PCMAPDOICKJ_EIKOINPJMGO_OFFSET UNITYSDK_OFFSET(0x18E41C90)
#define PCMAPDOICKJ_EKHJLMNHAIP_OFFSET UNITYSDK_OFFSET(0x18E3E8D0)
#define PCMAPDOICKJ_EMAHMNJOIBJ_OFFSET UNITYSDK_OFFSET(0x18E3E140)
#define PCMAPDOICKJ_EMEEOGOPFGA_OFFSET UNITYSDK_OFFSET(0x18E42EB0)
#define PCMAPDOICKJ_FBGKBNCDLOE_OFFSET UNITYSDK_OFFSET(0x18E3A020)
#define PCMAPDOICKJ_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x18E3ACB0)
#define PCMAPDOICKJ_FBLJGEGOGII_OFFSET UNITYSDK_OFFSET(0x18E432D0)
#define PCMAPDOICKJ_FCMKDHPNNDJ_OFFSET UNITYSDK_OFFSET(0x18E3FDF0)
#define PCMAPDOICKJ_FFFBLPMPOHH_OFFSET UNITYSDK_OFFSET(0x18E40E90)
#define PCMAPDOICKJ_FFJENFHIPDE_OFFSET UNITYSDK_OFFSET(0x18E3C930)
#define PCMAPDOICKJ_FFKMEAILEJH_OFFSET UNITYSDK_OFFSET(0x18E42920)
#define PCMAPDOICKJ_FJKNCDOJCBJ_OFFSET UNITYSDK_OFFSET(0x18E3BEE0)
#define PCMAPDOICKJ_FKJOHEAMEKM_OFFSET UNITYSDK_OFFSET(0x18E40550)
#define PCMAPDOICKJ_FKKKBFHFDGD_OFFSET UNITYSDK_OFFSET(0x18E3C9D0)
#define PCMAPDOICKJ_GAGNIFKCEIJ_1_OFFSET UNITYSDK_OFFSET(0x18E408A0)
#define PCMAPDOICKJ_GAGNIFKCEIJ_OFFSET UNITYSDK_OFFSET(0x18E3AE10)
#define PCMAPDOICKJ_GCNOCPJHKPD_OFFSET UNITYSDK_OFFSET(0x18E39590)
#define PCMAPDOICKJ_GHHBPGFMOAL_OFFSET UNITYSDK_OFFSET(0x18E42BB0)
#define PCMAPDOICKJ_GLBOACOKJKH_OFFSET UNITYSDK_OFFSET(0x18E3F700)
#define PCMAPDOICKJ_GPNLJJJCNBI_OFFSET UNITYSDK_OFFSET(0x18E3F860)
#define PCMAPDOICKJ_HBNODDGAIKH_OFFSET UNITYSDK_OFFSET(0x18E39410)
#define PCMAPDOICKJ_HCILBEPECJO_OFFSET UNITYSDK_OFFSET(0x18E3BC50)
#define PCMAPDOICKJ_HGKHLNIKFCI_1_OFFSET UNITYSDK_OFFSET(0x18E3E610)
#define PCMAPDOICKJ_HGKHLNIKFCI_OFFSET UNITYSDK_OFFSET(0x18E3A730)
#define PCMAPDOICKJ_HGMLCPMBNAJ_OFFSET UNITYSDK_OFFSET(0x18E39DD0)
#define PCMAPDOICKJ_HGNCOHADDAL_OFFSET UNITYSDK_OFFSET(0x18E43320)
#define PCMAPDOICKJ_HPJJNFJDCHM_1_OFFSET UNITYSDK_OFFSET(0x18E42800)
#define PCMAPDOICKJ_HPJJNFJDCHM_OFFSET UNITYSDK_OFFSET(0x18E3ED50)
#define PCMAPDOICKJ_IAADAHHMODM_OFFSET UNITYSDK_OFFSET(0x18E3DDE0)
#define PCMAPDOICKJ_IABGIGHMGOP_OFFSET UNITYSDK_OFFSET(0x18E441D0)
#define PCMAPDOICKJ_IAGOGOKFPKG_OFFSET UNITYSDK_OFFSET(0x18E41B40)
#define PCMAPDOICKJ_IENJKGOPDFB_1_OFFSET UNITYSDK_OFFSET(0x18E43470)
#define PCMAPDOICKJ_IENJKGOPDFB_2_OFFSET UNITYSDK_OFFSET(0x18E401B0)
#define PCMAPDOICKJ_IENJKGOPDFB_OFFSET UNITYSDK_OFFSET(0x18E3FF60)
#define PCMAPDOICKJ_IJAOEEGCLJH_OFFSET UNITYSDK_OFFSET(0x18E3C680)
#define PCMAPDOICKJ_IKGEIDEKLNN_OFFSET UNITYSDK_OFFSET(0x18E3C430)
#define PCMAPDOICKJ_IKLFHIDAHJJ_OFFSET UNITYSDK_OFFSET(0x18E3CC40)
#define PCMAPDOICKJ_IODOMPKKJDL_OFFSET UNITYSDK_OFFSET(0x18E42DD0)
#define PCMAPDOICKJ_IOLCINJHOBP_OFFSET UNITYSDK_OFFSET(0x18E43EB0)
#define PCMAPDOICKJ_JAOGJPMOIDG_OFFSET UNITYSDK_OFFSET(0x18E3AD00)
#define PCMAPDOICKJ_JDLKMCAPAGH_OFFSET UNITYSDK_OFFSET(0x18E42050)
#define PCMAPDOICKJ_JEOLJNJJEEB_OFFSET UNITYSDK_OFFSET(0x18E43E30)
#define PCMAPDOICKJ_JFBJHOCGMAL_OFFSET UNITYSDK_OFFSET(0x18E3BD90)
#define PCMAPDOICKJ_JFJECIGAAAA_1_OFFSET UNITYSDK_OFFSET(0x18E3B180)
#define PCMAPDOICKJ_JFJECIGAAAA_OFFSET UNITYSDK_OFFSET(0x18E3BA80)
#define PCMAPDOICKJ_KDNLBGJKICK_OFFSET UNITYSDK_OFFSET(0x18E43C90)
#define PCMAPDOICKJ_KEHIOLLBCDO_OFFSET UNITYSDK_OFFSET(0x18E419C0)
#define PCMAPDOICKJ_KFMNHNBKDNJ_OFFSET UNITYSDK_OFFSET(0x18E42680)
#define PCMAPDOICKJ_KHDLNEPDKEC_OFFSET UNITYSDK_OFFSET(0x18E44070)
#define PCMAPDOICKJ_KIDIAJELKGP_OFFSET UNITYSDK_OFFSET(0x18E3A7C0)
#define PCMAPDOICKJ_KKMABPIBLLF_OFFSET UNITYSDK_OFFSET(0x18E3AE90)
#define PCMAPDOICKJ_KNNGHNLGLAO_OFFSET UNITYSDK_OFFSET(0x18E42750)
#define PCMAPDOICKJ_LDPAINCJGFK_1_OFFSET UNITYSDK_OFFSET(0x18E3F770)
#define PCMAPDOICKJ_LDPAINCJGFK_2_OFFSET UNITYSDK_OFFSET(0x18E3A570)
#define PCMAPDOICKJ_LDPAINCJGFK_OFFSET UNITYSDK_OFFSET(0x18E3A450)
#define PCMAPDOICKJ_LHNPILNIBCG_OFFSET UNITYSDK_OFFSET(0x18E3F640)
#define PCMAPDOICKJ_LKFCGNHFLFJ_OFFSET UNITYSDK_OFFSET(0x18E3EC90)
#define PCMAPDOICKJ_LMMGDEBKDJP_OFFSET UNITYSDK_OFFSET(0x18E3FB50)
#define PCMAPDOICKJ_MBGLFLBEEIL_OFFSET UNITYSDK_OFFSET(0x18E39D00)
#define PCMAPDOICKJ_MDDOKAFICCN_1_OFFSET UNITYSDK_OFFSET(0x18E43890)
#define PCMAPDOICKJ_MDDOKAFICCN_OFFSET UNITYSDK_OFFSET(0x18E3DC40)
#define PCMAPDOICKJ_MIPNHFOFKOM_OFFSET UNITYSDK_OFFSET(0x18E43170)
#define PCMAPDOICKJ_MLBLNKAFCEN_OFFSET UNITYSDK_OFFSET(0x18E41910)
#define PCMAPDOICKJ_NFJNFKBFCAD_OFFSET UNITYSDK_OFFSET(0x18E3EAF0)
#define PCMAPDOICKJ_NFKONOFMAIH_OFFSET UNITYSDK_OFFSET(0x18E3DBC0)
#define PCMAPDOICKJ_NIGAPLOKDCA_OFFSET UNITYSDK_OFFSET(0x18E3F900)
#define PCMAPDOICKJ_NKGHCKNMBFO_OFFSET UNITYSDK_OFFSET(0x18E3C220)
#define PCMAPDOICKJ_NMEKPMGHDDJ_OFFSET UNITYSDK_OFFSET(0x18E3CD00)
#define PCMAPDOICKJ_ODCDFBNAPPL_OFFSET UNITYSDK_OFFSET(0x18E39F70)
#define PCMAPDOICKJ_ODECMAOBKPE_OFFSET UNITYSDK_OFFSET(0x18E394B0)
#define PCMAPDOICKJ_OFNKBCCEANC_1_OFFSET UNITYSDK_OFFSET(0x18E420F0)
#define PCMAPDOICKJ_OFNKBCCEANC_OFFSET UNITYSDK_OFFSET(0x18E3FCC0)
#define PCMAPDOICKJ_OKGEGABAKHP_OFFSET UNITYSDK_OFFSET(0x18E3DD20)
#define PCMAPDOICKJ_OLCCKEGKIGH_OFFSET UNITYSDK_OFFSET(0x18E3DF70)
#define PCMAPDOICKJ_OLJBEOKPNCH_OFFSET UNITYSDK_OFFSET(0x18E3EA20)
#define PCMAPDOICKJ_OMBNNDCHNIA_1_OFFSET UNITYSDK_OFFSET(0x18E3C780)
#define PCMAPDOICKJ_OMBNNDCHNIA_2_OFFSET UNITYSDK_OFFSET(0x18E3FA90)
#define PCMAPDOICKJ_OMBNNDCHNIA_3_OFFSET UNITYSDK_OFFSET(0x18E41850)
#define PCMAPDOICKJ_OMBNNDCHNIA_OFFSET UNITYSDK_OFFSET(0x18E3C380)
#define PCMAPDOICKJ_OMOJCIAHAJF_OFFSET UNITYSDK_OFFSET(0x18E3E420)
#define PCMAPDOICKJ_OOCGBJJKKJJ_OFFSET UNITYSDK_OFFSET(0x18E3A6C0)
#define PCMAPDOICKJ_PAFOEOMHAOD_OFFSET UNITYSDK_OFFSET(0x18E3BE20)
#define PCMAPDOICKJ_PAJMIEBOEPB_OFFSET UNITYSDK_OFFSET(0x18E3AC10)
#define PCMAPDOICKJ_PGKFHDHFMAI_OFFSET UNITYSDK_OFFSET(0x18E3FE70)
#define PCMAPDOICKJ_PHFIFIBJDEK_OFFSET UNITYSDK_OFFSET(0x18E39640)
#define PCMAPDOICKJ_PJPHHHCPGEH_OFFSET UNITYSDK_OFFSET(0x18E41460)
#define PCMAPDOICKJ_PNAJAAJNFPA_OFFSET UNITYSDK_OFFSET(0x18E41A90)

inline static constexpr unsigned int PCMAPDOICKJ_TypeDefinitionIndex = 83439;

class PCMAPDOICKJ : public ::System::Object
{
public:
	static ::System::Void HBNODDGAIKH(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_HBNODDGAIKH_OFFSET))(CBDMOGKMJNH, CLNKAKKJGIA);
	}

	static ::System::Void ODECMAOBKPE(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_ODECMAOBKPE_OFFSET))(CBDMOGKMJNH, NOIBMFMJHLC);
	}

	static ::System::Void PHFIFIBJDEK(::UnityEngine::Transform* PNMMNDFPELC, ::System::Boolean JAKPMONBELA, ::System::Collections::Generic::List_1<::System::String*>* ODIEBJMFPJM)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Boolean, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_PHFIFIBJDEK_OFFSET))(PNMMNDFPELC, JAKPMONBELA, ODIEBJMFPJM);
	}

	static ::System::Void MBGLFLBEEIL(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_MBGLFLBEEIL_OFFSET))(CBDMOGKMJNH, CLNKAKKJGIA);
	}

	static ::System::ValueTuple_2<::System::Single, ::System::Single> DIKLLMINAOM(::UnityEngine::Keyframe KNIJMGMHKNA, ::UnityEngine::Keyframe GPMPDIGCOMM)
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::UnityEngine::Keyframe, ::UnityEngine::Keyframe))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_DIKLLMINAOM_OFFSET))(KNIJMGMHKNA, GPMPDIGCOMM);
	}

	static ::System::Void ODCDFBNAPPL(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_ODCDFBNAPPL_OFFSET))(CBDMOGKMJNH, NOIBMFMJHLC);
	}

	static ::System::Boolean FBGKBNCDLOE(::UnityEngine::Transform* IHLDAGIKMKN, ::UnityEngine::Transform* KBHDKLKEMOO)
	{
		return ((::System::Boolean(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_FBGKBNCDLOE_OFFSET))(IHLDAGIKMKN, KBHDKLKEMOO);
	}

	static ::System::Single DMDLFCLAGKJ(::System::Single HNKPIJBBEMN, ::System::Single EFFKPFKHLOO, ::System::Single NNOHHBJEBKK)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_DMDLFCLAGKJ_OFFSET))(HNKPIJBBEMN, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::UnityEngine::Vector3 LDPAINCJGFK(::UnityEngine::Vector3 HNKPIJBBEMN, ::UnityEngine::Vector3 EFFKPFKHLOO, ::UnityEngine::Vector3 NNOHHBJEBKK)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_LDPAINCJGFK_OFFSET))(HNKPIJBBEMN, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::System::Boolean OOCGBJJKKJJ(::System::Double OBJKBCHDNNO, ::System::Double DNHLKBOFHLK)
	{
		return ((::System::Boolean(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_OOCGBJJKKJJ_OFFSET))(OBJKBCHDNNO, DNHLKBOFHLK);
	}

	static ::System::Void HGMLCPMBNAJ(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_HGMLCPMBNAJ_OFFSET))(CBDMOGKMJNH, CLNKAKKJGIA);
	}

	static ::System::Single HGKHLNIKFCI(::System::Single IIJILLBLPPG)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_HGKHLNIKFCI_OFFSET))(IIJILLBLPPG);
	}

	static ::System::Void KIDIAJELKGP(::UnityEngine::Material* DIBNAONEAPG, ::System::Single PCFDCCAFEGO)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_KIDIAJELKGP_OFFSET))(DIBNAONEAPG, PCFDCCAFEGO);
	}

	static ::System::Void AFCPOAEMHAI(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_AFCPOAEMHAI_OFFSET))(CBDMOGKMJNH, CLNKAKKJGIA);
	}

	static ::System::Void PAJMIEBOEPB(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_PAJMIEBOEPB_OFFSET))(CBDMOGKMJNH, HIMMKKMFJGD);
	}

	static ::System::Boolean FBJAEFIDKAG(::UnityEngine::Color32 PCFDCCAFEGO, ::UnityEngine::Color32 MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::UnityEngine::Color32, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_FBJAEFIDKAG_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}

	static ::System::Single JAOGJPMOIDG(::Il2CppArray<::System::Single>* ONFHHJELJBN)
	{
		return ((::System::Single(*)(::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_JAOGJPMOIDG_OFFSET))(ONFHHJELJBN);
	}

	static ::System::String* GAGNIFKCEIJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_GAGNIFKCEIJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void KKMABPIBLLF(::System::Single HNKPIJBBEMN, ::UnityEngine::Keyframe HFJNPLFCDCO, ::UnityEngine::Keyframe FILKPEAMNFC, ::System::Nullable_1<::System::Double>& JCMEKCBIHPM, ::System::Nullable_1<::System::Double>& NPMMODOLCOD, ::System::Nullable_1<::System::Double>& JGNIJAHALDN)
	{
		return ((::System::Void(*)(::System::Single, ::UnityEngine::Keyframe, ::UnityEngine::Keyframe, ::System::Nullable_1<::System::Double>&, ::System::Nullable_1<::System::Double>&, ::System::Nullable_1<::System::Double>&))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_KKMABPIBLLF_OFFSET))(HNKPIJBBEMN, HFJNPLFCDCO, FILKPEAMNFC, JCMEKCBIHPM, NPMMODOLCOD, JGNIJAHALDN);
	}

	static ::System::Void HCILBEPECJO(::UnityEngine::AnimationCurve* AJFCPPOANOB)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_HCILBEPECJO_OFFSET))(AJFCPPOANOB);
	}

	static ::System::Void JFJECIGAAAA(::System::Double PCFDCCAFEGO, ::System::Double MDIDIAOPKEI, ::System::Double GOPGFMPGLAA, ::System::Nullable_1<::System::Double>& JCMEKCBIHPM, ::System::Nullable_1<::System::Double>& NPMMODOLCOD)
	{
		return ((::System::Void(*)(::System::Double, ::System::Double, ::System::Double, ::System::Nullable_1<::System::Double>&, ::System::Nullable_1<::System::Double>&))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_JFJECIGAAAA_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, GOPGFMPGLAA, JCMEKCBIHPM, NPMMODOLCOD);
	}

	static ::System::Void AILAJJLAFKD(::UnityEngine::Transform* CBDMOGKMJNH, ::UnityEngine::Vector3 AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_AILAJJLAFKD_OFFSET))(CBDMOGKMJNH, AJGEIPNHMJD);
	}

	static ::System::Int32 JFBJHOCGMAL(::System::Collections::Generic::List_1<::System::Int32>* NDHLFOCHNOL)
	{
		return ((::System::Int32(*)(::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_JFBJHOCGMAL_OFFSET))(NDHLFOCHNOL);
	}

	static ::System::Int32 PAFOEOMHAOD(::MoleMole::Battle::CurveMoveComponent_Config_MoveDirection FOONGOIJFEL)
	{
		return ((::System::Int32(*)(::MoleMole::Battle::CurveMoveComponent_Config_MoveDirection))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_PAFOEOMHAOD_OFFSET))(FOONGOIJFEL);
	}

	static ::System::Void FJKNCDOJCBJ(::UnityEngine::AnimationCurve* AJFCPPOANOB, ::UnityEngine::AnimationCurve* OCPJCCIHLBA)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_FJKNCDOJCBJ_OFFSET))(AJFCPPOANOB, OCPJCCIHLBA);
	}

	static ::MoleMole::Vector2Int DMILDHPGMHI(::MoleMole::HollowChessPieceSizeType CFJBLHEGAAM)
	{
		return ((::MoleMole::Vector2Int(*)(::MoleMole::HollowChessPieceSizeType))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_DMILDHPGMHI_OFFSET))(CFJBLHEGAAM);
	}

	static ::System::Boolean NKGHCKNMBFO(::UnityEngine::Renderer* IAGGGPHODLN, ::UnityEngine::Camera* LPCGOFLANME, ::System::Single AADNDONCICJ)
	{
		return ((::System::Boolean(*)(::UnityEngine::Renderer*, ::UnityEngine::Camera*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_NKGHCKNMBFO_OFFSET))(IAGGGPHODLN, LPCGOFLANME, AADNDONCICJ);
	}

	static ::System::Void OMBNNDCHNIA(::System::UInt32& ECGJLIKEBJH, ::System::Int32 MLAAAOBNKMK, ::System::Boolean ONFHHJELJBN)
	{
		return ((::System::Void(*)(::System::UInt32&, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_OMBNNDCHNIA_OFFSET))(ECGJLIKEBJH, MLAAAOBNKMK, ONFHHJELJBN);
	}

	static ::UnityEngine::Vector3 IKGEIDEKLNN(::UnityEngine::Vector3 ONFHHJELJBN, ::System::Single LIGMCBPBNKD, ::System::Single JKFDPAJJIAP)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_IKGEIDEKLNN_OFFSET))(ONFHHJELJBN, LIGMCBPBNKD, JKFDPAJJIAP);
	}

	static ::System::Void CNLEIJBCPGH(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_CNLEIJBCPGH_OFFSET))(CBDMOGKMJNH, CLNKAKKJGIA);
	}

	static ::System::Boolean IJAOEEGCLJH(::UnityEngine::Animator* OMAKEFHEICM, ::System::String* OGFMPDOLAJH)
	{
		return ((::System::Boolean(*)(::UnityEngine::Animator*, ::System::String*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_IJAOEEGCLJH_OFFSET))(OMAKEFHEICM, OGFMPDOLAJH);
	}

	static ::System::Void JFJECIGAAAA_1(::System::Double PCFDCCAFEGO, ::System::Double MDIDIAOPKEI, ::System::Double GOPGFMPGLAA, ::System::Double MHPFMEMMLOO, ::System::Nullable_1<::System::Double>& JCMEKCBIHPM, ::System::Nullable_1<::System::Double>& NPMMODOLCOD, ::System::Nullable_1<::System::Double>& JGNIJAHALDN)
	{
		return ((::System::Void(*)(::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Nullable_1<::System::Double>&, ::System::Nullable_1<::System::Double>&, ::System::Nullable_1<::System::Double>&))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_JFJECIGAAAA_1_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, GOPGFMPGLAA, MHPFMEMMLOO, JCMEKCBIHPM, NPMMODOLCOD, JGNIJAHALDN);
	}

	static ::System::Void OMBNNDCHNIA_1(::System::UInt64& ECGJLIKEBJH, ::System::Int32 MLAAAOBNKMK, ::System::Boolean ONFHHJELJBN)
	{
		return ((::System::Void(*)(::System::UInt64&, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_OMBNNDCHNIA_1_OFFSET))(ECGJLIKEBJH, MLAAAOBNKMK, ONFHHJELJBN);
	}

	static ::UnityEngine::Vector2 DMDLFCLAGKJ_1(::UnityEngine::Vector2 HNKPIJBBEMN, ::UnityEngine::Vector2 EFFKPFKHLOO, ::UnityEngine::Vector2 NNOHHBJEBKK)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_DMDLFCLAGKJ_1_OFFSET))(HNKPIJBBEMN, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::System::Void FFJENFHIPDE(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_FFJENFHIPDE_OFFSET))(CBDMOGKMJNH, HIMMKKMFJGD);
	}

	static ::System::Void FKKKBFHFDGD(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_FKKKBFHFDGD_OFFSET))(CBDMOGKMJNH, HIMMKKMFJGD);
	}

	static ::UnityEngine::Color IKLFHIDAHJJ(::UnityEngine::Color FMPOIEBNLFK, ::System::Single INEFLHAIBOH)
	{
		return ((::UnityEngine::Color(*)(::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_IKLFHIDAHJJ_OFFSET))(FMPOIEBNLFK, INEFLHAIBOH);
	}

	static ::System::Boolean CFDKJEGICIH(::UnityEngine::LayerMask BHCLJOJLOGO, ::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Boolean(*)(::UnityEngine::LayerMask, ::System::Int32))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_CFDKJEGICIH_OFFSET))(BHCLJOJLOGO, IDHKCLCPPFK);
	}

	static ::System::Void NMEKPMGHDDJ(::System::Nullable_1<::System::Double>& CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::System::Nullable_1<::System::Double>&))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_NMEKPMGHDDJ_OFFSET))(CLNKAKKJGIA);
	}

	static ::System::Single BMPIKEPENBF(::UnityEngine::Keyframe KNIJMGMHKNA, ::UnityEngine::Keyframe GPMPDIGCOMM, ::System::Single HPLMFDEHFLO)
	{
		return ((::System::Single(*)(::UnityEngine::Keyframe, ::UnityEngine::Keyframe, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_BMPIKEPENBF_OFFSET))(KNIJMGMHKNA, GPMPDIGCOMM, HPLMFDEHFLO);
	}

	static ::System::Boolean EBLPIHAJFBJ(::System::UInt64 ECGJLIKEBJH, ::System::Int32 MLAAAOBNKMK)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_EBLPIHAJFBJ_OFFSET))(ECGJLIKEBJH, MLAAAOBNKMK);
	}

	static ::System::Single BMPIKEPENBF_1(::UnityEngine::AnimationCurve* FMCGPINOEPE, ::System::Single NBEGCDAHBFN, ::PCMAPDOICKJ_IHONCOMBPFP DJNNLPJFLIK)
	{
		return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::PCMAPDOICKJ_IHONCOMBPFP))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_BMPIKEPENBF_1_OFFSET))(FMCGPINOEPE, NBEGCDAHBFN, DJNNLPJFLIK);
	}

	static ::System::Void AGADIGFAKFA(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_AGADIGFAKFA_OFFSET))(CBDMOGKMJNH, NOIBMFMJHLC);
	}

	static ::System::Void COHBHCGEGFB(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_COHBHCGEGFB_OFFSET))(CBDMOGKMJNH, HIMMKKMFJGD);
	}

	static ::UnityEngine::Keyframe CCFNHDJLADJ(::UnityEngine::AnimationCurve* KHGNPLKILEH)
	{
		return ((::UnityEngine::Keyframe(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_CCFNHDJLADJ_OFFSET))(KHGNPLKILEH);
	}

	static ::System::Boolean EBLPIHAJFBJ_1(::System::Byte ECGJLIKEBJH, ::System::Int32 MLAAAOBNKMK)
	{
		return ((::System::Boolean(*)(::System::Byte, ::System::Int32))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_EBLPIHAJFBJ_1_OFFSET))(ECGJLIKEBJH, MLAAAOBNKMK);
	}

	static ::UnityEngine::Vector3 NFKONOFMAIH(::UnityEngine::Vector3 ONFHHJELJBN)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_NFKONOFMAIH_OFFSET))(ONFHHJELJBN);
	}

	static ::System::Single MDDOKAFICCN(::UnityEngine::Keyframe KNIJMGMHKNA, ::UnityEngine::Keyframe GPMPDIGCOMM)
	{
		return ((::System::Single(*)(::UnityEngine::Keyframe, ::UnityEngine::Keyframe))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_MDDOKAFICCN_OFFSET))(KNIJMGMHKNA, GPMPDIGCOMM);
	}

	static ::System::Single OKGEGABAKHP(::System::Single FMFNCMCILOL, ::PCMAPDOICKJ_HIKAAPFAJIH& param_1)
	{
		return ((::System::Single(*)(::System::Single, ::PCMAPDOICKJ_HIKAAPFAJIH&))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_OKGEGABAKHP_OFFSET))(FMFNCMCILOL, param_1);
	}

	static ::System::Void IAADAHHMODM(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_IAADAHHMODM_OFFSET))(CBDMOGKMJNH, NOIBMFMJHLC);
	}

	static ::UnityEngine::Vector3 OLCCKEGKIGH(::UnityEngine::Vector3 ONFHHJELJBN)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_OLCCKEGKIGH_OFFSET))(ONFHHJELJBN);
	}

	static ::System::Void EGGAMLBJGPE(::UnityEngine::Transform* PNMMNDFPELC, ::UnityEngine::Transform* IHLDAGIKMKN, ::System::Boolean FOJBAJENGCD)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_EGGAMLBJGPE_OFFSET))(PNMMNDFPELC, IHLDAGIKMKN, FOJBAJENGCD);
	}

	static ::System::Void EFHJIOMDGJG(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_EFHJIOMDGJG_OFFSET))(CBDMOGKMJNH, CLNKAKKJGIA);
	}

	static ::System::Boolean EMAHMNJOIBJ(::UnityEngine::Renderer* IAGGGPHODLN, ::UnityEngine::Camera* LPCGOFLANME)
	{
		return ((::System::Boolean(*)(::UnityEngine::Renderer*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_EMAHMNJOIBJ_OFFSET))(IAGGGPHODLN, LPCGOFLANME);
	}

	static ::System::Void OMOJCIAHAJF(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_OMOJCIAHAJF_OFFSET))(CBDMOGKMJNH, CLNKAKKJGIA);
	}

	static ::System::Single AMPONENGDFI(::UnityEngine::Vector2 PCFDCCAFEGO, ::UnityEngine::Vector2 MDIDIAOPKEI)
	{
		return ((::System::Single(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_AMPONENGDFI_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}

	static ::UnityEngine::Vector3 HGKHLNIKFCI_1(::UnityEngine::Vector3 IIJILLBLPPG)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_HGKHLNIKFCI_1_OFFSET))(IIJILLBLPPG);
	}

	static ::UnityEngine::Color AOJBOMHPJCL(::System::Single HNKPIJBBEMN)
	{
		return ((::UnityEngine::Color(*)(::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_AOJBOMHPJCL_OFFSET))(HNKPIJBBEMN);
	}

	static ::UnityEngine::GameObject* EKHJLMNHAIP(::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Int32 IDHKCLCPPFK, ::System::Boolean AHMJAMAMEHI)
	{
		return ((::UnityEngine::GameObject*(*)(::UnityEngine::GameObject*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_EKHJLMNHAIP_OFFSET))(GMMOMGHMCJI, IDHKCLCPPFK, AHMJAMAMEHI);
	}

	static ::UnityEngine::Vector3 OLJBEOKPNCH(::UnityEngine::Vector3 ONFHHJELJBN)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_OLJBEOKPNCH_OFFSET))(ONFHHJELJBN);
	}

	static ::System::Void NFJNFKBFCAD(::UnityEngine::ParticleSystem* GBDFDBPPENF, ::System::Single PCFDCCAFEGO)
	{
		return ((::System::Void(*)(::UnityEngine::ParticleSystem*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_NFJNFKBFCAD_OFFSET))(GBDFDBPPENF, PCFDCCAFEGO);
	}

	static ::System::ValueTuple_2<::System::String*, ::System::String*> LKFCGNHFLFJ(::System::Int32 HNKPIJBBEMN, ::System::Int32 GBFBDKHBGHL, ::System::Boolean GBDEEBDKGFK)
	{
		return ((::System::ValueTuple_2<::System::String*, ::System::String*>(*)(::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_LKFCGNHFLFJ_OFFSET))(HNKPIJBBEMN, GBFBDKHBGHL, GBDEEBDKGFK);
	}

	static ::UnityEngine::Vector2 HPJJNFJDCHM(::UnityEngine::Vector2 HNKPIJBBEMN, ::UnityEngine::Vector2 EFFKPFKHLOO, ::UnityEngine::Vector2 NNOHHBJEBKK)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_HPJJNFJDCHM_OFFSET))(HNKPIJBBEMN, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::System::Single ACIMCFNFABJ(::UnityEngine::Keyframe KNIJMGMHKNA, ::UnityEngine::Keyframe GPMPDIGCOMM)
	{
		return ((::System::Single(*)(::UnityEngine::Keyframe, ::UnityEngine::Keyframe))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_ACIMCFNFABJ_OFFSET))(KNIJMGMHKNA, GPMPDIGCOMM);
	}

	static ::System::ValueTuple_2<::System::String*, ::System::String*> LHNPILNIBCG(::System::Int32 HNKPIJBBEMN, ::System::Int32 GBFBDKHBGHL, ::System::Boolean GBDEEBDKGFK)
	{
		return ((::System::ValueTuple_2<::System::String*, ::System::String*>(*)(::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_LHNPILNIBCG_OFFSET))(HNKPIJBBEMN, GBFBDKHBGHL, GBDEEBDKGFK);
	}

	static ::System::Void GLBOACOKJKH(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_GLBOACOKJKH_OFFSET))(CBDMOGKMJNH, NOIBMFMJHLC);
	}

	static ::UnityEngine::Vector2 LDPAINCJGFK_1(::UnityEngine::Vector2 HNKPIJBBEMN, ::UnityEngine::Vector2 EFFKPFKHLOO, ::UnityEngine::Vector2 NNOHHBJEBKK)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_LDPAINCJGFK_1_OFFSET))(HNKPIJBBEMN, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::System::Void GPNLJJJCNBI(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_GPNLJJJCNBI_OFFSET))(CBDMOGKMJNH, HIMMKKMFJGD);
	}

	static ::System::Void GCNOCPJHKPD(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_GCNOCPJHKPD_OFFSET))(CBDMOGKMJNH, NOIBMFMJHLC);
	}

	static ::System::Boolean NIGAPLOKDCA(::UnityEngine::Renderer* IAGGGPHODLN, ::UnityEngine::Camera* LPCGOFLANME)
	{
		return ((::System::Boolean(*)(::UnityEngine::Renderer*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_NIGAPLOKDCA_OFFSET))(IAGGGPHODLN, LPCGOFLANME);
	}

	static ::System::Single AEKNJPKMOKA(::System::Single HNKPIJBBEMN, ::System::Single EFFKPFKHLOO, ::System::Single KOJICBKIFAB, ::System::Single NNOHHBJEBKK)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_AEKNJPKMOKA_OFFSET))(HNKPIJBBEMN, EFFKPFKHLOO, KOJICBKIFAB, NNOHHBJEBKK);
	}

	static ::System::Void OMBNNDCHNIA_2(::System::Byte& ECGJLIKEBJH, ::System::Int32 MLAAAOBNKMK, ::System::Boolean ONFHHJELJBN)
	{
		return ((::System::Void(*)(::System::Byte&, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_OMBNNDCHNIA_2_OFFSET))(ECGJLIKEBJH, MLAAAOBNKMK, ONFHHJELJBN);
	}

	static ::UnityEngine::Vector3 LMMGDEBKDJP(::UnityEngine::Vector3 ONFHHJELJBN)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_LMMGDEBKDJP_OFFSET))(ONFHHJELJBN);
	}

	static ::System::Double CNIFLLIFFIE(::System::Double OBJKBCHDNNO)
	{
		return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_CNIFLLIFFIE_OFFSET))(OBJKBCHDNNO);
	}

	static ::System::Single CCJHGJEFMAG(::UnityEngine::Keyframe KNIJMGMHKNA, ::UnityEngine::Keyframe GPMPDIGCOMM, ::System::Single HPLMFDEHFLO)
	{
		return ((::System::Single(*)(::UnityEngine::Keyframe, ::UnityEngine::Keyframe, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_CCJHGJEFMAG_OFFSET))(KNIJMGMHKNA, GPMPDIGCOMM, HPLMFDEHFLO);
	}

	static ::UnityEngine::Vector2 OFNKBCCEANC(::UnityEngine::Vector2 ONFHHJELJBN, ::System::Int32 PEENNJBMMPH)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::System::Int32))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_OFNKBCCEANC_OFFSET))(ONFHHJELJBN, PEENNJBMMPH);
	}

	static ::System::Int32 FCMKDHPNNDJ(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_FCMKDHPNNDJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean PGKFHDHFMAI(::UnityEngine::Transform* IHLDAGIKMKN, ::UnityEngine::Transform* KBHDKLKEMOO)
	{
		return ((::System::Boolean(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_PGKFHDHFMAI_OFFSET))(IHLDAGIKMKN, KBHDKLKEMOO);
	}

	static ::System::Nullable_1<::System::Single> IENJKGOPDFB(::UnityEngine::AnimationCurve* AJFCPPOANOB, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Nullable_1<::System::Single>(*)(::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_IENJKGOPDFB_OFFSET))(AJFCPPOANOB, HNKPIJBBEMN);
	}

	static ::System::Boolean EBLPIHAJFBJ_2(::System::UInt16 ECGJLIKEBJH, ::System::Int32 MLAAAOBNKMK)
	{
		return ((::System::Boolean(*)(::System::UInt16, ::System::Int32))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_EBLPIHAJFBJ_2_OFFSET))(ECGJLIKEBJH, MLAAAOBNKMK);
	}

	static ::System::Void FKJOHEAMEKM(::UnityEngine::Transform* IHLDAGIKMKN, ::System::Boolean HMHGDJJCJCA)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_FKJOHEAMEKM_OFFSET))(IHLDAGIKMKN, HMHGDJJCJCA);
	}

	static ::System::String* GAGNIFKCEIJ_1(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_GAGNIFKCEIJ_1_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single BMPIKEPENBF_2(::UnityEngine::AnimationCurve* FMCGPINOEPE, ::System::Single NBEGCDAHBFN)
	{
		return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_BMPIKEPENBF_2_OFFSET))(FMCGPINOEPE, NBEGCDAHBFN);
	}

	static ::UnityEngine::Quaternion CPLGHBBAGCG(::UnityEngine::Quaternion MHGBKBIELKC)
	{
		return ((::UnityEngine::Quaternion(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_CPLGHBBAGCG_OFFSET))(MHGBKBIELKC);
	}

	static ::UnityEngine::AnimationCurve* EBIOAMKCNLN(::UnityEngine::AnimationCurve* AJFCPPOANOB)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_EBIOAMKCNLN_OFFSET))(AJFCPPOANOB);
	}

	static ::UnityEngine::Vector2 AEKNJPKMOKA_1(::UnityEngine::Vector2 HNKPIJBBEMN, ::UnityEngine::Vector2 EFFKPFKHLOO, ::UnityEngine::Vector2 KOJICBKIFAB, ::UnityEngine::Vector2 NNOHHBJEBKK)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_AEKNJPKMOKA_1_OFFSET))(HNKPIJBBEMN, EFFKPFKHLOO, KOJICBKIFAB, NNOHHBJEBKK);
	}

	static ::System::Void FFFBLPMPOHH(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_FFFBLPMPOHH_OFFSET))(CBDMOGKMJNH, HIMMKKMFJGD);
	}

	static ::UnityEngine::Vector3 AEKNJPKMOKA_2(::UnityEngine::Vector3 HNKPIJBBEMN, ::UnityEngine::Vector3 EFFKPFKHLOO, ::UnityEngine::Vector3 KOJICBKIFAB, ::UnityEngine::Vector3 NNOHHBJEBKK)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_AEKNJPKMOKA_2_OFFSET))(HNKPIJBBEMN, EFFKPFKHLOO, KOJICBKIFAB, NNOHHBJEBKK);
	}

	static ::System::Void BNIGGDPCPCA(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_BNIGGDPCPCA_OFFSET))(CBDMOGKMJNH, CLNKAKKJGIA);
	}

	static ::System::Void PJPHHHCPGEH(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_PJPHHHCPGEH_OFFSET))(CBDMOGKMJNH, HIMMKKMFJGD);
	}

	static ::System::Single CCJHGJEFMAG_1(::UnityEngine::AnimationCurve* FMCGPINOEPE, ::System::Single NBEGCDAHBFN)
	{
		return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_CCJHGJEFMAG_1_OFFSET))(FMCGPINOEPE, NBEGCDAHBFN);
	}

	static ::System::Void OMBNNDCHNIA_3(::System::UInt16& ECGJLIKEBJH, ::System::Int32 MLAAAOBNKMK, ::System::Boolean ONFHHJELJBN)
	{
		return ((::System::Void(*)(::System::UInt16&, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_OMBNNDCHNIA_3_OFFSET))(ECGJLIKEBJH, MLAAAOBNKMK, ONFHHJELJBN);
	}

	static ::System::Void MLBLNKAFCEN(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_MLBLNKAFCEN_OFFSET))(CBDMOGKMJNH, NOIBMFMJHLC);
	}

	static ::System::Void KEHIOLLBCDO(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_KEHIOLLBCDO_OFFSET))(CBDMOGKMJNH, HIMMKKMFJGD);
	}

	static ::System::ValueTuple_2<::System::Single, ::System::Single> EFAPPLCAEOO(::UnityEngine::Keyframe KNIJMGMHKNA, ::UnityEngine::Keyframe GPMPDIGCOMM)
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::UnityEngine::Keyframe, ::UnityEngine::Keyframe))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_EFAPPLCAEOO_OFFSET))(KNIJMGMHKNA, GPMPDIGCOMM);
	}

	static ::System::Void PNAJAAJNFPA(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_PNAJAAJNFPA_OFFSET))(CBDMOGKMJNH, NOIBMFMJHLC);
	}

	static ::System::Void IAGOGOKFPKG(::UnityEngine::Transform* CBDMOGKMJNH, ::UnityEngine::Vector3 LHCBBLIBCLL)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_IAGOGOKFPKG_OFFSET))(CBDMOGKMJNH, LHCBBLIBCLL);
	}

	static ::System::Void APKNFHAFKPC(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_APKNFHAFKPC_OFFSET))(CBDMOGKMJNH, HIMMKKMFJGD);
	}

	static ::Share::GridDir EIKOINPJMGO(::BMEFMBHCIEM NOCOBEHOMPO)
	{
		return ((::Share::GridDir(*)(::BMEFMBHCIEM))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_EIKOINPJMGO_OFFSET))(NOCOBEHOMPO);
	}

	static ::System::Single ACIMCFNFABJ_1(::UnityEngine::AnimationCurve* FMCGPINOEPE)
	{
		return ((::System::Single(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_ACIMCFNFABJ_1_OFFSET))(FMCGPINOEPE);
	}

	static ::System::Void JDLKMCAPAGH(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_JDLKMCAPAGH_OFFSET))(CBDMOGKMJNH, CLNKAKKJGIA);
	}

	static ::System::ValueTuple_2<::System::Single, ::System::Single> EFAPPLCAEOO_1(::UnityEngine::AnimationCurve* FMCGPINOEPE)
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_EFAPPLCAEOO_1_OFFSET))(FMCGPINOEPE);
	}

	static ::UnityEngine::Vector3 OFNKBCCEANC_1(::UnityEngine::Vector3 ONFHHJELJBN, ::System::Int32 PEENNJBMMPH)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_OFNKBCCEANC_1_OFFSET))(ONFHHJELJBN, PEENNJBMMPH);
	}

	static ::System::Void BBNJKMBGGAA(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_BBNJKMBGGAA_OFFSET))(CBDMOGKMJNH, HIMMKKMFJGD);
	}

	static ::System::Single EAPFKIDHKJC(::UnityEngine::Animator* OMAKEFHEICM, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Single(*)(::UnityEngine::Animator*, ::System::String*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_EAPFKIDHKJC_OFFSET))(OMAKEFHEICM, NEMKIJAJPDC);
	}

	static ::System::Void KFMNHNBKDNJ(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_KFMNHNBKDNJ_OFFSET))(CBDMOGKMJNH, HIMMKKMFJGD);
	}

	static ::System::Void KNNGHNLGLAO(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_KNNGHNLGLAO_OFFSET))(CBDMOGKMJNH, NOIBMFMJHLC);
	}

	static ::UnityEngine::Vector3 HPJJNFJDCHM_1(::UnityEngine::Vector3 HNKPIJBBEMN, ::UnityEngine::Vector3 EFFKPFKHLOO, ::UnityEngine::Vector3 NNOHHBJEBKK)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_HPJJNFJDCHM_1_OFFSET))(HNKPIJBBEMN, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::UnityEngine::Transform* FFKMEAILEJH(::UnityEngine::Transform* IHLDAGIKMKN, ::System::String* BBOFKLCDPMO)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_FFKMEAILEJH_OFFSET))(IHLDAGIKMKN, BBOFKLCDPMO);
	}

	static ::UnityEngine::AnimationClip* GHHBPGFMOAL(::UnityEngine::Animator* OMAKEFHEICM, ::System::String* NEMKIJAJPDC)
	{
		return ((::UnityEngine::AnimationClip*(*)(::UnityEngine::Animator*, ::System::String*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_GHHBPGFMOAL_OFFSET))(OMAKEFHEICM, NEMKIJAJPDC);
	}

	static ::System::Void EDFOGMFIFBK(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_EDFOGMFIFBK_OFFSET))(CBDMOGKMJNH, CLNKAKKJGIA);
	}

	static ::System::Void IODOMPKKJDL(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_IODOMPKKJDL_OFFSET))(CBDMOGKMJNH, NOIBMFMJHLC);
	}

	static ::System::Void EMEEOGOPFGA(::UnityEngine::AnimationCurve* AJFCPPOANOB, ::UnityEngine::AnimationCurve* OCPJCCIHLBA)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_EMEEOGOPFGA_OFFSET))(AJFCPPOANOB, OCPJCCIHLBA);
	}

	static ::System::Void DDOMLHMHGKG(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_DDOMLHMHGKG_OFFSET))(CBDMOGKMJNH, NOIBMFMJHLC);
	}

	static ::UnityEngine::Vector3 DMDLFCLAGKJ_2(::UnityEngine::Vector3 HNKPIJBBEMN, ::UnityEngine::Vector3 EFFKPFKHLOO, ::UnityEngine::Vector3 NNOHHBJEBKK)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_DMDLFCLAGKJ_2_OFFSET))(HNKPIJBBEMN, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::System::Void MIPNHFOFKOM(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_MIPNHFOFKOM_OFFSET))(CBDMOGKMJNH, CLNKAKKJGIA);
	}

	static ::System::Boolean FBLJGEGOGII(::LAILKMLLLCK GCCAJHJKKJI, ::LAILKMLLLCK KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::LAILKMLLLCK, ::LAILKMLLLCK))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_FBLJGEGOGII_OFFSET))(GCCAJHJKKJI, KDGLIEKCDJB);
	}

	static ::UnityEngine::GameObject* HGNCOHADDAL(::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Int32 IDHKCLCPPFK, ::System::Boolean AHMJAMAMEHI)
	{
		return ((::UnityEngine::GameObject*(*)(::UnityEngine::GameObject*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_HGNCOHADDAL_OFFSET))(GMMOMGHMCJI, IDHKCLCPPFK, AHMJAMAMEHI);
	}

	static ::UnityEngine::Transform* EGLOPCPBCNC(::UnityEngine::Transform* IHLDAGIKMKN, ::System::String* BBOFKLCDPMO)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_EGLOPCPBCNC_OFFSET))(IHLDAGIKMKN, BBOFKLCDPMO);
	}

	static ::System::Nullable_1<::System::Single> IENJKGOPDFB_1(::UnityEngine::AnimationCurve* AJFCPPOANOB, ::System::Single MGCHIPOCFEC, ::System::Single PLKLDCKINMA, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Nullable_1<::System::Single>(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_IENJKGOPDFB_1_OFFSET))(AJFCPPOANOB, MGCHIPOCFEC, PLKLDCKINMA, HNKPIJBBEMN);
	}

	static ::System::Single AMPONENGDFI_1(::UnityEngine::Vector3 PCFDCCAFEGO, ::UnityEngine::Vector3 MDIDIAOPKEI)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_AMPONENGDFI_1_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}

	static ::System::Single MDDOKAFICCN_1(::UnityEngine::AnimationCurve* AJFCPPOANOB, ::System::Single MGCHIPOCFEC, ::System::Single PLKLDCKINMA)
	{
		return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_MDDOKAFICCN_1_OFFSET))(AJFCPPOANOB, MGCHIPOCFEC, PLKLDCKINMA);
	}

	static ::System::Void BDFIJPHDHAN(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_BDFIJPHDHAN_OFFSET))(CBDMOGKMJNH, CLNKAKKJGIA);
	}

	static ::UnityEngine::Keyframe KDNLBGJKICK(::UnityEngine::AnimationCurve* KHGNPLKILEH)
	{
		return ((::UnityEngine::Keyframe(*)(::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_KDNLBGJKICK_OFFSET))(KHGNPLKILEH);
	}

	static ::System::Single CHJNLPFIIMA(::System::Single FMFNCMCILOL, ::UnityEngine::Keyframe HFJNPLFCDCO, ::UnityEngine::Keyframe FILKPEAMNFC)
	{
		return ((::System::Single(*)(::System::Single, ::UnityEngine::Keyframe, ::UnityEngine::Keyframe))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_CHJNLPFIIMA_OFFSET))(FMFNCMCILOL, HFJNPLFCDCO, FILKPEAMNFC);
	}

	static ::System::String* JEOLJNJJEEB(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_JEOLJNJJEEB_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single IOLCINJHOBP(::System::Random* JFBGBNNNCML, ::System::Single EFFKPFKHLOO, ::System::Single NNOHHBJEBKK)
	{
		return ((::System::Single(*)(::System::Random*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_IOLCINJHOBP_OFFSET))(JFBGBNNNCML, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::System::String* DBMDKOCOGAB(::System::Int32 HNKPIJBBEMN, ::System::Int32 OLNOHIDOHAN)
	{
		return ((::System::String*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_DBMDKOCOGAB_OFFSET))(HNKPIJBBEMN, OLNOHIDOHAN);
	}

	static ::System::Boolean EBLPIHAJFBJ_3(::System::UInt32 ECGJLIKEBJH, ::System::Int32 MLAAAOBNKMK)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_EBLPIHAJFBJ_3_OFFSET))(ECGJLIKEBJH, MLAAAOBNKMK);
	}

	static ::System::Void KHDLNEPDKEC(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_KHDLNEPDKEC_OFFSET))(CBDMOGKMJNH, NOIBMFMJHLC);
	}

	static ::System::Single LDPAINCJGFK_2(::System::Single HNKPIJBBEMN, ::System::Single EFFKPFKHLOO, ::System::Single NNOHHBJEBKK)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_LDPAINCJGFK_2_OFFSET))(HNKPIJBBEMN, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::System::Void IABGIGHMGOP(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_IABGIGHMGOP_OFFSET))(CBDMOGKMJNH, HIMMKKMFJGD);
	}

	static ::System::Nullable_1<::System::Single> IENJKGOPDFB_2(::System::Single HNKPIJBBEMN, ::UnityEngine::Keyframe HFJNPLFCDCO, ::UnityEngine::Keyframe FILKPEAMNFC)
	{
		return ((::System::Nullable_1<::System::Single>(*)(::System::Single, ::UnityEngine::Keyframe, ::UnityEngine::Keyframe))((::PBYTE)hIl2Cpp + PCMAPDOICKJ_IENJKGOPDFB_2_OFFSET))(HNKPIJBBEMN, HFJNPLFCDCO, FILKPEAMNFC);
	}
};
