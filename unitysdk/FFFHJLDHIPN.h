#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NAKPCBPEFHN;

#define FFFHJLDHIPN_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x1671D6D0)
#define FFFHJLDHIPN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1671D760)
#define FFFHJLDHIPN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1671D570)
#define FFFHJLDHIPN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1671D650)
#define FFFHJLDHIPN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1671D4F0)
#define FFFHJLDHIPN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1671D5C0)
#define FFFHJLDHIPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1671D640)

inline static constexpr unsigned int FFFHJLDHIPN_TypeDefinitionIndex = 76661;

class FFFHJLDHIPN : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x3; // 0x0
	::NAKPCBPEFHN* BAIJCCDOGFL; // 0x48
	::UnityEngine::Quaternion GPFCLIJHAMB; // 0x50
	::UnityEngine::Vector3 CPMPJPMLDEK; // 0x60
	::System::Boolean OFAMKKHPMBO; // 0x6C
	::System::Boolean GNJGMAKDDPP; // 0x6D
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x70

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFFHJLDHIPN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFHJLDHIPN__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFHJLDHIPN_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFHJLDHIPN_GETCLASSID_OFFSET))(this);
	}

	static ::FFFHJLDHIPN* GNKOMIEMKDG()
	{
		return ((::FFFHJLDHIPN*(*)())((::PBYTE)hIl2Cpp + FFFHJLDHIPN_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void CBKLEJCBEGL(::UnityEngine::Vector3 OBPAJFMEDLM, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + FFFHJLDHIPN_CBKLEJCBEGL_OFFSET))(this, OBPAJFMEDLM, GPFCLIJHAMB);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFHJLDHIPN_DIOHMLKHOHL_OFFSET))(this);
	}
};
