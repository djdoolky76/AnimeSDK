#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AINHMIHIEBN.h"
#include "unitysdk/MoleMole/Config/CameraConfigDataStacking.h"
#include "unitysdk/MoleMole/Config/ConfigDataPlayStacking.h"
#include "unitysdk/MoleMole/Config/ConfigDataPriority.h"
#include "unitysdk/MoleMole/Config/ValueVariationType.h"
#include "unitysdk/System/Object.h"

class KHFFBJDIGDI;
namespace MoleMole { class CameraModuleAvatarDataConfigExt; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define JEMNLJGAOAC_ABNEDMMBDKB_OFFSET UNITYSDK_OFFSET(0x1625CAC0)
#define JEMNLJGAOAC_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1625BA60)
#define JEMNLJGAOAC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1625C810)
#define JEMNLJGAOAC_CMLFKKBKPEF_OFFSET UNITYSDK_OFFSET(0x1625CA00)
#define JEMNLJGAOAC_DLEDHKBDJJJ_OFFSET UNITYSDK_OFFSET(0x1625CBC0)
#define JEMNLJGAOAC_EENFGJDNJID_OFFSET UNITYSDK_OFFSET(0x1625CBD0)
#define JEMNLJGAOAC_EKHDOHMJICJ_OFFSET UNITYSDK_OFFSET(0x1625CA50)
#define JEMNLJGAOAC_HCBCPAIJKJP_OFFSET UNITYSDK_OFFSET(0x1625BD10)
#define JEMNLJGAOAC_HPDAGCMKEED_OFFSET UNITYSDK_OFFSET(0x1625C1E0)
#define JEMNLJGAOAC_JENEIJELIKI_OFFSET UNITYSDK_OFFSET(0x1625CA60)
#define JEMNLJGAOAC_JKPGDMHNPJO_OFFSET UNITYSDK_OFFSET(0x1625C4C0)
#define JEMNLJGAOAC_KODCJJNLMJB_OFFSET UNITYSDK_OFFSET(0x1625CAB0)
#define JEMNLJGAOAC_KPPGGHFKFFN_OFFSET UNITYSDK_OFFSET(0x1625BF10)
#define JEMNLJGAOAC_LBJBDAEDEAO_OFFSET UNITYSDK_OFFSET(0x1625BD60)
#define JEMNLJGAOAC_LNAJEJCNMJA_OFFSET UNITYSDK_OFFSET(0x1625CBE0)
#define JEMNLJGAOAC_MCDLOLFJNNA_OFFSET UNITYSDK_OFFSET(0x1625C8C0)
#define JEMNLJGAOAC_MJOIEFNBKHJ_OFFSET UNITYSDK_OFFSET(0x1625C330)
#define JEMNLJGAOAC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1625C850)
#define JEMNLJGAOAC_NBJEKKKAGMG_OFFSET UNITYSDK_OFFSET(0x1625C450)
#define JEMNLJGAOAC_OGIHGCNFEGA_OFFSET UNITYSDK_OFFSET(0x1625CB40)
#define JEMNLJGAOAC_PACCPKJNPHP_OFFSET UNITYSDK_OFFSET(0x1625BEA0)
#define JEMNLJGAOAC_PAJCLJILMOK_OFFSET UNITYSDK_OFFSET(0x1625C040)
#define JEMNLJGAOAC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1625C6D0)
#define JEMNLJGAOAC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1625ADC0)
#define JEMNLJGAOAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1625BA50)

inline static constexpr unsigned int JEMNLJGAOAC_TypeDefinitionIndex = 67186;

class JEMNLJGAOAC : public ::System::Object
{
public:
	::KHFFBJDIGDI* FFPFNJMPEOI; // 0x10
	::System::String* DKOIHICDJPE; // 0x18
	::MoleMole::Battle::Entity* DOEEOHINPIJ; // 0x20
	::UnityEngine::AnimationCurve* OKGNGBIJKAC; // 0x28
	::UnityEngine::AnimationCurve* HDKCOMONNCH; // 0x30
	::MoleMole::Config::ConfigDataPlayStacking BNNPABEONPF; // 0x38
	::System::Boolean KGKMHCPPFPA; // 0x3C
	::System::Boolean JIDGKAPIKBB; // 0x3D
	::System::Boolean _AAEHEJKBAIA_k__BackingField; // 0x3E
	::System::Boolean LMDJKHKOOMJ; // 0x3F
	::System::Int32 BKHODJOOBMH; // 0x40
	::System::Single NGOCPEOMMPJ; // 0x44
	::System::Single GIAPJIJPLND; // 0x48
	::System::Single LKMNJCHOEKG; // 0x4C
	::System::Single AMMOHLPEOFA; // 0x50
	::MoleMole::Config::ValueVariationType IJIFLMFHMGK; // 0x54
	::System::Single GDKLHAKNCNO; // 0x58
	::System::Single HPILIAKKAAI; // 0x5C
	::System::Single KLMNDJFMJCO; // 0x60
	::System::Single PNFAMHDKEPF; // 0x64
	::System::Single NCHNPKIDMIO; // 0x68
	::MoleMole::Config::ConfigDataPriority PJLOOFBOMMD; // 0x6C
	::System::Single _ILKNIKLAIKM_k__BackingField; // 0x70
	::System::Single EDFPPNGPFBF; // 0x74
	::AINHMIHIEBN HFLDEHHDAMP; // 0x78
	::System::Boolean OFBGNJMADNG; // 0x79
	::System::Boolean KCCBNDOEJHN; // 0x7A
	::System::Byte _padding0[0x1];
	::MoleMole::Config::CameraConfigDataStacking PNAMNFBKABD; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMNLJGAOAC__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_TOSTRING_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO, ::MoleMole::CameraModuleAvatarDataConfigExt* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::MoleMole::Cameras::CameraDataAccessor*, ::MoleMole::CameraModuleAvatarDataConfigExt*))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA, PHHDCIKMJBO, HBJOMBHDEDL);
	}

	::System::Boolean JKPGDMHNPJO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_JKPGDMHNPJO_OFFSET))(this);
	}

	::System::Single HPDAGCMKEED(::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_HPDAGCMKEED_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Single PAJCLJILMOK(::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_PAJCLJILMOK_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO, ::System::Single MCCNAHBILFJ, ::System::Single EFJJLCGLFCA, ::System::Single GBBDJMAPLHP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraDataAccessor*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_PJPMNEMEHCJ_OFFSET))(this, PHHDCIKMJBO, MCCNAHBILFJ, EFJJLCGLFCA, GBBDJMAPLHP);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Single MJOIEFNBKHJ(::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_MJOIEFNBKHJ_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Single KPPGGHFKFFN(::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_KPPGGHFKFFN_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void MCDLOLFJNNA(::MoleMole::Battle::Entity* IIEKNHJHMDC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_MCDLOLFJNNA_OFFSET))(this, IIEKNHJHMDC);
	}

	::System::Boolean CMLFKKBKPEF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_CMLFKKBKPEF_OFFSET))(this);
	}

	::System::Void EKHDOHMJICJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_EKHDOHMJICJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NBJEKKKAGMG(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_NBJEKKKAGMG_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean JENEIJELIKI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_JENEIJELIKI_OFFSET))(this);
	}

	::System::Void PACCPKJNPHP(::AINHMIHIEBN HIJBEAKEBML, ::System::Boolean GPKDACDHNOC)
	{
		return ((::System::Void(*)(::PVOID, ::AINHMIHIEBN, ::System::Boolean))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_PACCPKJNPHP_OFFSET))(this, HIJBEAKEBML, GPKDACDHNOC);
	}

	::System::Void KODCJJNLMJB(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_KODCJJNLMJB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ABNEDMMBDKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_ABNEDMMBDKB_OFFSET))(this);
	}

	::System::Void OGIHGCNFEGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_OGIHGCNFEGA_OFFSET))(this);
	}

	::System::Boolean DLEDHKBDJJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_DLEDHKBDJJJ_OFFSET))(this);
	}

	::System::Boolean HCBCPAIJKJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_HCBCPAIJKJP_OFFSET))(this);
	}

	::System::Single LBJBDAEDEAO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_LBJBDAEDEAO_OFFSET))(this);
	}

	::System::Single EENFGJDNJID()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_EENFGJDNJID_OFFSET))(this);
	}

	::System::Void LNAJEJCNMJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMNLJGAOAC_LNAJEJCNMJA_OFFSET))(this);
	}
};
