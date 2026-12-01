#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AINHMIHIEBN.h"
#include "unitysdk/MoleMole/Config/CameraConfigDataStacking.h"
#include "unitysdk/MoleMole/Config/ConfigDataPlayStacking.h"
#include "unitysdk/MoleMole/Config/ConfigDataPriority.h"
#include "unitysdk/MoleMole/Config/ValueVariationType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KHFFBJDIGDI;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define CICJLNOAOAB_ABNEDMMBDKB_OFFSET UNITYSDK_OFFSET(0x17BD9C60)
#define CICJLNOAOAB_ACOHKECCNKG_OFFSET UNITYSDK_OFFSET(0x17BD9400)
#define CICJLNOAOAB_AEKAJLNLIEO_OFFSET UNITYSDK_OFFSET(0x17BD9B00)
#define CICJLNOAOAB_AIKFJIHFLFB_OFFSET UNITYSDK_OFFSET(0x17BDA8A0)
#define CICJLNOAOAB_AJEDCPJGJFJ_OFFSET UNITYSDK_OFFSET(0x17BD82D0)
#define CICJLNOAOAB_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x17BD9F30)
#define CICJLNOAOAB_BPMJHONCBKO_OFFSET UNITYSDK_OFFSET(0x17BD8440)
#define CICJLNOAOAB_CMLFKKBKPEF_OFFSET UNITYSDK_OFFSET(0x17BD9EC0)
#define CICJLNOAOAB_CNBMKPPNHIF_OFFSET UNITYSDK_OFFSET(0x17BDA770)
#define CICJLNOAOAB_DIKGMMPNAGK_OFFSET UNITYSDK_OFFSET(0x17BDA7D0)
#define CICJLNOAOAB_DKBJIAIBGDA_OFFSET UNITYSDK_OFFSET(0x17BD9F20)
#define CICJLNOAOAB_DLEDHKBDJJJ_OFFSET UNITYSDK_OFFSET(0x17BD85E0)
#define CICJLNOAOAB_ECPJKIMDNEI_OFFSET UNITYSDK_OFFSET(0x17BD81F0)
#define CICJLNOAOAB_EKHDOHMJICJ_OFFSET UNITYSDK_OFFSET(0x17BD9F70)
#define CICJLNOAOAB_EMIIIOKHEDF_OFFSET UNITYSDK_OFFSET(0x17BD9070)
#define CICJLNOAOAB_FCGKAAEMACH_OFFSET UNITYSDK_OFFSET(0x17BD9280)
#define CICJLNOAOAB_FEBMDFNOJHE_OFFSET UNITYSDK_OFFSET(0x17BDA890)
#define CICJLNOAOAB_FEPCGLDDHAA_OFFSET UNITYSDK_OFFSET(0x17BD9060)
#define CICJLNOAOAB_GALLJCFNIAO_OFFSET UNITYSDK_OFFSET(0x17BD85F0)
#define CICJLNOAOAB_HCBCPAIJKJP_OFFSET UNITYSDK_OFFSET(0x17BD9230)
#define CICJLNOAOAB_HNFJJIBOBLO_OFFSET UNITYSDK_OFFSET(0x17BD9FA0)
#define CICJLNOAOAB_HPDAGCMKEED_OFFSET UNITYSDK_OFFSET(0x17BD9420)
#define CICJLNOAOAB_IJJJGGMGAIP_OFFSET UNITYSDK_OFFSET(0x17BD9FB0)
#define CICJLNOAOAB_ILJEDJGJNBH_OFFSET UNITYSDK_OFFSET(0x17BD9F90)
#define CICJLNOAOAB_IPKGGIFNDME_OFFSET UNITYSDK_OFFSET(0x17BD9FC0)
#define CICJLNOAOAB_JENEIJELIKI_OFFSET UNITYSDK_OFFSET(0x17BD8590)
#define CICJLNOAOAB_JIPOCEFNGJD_OFFSET UNITYSDK_OFFSET(0x17BD9410)
#define CICJLNOAOAB_JKPGDMHNPJO_OFFSET UNITYSDK_OFFSET(0x17BD95A0)
#define CICJLNOAOAB_KGLNLJBOEPH_OFFSET UNITYSDK_OFFSET(0x17BD9C40)
#define CICJLNOAOAB_KLJGMHDEHBC_OFFSET UNITYSDK_OFFSET(0x17BD9F10)
#define CICJLNOAOAB_KPPGGHFKFFN_OFFSET UNITYSDK_OFFSET(0x17BD9E00)
#define CICJLNOAOAB_LBJBDAEDEAO_OFFSET UNITYSDK_OFFSET(0x17BD80B0)
#define CICJLNOAOAB_LIAIEBPJFKI_OFFSET UNITYSDK_OFFSET(0x17BD9C50)
#define CICJLNOAOAB_LLBBKNMDGOE_OFFSET UNITYSDK_OFFSET(0x17BD9F80)
#define CICJLNOAOAB_LNAJEJCNMJA_OFFSET UNITYSDK_OFFSET(0x17BDA780)
#define CICJLNOAOAB_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x17BD9080)
#define CICJLNOAOAB_MCDLOLFJNNA_OFFSET UNITYSDK_OFFSET(0x17BD7F80)
#define CICJLNOAOAB_MJOIEFNBKHJ_OFFSET UNITYSDK_OFFSET(0x17BDA8B0)
#define CICJLNOAOAB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17BDA700)
#define CICJLNOAOAB_NBJEKKKAGMG_OFFSET UNITYSDK_OFFSET(0x17BD9D90)
#define CICJLNOAOAB_NFEJAHAIJME_OFFSET UNITYSDK_OFFSET(0x17BD9970)
#define CICJLNOAOAB_NKMAMPPBLLP_OFFSET UNITYSDK_OFFSET(0x17BD9D80)
#define CICJLNOAOAB_NOPOLEFNBHM_OFFSET UNITYSDK_OFFSET(0x17BD9EB0)
#define CICJLNOAOAB_OGIHGCNFEGA_OFFSET UNITYSDK_OFFSET(0x17BDA7E0)
#define CICJLNOAOAB_PACCPKJNPHP_OFFSET UNITYSDK_OFFSET(0x17BD8A90)
#define CICJLNOAOAB_PAJCLJILMOK_OFFSET UNITYSDK_OFFSET(0x17BD97C0)
#define CICJLNOAOAB_PPCJLOPDGJK_OFFSET UNITYSDK_OFFSET(0x17BD8970)
#define CICJLNOAOAB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17BD6F60)
#define CICJLNOAOAB__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD7F50)

