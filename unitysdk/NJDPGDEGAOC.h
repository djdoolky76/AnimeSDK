#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DMEGPLNGMEN;
class HHNMCKBIJAE;
class KPFOCPONJBG;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }

#define NJDPGDEGAOC_DEFCMKDNFHE_OFFSET UNITYSDK_OFFSET(0x132C1330)
#define NJDPGDEGAOC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x132C04F0)
#define NJDPGDEGAOC_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x132C0550)
#define NJDPGDEGAOC_JIJPAJIBBAC_OFFSET UNITYSDK_OFFSET(0x132C13D0)
#define NJDPGDEGAOC_NBIHAOKNNOI_OFFSET UNITYSDK_OFFSET(0x132C14E0)
#define NJDPGDEGAOC_NJEPMFIEIBN_OFFSET UNITYSDK_OFFSET(0x132C12B0)
#define NJDPGDEGAOC_PROCESS_1_OFFSET UNITYSDK_OFFSET(0x132C1050)
#define NJDPGDEGAOC_PROCESS_OFFSET UNITYSDK_OFFSET(0x132C0B30)
#define NJDPGDEGAOC__CTOR_OFFSET UNITYSDK_OFFSET(0x132C04D0)

inline static constexpr unsigned int NJDPGDEGAOC_TypeDefinitionIndex = 54667;

class NJDPGDEGAOC : public ::System::Object
{
public:
	::System::Action* DFDIFIHOIMO; // 0x10
	::NPMDJLIFFLE* LAKIOGFEJND; // 0x18
	::HHNMCKBIJAE* PPCNICOBGEJ; // 0x20
	::DMEGPLNGMEN* AOCLMPKNKBM; // 0x28
	::System::Single CMOONAKLFHO; // 0x30
	::System::Single BILMOIIAFIJ; // 0x34
	::UnityEngine::Vector2 OLDLHJFNAPH; // 0x38
	::System::Int32 NAPPEBNIKMD; // 0x40
	::UnityEngine::Vector2 IMFGDPOIOCH; // 0x44
	::System::Int32 DELMHOBIJAA; // 0x4C
	::System::Boolean DHNBMCJNFNE; // 0x50
	::System::Boolean DCFBKGPOLPB; // 0x51

	::System::Void _ctor(::UnityEngine::Vector2 OGDDODEJGOO, ::System::Single EGLANDKHMIP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + NJDPGDEGAOC__CTOR_OFFSET))(this, OGDDODEJGOO, EGLANDKHMIP);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJDPGDEGAOC_DISPOSE_OFFSET))(this);
	}

	::System::Void Initialize(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NJDPGDEGAOC_INITIALIZE_OFFSET))(this, GKLLGGAELNG);
	}

	::UnityEngine::Vector3 Process(::KPFOCPONJBG* DNDEDPBHDOD, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::KPFOCPONJBG*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NJDPGDEGAOC_PROCESS_OFFSET))(this, DNDEDPBHDOD, FAMHCMKDHNF, GPFCLIJHAMB);
	}

	::UnityEngine::Quaternion Process_1(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NJDPGDEGAOC_PROCESS_1_OFFSET))(this, FAMHCMKDHNF, GPFCLIJHAMB);
	}

	::System::Void NJEPMFIEIBN(::System::Single DNDEDPBHDOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NJDPGDEGAOC_NJEPMFIEIBN_OFFSET))(this, DNDEDPBHDOD);
	}

	::System::Void DEFCMKDNFHE(::UnityEngine::Vector2 DNDEDPBHDOD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + NJDPGDEGAOC_DEFCMKDNFHE_OFFSET))(this, DNDEDPBHDOD);
	}

	::UnityEngine::Vector2 JIJPAJIBBAC()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + NJDPGDEGAOC_JIJPAJIBBAC_OFFSET))(this);
	}

	::System::Single NBIHAOKNNOI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NJDPGDEGAOC_NBIHAOKNNOI_OFFSET))(this);
	}
};
