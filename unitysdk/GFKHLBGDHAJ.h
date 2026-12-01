#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AINHMIHIEBN.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace MoleMole::Config { class ConfigCameraComposer; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Canvas; }

#define GFKHLBGDHAJ_ABNEDMMBDKB_OFFSET UNITYSDK_OFFSET(0x13B8B5F0)
#define GFKHLBGDHAJ_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x13B8B560)
#define GFKHLBGDHAJ_CMLFKKBKPEF_OFFSET UNITYSDK_OFFSET(0x13B8BD30)
#define GFKHLBGDHAJ_DLEDHKBDJJJ_OFFSET UNITYSDK_OFFSET(0x13B8B7B0)
#define GFKHLBGDHAJ_EKHDOHMJICJ_OFFSET UNITYSDK_OFFSET(0x13B8B550)
#define GFKHLBGDHAJ_HCBCPAIJKJP_OFFSET UNITYSDK_OFFSET(0x13B8AF20)
#define GFKHLBGDHAJ_HPDAGCMKEED_OFFSET UNITYSDK_OFFSET(0x13B8B330)
#define GFKHLBGDHAJ_KPPGGHFKFFN_OFFSET UNITYSDK_OFFSET(0x13B8AFE0)
#define GFKHLBGDHAJ_LNAJEJCNMJA_OFFSET UNITYSDK_OFFSET(0x13B8BA80)
#define GFKHLBGDHAJ_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x13B8ABB0)
#define GFKHLBGDHAJ_MJOIEFNBKHJ_OFFSET UNITYSDK_OFFSET(0x13B8B440)
#define GFKHLBGDHAJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x13B8BD80)
#define GFKHLBGDHAJ_OGIHGCNFEGA_OFFSET UNITYSDK_OFFSET(0x13B8B5A0)
#define GFKHLBGDHAJ_OJPBFKLLJNL_OFFSET UNITYSDK_OFFSET(0x13B8B7C0)
#define GFKHLBGDHAJ_PACCPKJNPHP_OFFSET UNITYSDK_OFFSET(0x13B8AF70)
#define GFKHLBGDHAJ_PAJCLJILMOK_OFFSET UNITYSDK_OFFSET(0x13B8B0E0)
#define GFKHLBGDHAJ_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x13B8BAC0)
#define GFKHLBGDHAJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13B8A710)
#define GFKHLBGDHAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13B8ABA0)

inline static constexpr unsigned int GFKHLBGDHAJ_TypeDefinitionIndex = 55451;

class GFKHLBGDHAJ : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* OKGNGBIJKAC; // 0x10
	::MoleMole::Config::ConfigCameraComposer* ABFPNBCMCDJ; // 0x18
	::UnityEngine::AnimationCurve* HDKCOMONNCH; // 0x20
	::System::String* DKOIHICDJPE; // 0x28
	::UnityEngine::Canvas* KIKJDHDIGGJ; // 0x30
	::MoleMole::Config::ConfigCameraComposer* OPNPFIFNJDP; // 0x38
	::MoleMole::Config::ConfigCameraComposer* OIKMMNGADND; // 0x40
	::System::Single HPILIAKKAAI; // 0x48
	::System::Single GAJBLJNIGBB; // 0x4C
	::System::Single NCHNPKIDMIO; // 0x50
	::AINHMIHIEBN HFLDEHHDAMP; // 0x54
	::System::Boolean BFHANICFMMF; // 0x55
	::System::Byte _padding0[0x2];
	::System::Single DAOHHGJNGPH; // 0x58
	::System::Single HOJCLCKPCFM; // 0x5C
	::System::Single LBKMGFEPNBM; // 0x60
	::System::Single NGOCPEOMMPJ; // 0x64
	::System::Single LIKCGMPNCAE; // 0x68
	::System::Single DLFBEKDCOFN; // 0x6C
	::System::Single PFKJKDFKPNP; // 0x70
	::System::Int32 BKHODJOOBMH; // 0x74
	::System::Single GDKLHAKNCNO; // 0x78
	::System::Boolean _AAEHEJKBAIA_k__BackingField; // 0x7C
	::System::Boolean KCCBNDOEJHN; // 0x7D
	::System::Boolean GJOHJKFIJEF; // 0x7E
	::System::Boolean OMIBLBFMOLJ; // 0x7F

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_TOSTRING_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA, PHHDCIKMJBO);
	}

	::System::Void EKHDOHMJICJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_EKHDOHMJICJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void OGIHGCNFEGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_OGIHGCNFEGA_OFFSET))(this);
	}

	::System::Void MJOIEFNBKHJ(::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO, ::System::Single JHLPPMGFIBL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraDataAccessor*, ::System::Single))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_MJOIEFNBKHJ_OFFSET))(this, PHHDCIKMJBO, JHLPPMGFIBL);
	}

	::System::Boolean HCBCPAIJKJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_HCBCPAIJKJP_OFFSET))(this);
	}

	::System::Boolean DLEDHKBDJJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_DLEDHKBDJJJ_OFFSET))(this);
	}

	::System::Void PACCPKJNPHP(::AINHMIHIEBN HIJBEAKEBML, ::System::Boolean GPKDACDHNOC)
	{
		return ((::System::Void(*)(::PVOID, ::AINHMIHIEBN, ::System::Boolean))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_PACCPKJNPHP_OFFSET))(this, HIJBEAKEBML, GPKDACDHNOC);
	}

	::System::Void HPDAGCMKEED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_HPDAGCMKEED_OFFSET))(this);
	}

	::System::Void KPPGGHFKFFN(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_KPPGGHFKFFN_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void LNAJEJCNMJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_LNAJEJCNMJA_OFFSET))(this);
	}

	::System::Void PAJCLJILMOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_PAJCLJILMOK_OFFSET))(this);
	}

	::System::Boolean PJPMNEMEHCJ(::MoleMole::Cameras::CameraDataAccessor* LNPBBCMIEFJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_PJPMNEMEHCJ_OFFSET))(this, LNPBBCMIEFJ);
	}

	::System::Boolean CMLFKKBKPEF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_CMLFKKBKPEF_OFFSET))(this);
	}

	::System::Boolean OJPBFKLLJNL(::System::Single& KFDBIBHELFI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_OJPBFKLLJNL_OFFSET))(this, KFDBIBHELFI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void ABNEDMMBDKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKHLBGDHAJ_ABNEDMMBDKB_OFFSET))(this);
	}
};