inline static constexpr unsigned int CICJLNOAOAB_TypeDefinitionIndex = 39480;

class CICJLNOAOAB : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* OKGNGBIJKAC; // 0x10
	::UnityEngine::AnimationCurve* HDKCOMONNCH; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* CEBBHIHOANK; // 0x20
	::MoleMole::Battle::Entity* DOEEOHINPIJ; // 0x28
	::KHFFBJDIGDI* FFPFNJMPEOI; // 0x30
	::System::Action_2<::AINHMIHIEBN, ::AINHMIHIEBN>* AKAOELNPFBB; // 0x38
	::System::String* DKOIHICDJPE; // 0x40
	::System::Single GGLCODAKFNG; // 0x48
	::System::Single MFBBDOOEFEO; // 0x4C
	::System::Single _JMCMMABBCML_k__BackingField; // 0x50
	::System::Single _NMCEEEDDCHM_k__BackingField; // 0x54
	::System::Int32 IHNOHCPEDML; // 0x58
	::MoleMole::Config::ConfigDataPriority PJLOOFBOMMD; // 0x5C
	::System::Single POBEJCEMPAC; // 0x60
	::System::Single _HLCIMGMAKJH_k__BackingField; // 0x64
	::System::Single NCHNPKIDMIO; // 0x68
	::System::Single BLCBAPAJKAB; // 0x6C
	::MoleMole::Config::CameraConfigDataStacking PNAMNFBKABD; // 0x70
	::System::Boolean LFMFJKDJOLJ; // 0x74
	::System::Boolean DPHNOKELHOH; // 0x75
	::System::Boolean OFBGNJMADNG; // 0x76
	::System::Boolean OAKCPHBKPNI; // 0x77
	::System::Int32 FACGMBEOKGB; // 0x78
	::System::Single NGOCPEOMMPJ; // 0x7C
	::System::Single _DDPMCFHFNFN_k__BackingField; // 0x80
	::System::Single IOFPEKNIAKF; // 0x84
	::System::Single IMJJPICANIO; // 0x88
	::System::Single _IBMOODIJLPP_k__BackingField; // 0x8C
	::System::Single _EPGMNCPIEAN_k__BackingField; // 0x90
	::System::Boolean KCCBNDOEJHN; // 0x94
	::System::Boolean LMDJKHKOOMJ; // 0x95
	::System::Boolean KGKMHCPPFPA; // 0x96
	::AINHMIHIEBN MAGDBKFLIMG; // 0x97
	::System::Single GKBBNDGFMAA; // 0x98
	::System::Boolean JIDGKAPIKBB; // 0x9C
	::System::Boolean MLJHIDEBJKE; // 0x9D
	::System::Boolean _AAEHEJKBAIA_k__BackingField; // 0x9E
	::System::Boolean LOOLKNGLEBO; // 0x9F
	::System::Single OPMAKLMLCEE; // 0xA0
	::UnityEngine::Vector3 NAJDBDPJDML; // 0xA4
	::System::Int32 BKHODJOOBMH; // 0xB0
	::MoleMole::Config::ConfigDataPlayStacking BNNPABEONPF; // 0xB4
	::MoleMole::Config::ValueVariationType IJIFLMFHMGK; // 0xB8
	::System::Single BBMIAMPGJHE; // 0xBC
	::System::Single NPMBJMLHOLN; // 0xC0
	::System::Single LIKCGMPNCAE; // 0xC4
	::System::Single NINIIODDKBH; // 0xC8
	::System::Single _GNPCNDBKPCC_k__BackingField; // 0xCC
	::System::Single _JMCNALNJHKI_k__BackingField; // 0xD0
	::System::Single NHDFLIMOHII; // 0xD4
	::System::Single _MDGFDEIALIF_k__BackingField; // 0xD8
	::System::Single AJPGGJNEFPB; // 0xDC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_TOSTRING_OFFSET))(this);
	}

	::System::Void MCDLOLFJNNA(::MoleMole::Battle::Entity* IIEKNHJHMDC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CICJLNOAOAB_MCDLOLFJNNA_OFFSET))(this, IIEKNHJHMDC);
	}

	::System::Single LBJBDAEDEAO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_LBJBDAEDEAO_OFFSET))(this);
	}

	::System::Void ECPJKIMDNEI(::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + CICJLNOAOAB_ECPJKIMDNEI_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean JENEIJELIKI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_JENEIJELIKI_OFFSET))(this);
	}

	::System::Boolean DLEDHKBDJJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_DLEDHKBDJJJ_OFFSET))(this);
	}

	::System::Void GALLJCFNIAO(::System::Single BFEGNAFALBE, ::System::Single IOJDFHHFOME, ::System::Single NMNGJNDJCJE, ::System::Single OLKICPDNGKF, ::UnityEngine::Vector3 KONJBIHBEED)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CICJLNOAOAB_GALLJCFNIAO_OFFSET))(this, BFEGNAFALBE, IOJDFHHFOME, NMNGJNDJCJE, OLKICPDNGKF, KONJBIHBEED);
	}

	::System::Single FEPCGLDDHAA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_FEPCGLDDHAA_OFFSET))(this);
	}

	::System::Void EMIIIOKHEDF(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CICJLNOAOAB_EMIIIOKHEDF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PPCJLOPDGJK(::System::Single IAEBIKIDLFD, ::System::Single BLEFAPFJJCB, ::UnityEngine::Vector3 EPNMHNLLDHD, ::System::Single IEMFCFNCBDE, ::System::Single KBJCGBJJAHA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CICJLNOAOAB_PPCJLOPDGJK_OFFSET))(this, IAEBIKIDLFD, BLEFAPFJJCB, EPNMHNLLDHD, IEMFCFNCBDE, KBJCGBJJAHA);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + CICJLNOAOAB_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA, PHHDCIKMJBO);
	}

	::System::Single ACOHKECCNKG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_ACOHKECCNKG_OFFSET))(this);
	}

	::System::Void JIPOCEFNGJD(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CICJLNOAOAB_JIPOCEFNGJD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single HPDAGCMKEED(::System::Single JIFKLPMPILA, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + CICJLNOAOAB_HPDAGCMKEED_OFFSET))(this, JIFKLPMPILA, PHHDCIKMJBO);
	}

	::System::Single PAJCLJILMOK(::System::Single JIFKLPMPILA, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + CICJLNOAOAB_PAJCLJILMOK_OFFSET))(this, JIFKLPMPILA, PHHDCIKMJBO);
	}

	::System::Void AEKAJLNLIEO(::System::Single IHHNKECNFKI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CICJLNOAOAB_AEKAJLNLIEO_OFFSET))(this, IHHNKECNFKI);
	}

	::System::Single KGLNLJBOEPH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_KGLNLJBOEPH_OFFSET))(this);
	}

	::System::Single LIAIEBPJFKI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_LIAIEBPJFKI_OFFSET))(this);
	}

	::System::Void ABNEDMMBDKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_ABNEDMMBDKB_OFFSET))(this);
	}

	::System::Void NKMAMPPBLLP(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CICJLNOAOAB_NKMAMPPBLLP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NBJEKKKAGMG(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CICJLNOAOAB_NBJEKKKAGMG_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Single KPPGGHFKFFN(::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CICJLNOAOAB_KPPGGHFKFFN_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean JKPGDMHNPJO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_JKPGDMHNPJO_OFFSET))(this);
	}

	static ::System::Single AJEDCPJGJFJ()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + CICJLNOAOAB_AJEDCPJGJFJ_OFFSET))();
	}

	::System::Single NOPOLEFNBHM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_NOPOLEFNBHM_OFFSET))(this);
	}

	::System::Boolean CMLFKKBKPEF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_CMLFKKBKPEF_OFFSET))(this);
	}

	::System::Single KLJGMHDEHBC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_KLJGMHDEHBC_OFFSET))(this);
	}

	::System::Void DKBJIAIBGDA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CICJLNOAOAB_DKBJIAIBGDA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single BPMJHONCBKO(::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + CICJLNOAOAB_BPMJHONCBKO_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void EKHDOHMJICJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CICJLNOAOAB_EKHDOHMJICJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single LLBBKNMDGOE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_LLBBKNMDGOE_OFFSET))(this);
	}

	::System::Void ILJEDJGJNBH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CICJLNOAOAB_ILJEDJGJNBH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean HCBCPAIJKJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_HCBCPAIJKJP_OFFSET))(this);
	}

	::System::Single HNFJJIBOBLO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_HNFJJIBOBLO_OFFSET))(this);
	}

	::System::Void IJJJGGMGAIP(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CICJLNOAOAB_IJJJGGMGAIP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 IPKGGIFNDME(::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO, ::System::Boolean MLJHIDEBJKE, ::System::Single LJDGGDLEKCM, ::System::Single FDOJOKGDCCE, ::System::Single LNHIKBDNCMK)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::MoleMole::Cameras::CameraDataAccessor*, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CICJLNOAOAB_IPKGGIFNDME_OFFSET))(this, PHHDCIKMJBO, MLJHIDEBJKE, LJDGGDLEKCM, FDOJOKGDCCE, LNHIKBDNCMK);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void PACCPKJNPHP(::AINHMIHIEBN HIJBEAKEBML, ::System::Boolean GPKDACDHNOC)
	{
		return ((::System::Void(*)(::PVOID, ::AINHMIHIEBN, ::System::Boolean))((::PBYTE)hIl2Cpp + CICJLNOAOAB_PACCPKJNPHP_OFFSET))(this, HIJBEAKEBML, GPKDACDHNOC);
	}

	::System::Void CNBMKPPNHIF(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CICJLNOAOAB_CNBMKPPNHIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LNAJEJCNMJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_LNAJEJCNMJA_OFFSET))(this);
	}

	::System::Void DIKGMMPNAGK(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CICJLNOAOAB_DIKGMMPNAGK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OGIHGCNFEGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_OGIHGCNFEGA_OFFSET))(this);
	}

	::System::Void FEBMDFNOJHE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CICJLNOAOAB_FEBMDFNOJHE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single AIKFJIHFLFB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CICJLNOAOAB_AIKFJIHFLFB_OFFSET))(this);
	}

	::System::Void FCGKAAEMACH(::System::Single JIFKLPMPILA, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + CICJLNOAOAB_FCGKAAEMACH_OFFSET))(this, JIFKLPMPILA, PHHDCIKMJBO);
	}

	::System::Void NFEJAHAIJME(::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO, ::System::Single IHHNKECNFKI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraDataAccessor*, ::System::Single))((::PBYTE)hIl2Cpp + CICJLNOAOAB_NFEJAHAIJME_OFFSET))(this, PHHDCIKMJBO, IHHNKECNFKI);
	}

	::System::Single MJOIEFNBKHJ(::System::Single JIFKLPMPILA, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + CICJLNOAOAB_MJOIEFNBKHJ_OFFSET))(this, JIFKLPMPILA, PHHDCIKMJBO);
	}
};
