#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AINHMIHIEBN.h"
#include "unitysdk/APLEDLEMPON_FEKFFBKKBLN.h"
#include "unitysdk/MoleMole/Config/CameraConfigDataStacking.h"
#include "unitysdk/MoleMole/Config/ConfigDataPriority.h"
#include "unitysdk/MoleMole/Config/ValueVariationType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class KHFFBJDIGDI;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define APLEDLEMPON_ABNEDMMBDKB_OFFSET UNITYSDK_OFFSET(0x14C5C440)
#define APLEDLEMPON_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x14C5CFA0)
#define APLEDLEMPON_BKFBIIDICCA_OFFSET UNITYSDK_OFFSET(0x14C5D2C0)
#define APLEDLEMPON_CKGCADHCLLN_OFFSET UNITYSDK_OFFSET(0x14C5D080)
#define APLEDLEMPON_CMLFKKBKPEF_OFFSET UNITYSDK_OFFSET(0x14C5D4E0)
#define APLEDLEMPON_DLEDHKBDJJJ_OFFSET UNITYSDK_OFFSET(0x14C5C250)
#define APLEDLEMPON_EHAKHCGAJEI_OFFSET UNITYSDK_OFFSET(0x14C5CFE0)
#define APLEDLEMPON_EKHDOHMJICJ_OFFSET UNITYSDK_OFFSET(0x14C5CB40)
#define APLEDLEMPON_FAANOGJAFLL_OFFSET UNITYSDK_OFFSET(0x14C5CD70)
#define APLEDLEMPON_FDOKPKMPKAI_OFFSET UNITYSDK_OFFSET(0x14C5CC60)
#define APLEDLEMPON_HCBCPAIJKJP_OFFSET UNITYSDK_OFFSET(0x14C5C7C0)
#define APLEDLEMPON_IEOEBJFKOME_OFFSET UNITYSDK_OFFSET(0x14C5D2D0)
#define APLEDLEMPON_IPICLEBJLHL_OFFSET UNITYSDK_OFFSET(0x14C5C270)
#define APLEDLEMPON_JCPNOMIPENB_OFFSET UNITYSDK_OFFSET(0x14C5C260)
#define APLEDLEMPON_JKPGDMHNPJO_OFFSET UNITYSDK_OFFSET(0x14C5CD80)
#define APLEDLEMPON_KPPGGHFKFFN_OFFSET UNITYSDK_OFFSET(0x14C5D090)
#define APLEDLEMPON_LBJBDAEDEAO_OFFSET UNITYSDK_OFFSET(0x14C5C810)
#define APLEDLEMPON_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x14C5C600)
#define APLEDLEMPON_MCDLOLFJNNA_OFFSET UNITYSDK_OFFSET(0x14C5C4D0)
#define APLEDLEMPON_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14C5D200)
#define APLEDLEMPON_NDBJPEOLJJE_OFFSET UNITYSDK_OFFSET(0x14C5CD10)
#define APLEDLEMPON_NPIHBMHKJFE_OFFSET UNITYSDK_OFFSET(0x14C5CB50)
#define APLEDLEMPON_OGIHGCNFEGA_OFFSET UNITYSDK_OFFSET(0x14C5C3C0)
#define APLEDLEMPON_PACCPKJNPHP_OFFSET UNITYSDK_OFFSET(0x14C5C350)
#define APLEDLEMPON_PAJCLJILMOK_OFFSET UNITYSDK_OFFSET(0x14C5C950)
#define APLEDLEMPON_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C5BA30)
#define APLEDLEMPON__CTOR_OFFSET UNITYSDK_OFFSET(0x14C5C230)

inline static constexpr unsigned int APLEDLEMPON_TypeDefinitionIndex = 94747;

