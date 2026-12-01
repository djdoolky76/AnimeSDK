#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BBGBBECMGGA;
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace UnityEngine { class CapsuleCollider; }
namespace UnityEngine { class Collider; }

#define MKADCMFCCGM_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x1633E6A0)
#define MKADCMFCCGM_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1633E7B0)
#define MKADCMFCCGM_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1633E5C0)
#define MKADCMFCCGM_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1633E840)
#define MKADCMFCCGM_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1633E4A0)
#define MKADCMFCCGM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1633E610)
#define MKADCMFCCGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1633E690)

inline static constexpr unsigned int MKADCMFCCGM_TypeDefinitionIndex = 74513;

class MKADCMFCCGM : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x36; // 0x0
	::System::Action_3<::MoleMole::Battle::Entity*, ::UnityEngine::Collider*, ::System::Boolean>* DCHPKGPBAFC; // 0x48
	::System::Action* BCDLOELPFLI; // 0x50
	::UnityEngine::CapsuleCollider* PFEDNOKCFEC; // 0x58
	::BBGBBECMGGA* FDAEBLPNMGK; // 0x60
	::System::String* BGMJBPILAPC; // 0x68
	::System::Single KNCHBANGCGA; // 0x70
	::System::UInt32 OHLFONOLDBI; // 0x74
	::UnityEngine::Vector3 GPBKFOMMHCC; // 0x78
	::System::Single GMMMOJMLICC; // 0x84
	::System::Single HJJFNIJOBKB; // 0x88
	::System::Boolean LCOKCOPDFMG; // 0x8C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MKADCMFCCGM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKADCMFCCGM__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKADCMFCCGM_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKADCMFCCGM_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::System::UInt32 MCJPONIGCII, ::System::Single GCLGPANBPLF, ::System::Single HNADDAHLIFJ, ::System::Single JMOGHKHDPCP, ::UnityEngine::Vector3 MDEELGIGPHP, ::System::Boolean NINOLIFNKFM, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MKADCMFCCGM_CBKLEJCBEGL_OFFSET))(this, MCJPONIGCII, GCLGPANBPLF, HNADDAHLIFJ, JMOGHKHDPCP, MDEELGIGPHP, NINOLIFNKFM, GDNBCIDDGGF);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKADCMFCCGM_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::MKADCMFCCGM* GNKOMIEMKDG()
	{
		return ((::MKADCMFCCGM*(*)())((::PBYTE)hIl2Cpp + MKADCMFCCGM_GNKOMIEMKDG_OFFSET))();
	}
};