class APLEDLEMPON : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* KFNEEFENJJG; // 0x10
	::System::String* DKOIHICDJPE; // 0x18
	::KHFFBJDIGDI* FFPFNJMPEOI; // 0x20
	::MoleMole::Battle::Entity* DOEEOHINPIJ; // 0x28
	::System::Action_1<::System::Int32>* CINHAHHCAHG; // 0x30
	::System::Single MHPPCJOAKNC; // 0x38
	::System::Single _DAONLFMBPID_k__BackingField; // 0x3C
	::APLEDLEMPON_FEKFFBKKBLN INPAGHLEJKC; // 0x40
	::UnityEngine::Vector2 OLKDAJBCBDF; // 0x44
	::System::Single KGJFMLHJBBA; // 0x4C
	::System::Boolean OFBGNJMADNG; // 0x50
	::System::Boolean LMDJKHKOOMJ; // 0x51
	::System::Boolean KCCBNDOEJHN; // 0x52
	::System::Byte _padding0[0x1];
	::System::Single NCHNPKIDMIO; // 0x54
	::System::Int32 GDEKIDDAAOB; // 0x58
	::System::Single HJDFBKAGAAJ; // 0x5C
	::System::Single _BLEPOLJECHO_k__BackingField; // 0x60
	::System::Single NGOCPEOMMPJ; // 0x64
	::MoleMole::Config::CameraConfigDataStacking PNAMNFBKABD; // 0x68
	::System::Int32 BKHODJOOBMH; // 0x6C
	::MoleMole::Config::ConfigDataPriority PJLOOFBOMMD; // 0x70
	::System::Single IEDIJNKJHMM; // 0x74
	::System::Single GBJAEICPPGH; // 0x78
	::System::Single IOACOHKKKFI; // 0x7C
	::System::Boolean JIDGKAPIKBB; // 0x80
	::System::Boolean _AAEHEJKBAIA_k__BackingField; // 0x81
	::System::Byte _padding1[0x2];
	::MoleMole::Config::ValueVariationType IJIFLMFHMGK; // 0x84
	::System::Boolean KGKMHCPPFPA; // 0x88
	::AINHMIHIEBN MAGDBKFLIMG; // 0x89
	::System::Boolean GDPGLODKIAF; // 0x8A
	::System::Boolean INILIHCJLBA; // 0x8B

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APLEDLEMPON__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APLEDLEMPON_TOSTRING_OFFSET))(this);
	}

	::System::Boolean DLEDHKBDJJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APLEDLEMPON_DLEDHKBDJJJ_OFFSET))(this);
	}

	::System::Void JCPNOMIPENB(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APLEDLEMPON_JCPNOMIPENB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IPICLEBJLHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APLEDLEMPON_IPICLEBJLHL_OFFSET))(this);
	}

	::System::Void OGIHGCNFEGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APLEDLEMPON_OGIHGCNFEGA_OFFSET))(this);
	}

	::System::Void ABNEDMMBDKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APLEDLEMPON_ABNEDMMBDKB_OFFSET))(this);
	}

	::System::Void MCDLOLFJNNA(::MoleMole::Battle::Entity* IIEKNHJHMDC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + APLEDLEMPON_MCDLOLFJNNA_OFFSET))(this, IIEKNHJHMDC);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + APLEDLEMPON_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA, PHHDCIKMJBO);
	}

	::System::Void EKHDOHMJICJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APLEDLEMPON_EKHDOHMJICJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NPIHBMHKJFE(::System::Single FEGOJOGNAOB, ::System::Single EHDOHODLJIC, ::System::Single GIPGBCCILII, ::System::Single JODBIFGFAJG, ::System::Action_1<::System::Int32>* BOENHEHLNDD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + APLEDLEMPON_NPIHBMHKJFE_OFFSET))(this, FEGOJOGNAOB, EHDOHODLJIC, GIPGBCCILII, JODBIFGFAJG, BOENHEHLNDD);
	}

	::System::Void PACCPKJNPHP(::AINHMIHIEBN HIJBEAKEBML, ::System::Boolean GPKDACDHNOC)
	{
		return ((::System::Void(*)(::PVOID, ::AINHMIHIEBN, ::System::Boolean))((::PBYTE)hIl2Cpp + APLEDLEMPON_PACCPKJNPHP_OFFSET))(this, HIJBEAKEBML, GPKDACDHNOC);
	}

	::System::Void FDOKPKMPKAI(::System::Single PGBGIJHJCNK, ::System::Single ODFELLECANJ, ::System::Single BOKCPPFLOOG, ::System::Action_1<::System::Int32>* BOENHEHLNDD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + APLEDLEMPON_FDOKPKMPKAI_OFFSET))(this, PGBGIJHJCNK, ODFELLECANJ, BOKCPPFLOOG, BOENHEHLNDD);
	}

	::System::Boolean HCBCPAIJKJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APLEDLEMPON_HCBCPAIJKJP_OFFSET))(this);
	}

	::System::Void NDBJPEOLJJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APLEDLEMPON_NDBJPEOLJJE_OFFSET))(this);
	}

	::System::Single FAANOGJAFLL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APLEDLEMPON_FAANOGJAFLL_OFFSET))(this);
	}

	::System::Void PAJCLJILMOK(::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + APLEDLEMPON_PAJCLJILMOK_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APLEDLEMPON_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void EHAKHCGAJEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APLEDLEMPON_EHAKHCGAJEI_OFFSET))(this);
	}

	::System::Void CKGCADHCLLN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APLEDLEMPON_CKGCADHCLLN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KPPGGHFKFFN(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + APLEDLEMPON_KPPGGHFKFFN_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Single LBJBDAEDEAO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APLEDLEMPON_LBJBDAEDEAO_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APLEDLEMPON_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean JKPGDMHNPJO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APLEDLEMPON_JKPGDMHNPJO_OFFSET))(this);
	}

	::System::Single BKFBIIDICCA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + APLEDLEMPON_BKFBIIDICCA_OFFSET))(this);
	}

	::System::Void IEOEBJFKOME(::System::Single JIFKLPMPILA, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + APLEDLEMPON_IEOEBJFKOME_OFFSET))(this, JIFKLPMPILA, PHHDCIKMJBO);
	}

	::System::Boolean CMLFKKBKPEF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APLEDLEMPON_CMLFKKBKPEF_OFFSET))(this);
	}
};
