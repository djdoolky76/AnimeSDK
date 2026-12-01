#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JLJGKHDBLFP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/OverlapResult.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DMEGPLNGMEN;
class HHNMCKBIJAE;
class NPMDJLIFFLE;

#define IKNBLJEAMKP_EPNEOHPGNOC_OFFSET UNITYSDK_OFFSET(0x13C7D640)
#define IKNBLJEAMKP_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x13C7D720)
#define IKNBLJEAMKP_KIMBDLDCAJJ_OFFSET UNITYSDK_OFFSET(0x13C7D350)
#define IKNBLJEAMKP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x13C7D2C0)
#define IKNBLJEAMKP__CTOR_OFFSET UNITYSDK_OFFSET(0x13C7D2B0)

inline static constexpr unsigned int IKNBLJEAMKP_TypeDefinitionIndex = 79874;

class IKNBLJEAMKP : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::OverlapResult>* GDAFBIIAAON; // 0x10
	::NPMDJLIFFLE* HOGFCNEIBGM; // 0x18
	::DMEGPLNGMEN* CJOHGJJLINE; // 0x20
	::HHNMCKBIJAE* MFIFOOLBMEB; // 0x28
	::Il2CppArray<::UnityEngine::RaycastHit>* NENOIJDOAGD; // 0x30
	::UnityEngine::Vector3 AEGJACPEOBI; // 0x38
	::JLJGKHDBLFP ECPAKIFJBGP; // 0x44
	::System::Int32 MDOFOIDLCBM; // 0x70
	::System::Boolean HEAOIHMMCDH; // 0x74
	::System::Boolean PLFOFAAMKDM; // 0x75
	::System::Boolean FHBELFGGCIC; // 0x76
	::System::Boolean EEBMCEOGAJA; // 0x77
	::System::Boolean JBNPINBCLLP; // 0x78
	::System::Boolean DIALPAGNOKO; // 0x79
	::System::Boolean BNHHBIBOMFJ; // 0x7A
	::System::Boolean BHPGOFJDFBI; // 0x7B
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x7C
	::UnityEngine::Vector3 KOJOGEIJCOL; // 0x88
	::UnityEngine::Quaternion GPFCLIJHAMB; // 0x94
	::System::Boolean ONDPJLIPFKK; // 0xA4
	::System::Boolean JDKHNDEBCDP; // 0xA5
	::System::Boolean ACAGPICPAOL; // 0xA6
	::System::Boolean NKEDMGGBADH; // 0xA7
	::UnityEngine::RaycastHit DAHOMKGDOEM; // 0xA8
	::System::UInt32 HJCGMCBJIIM; // 0xDC
	::UnityEngine::Vector3 LFNGCGMMHGK; // 0xE0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNBLJEAMKP__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNBLJEAMKP_OCBKAGJIFII_OFFSET))(this);
	}

	static ::System::Void KIMBDLDCAJJ(::IKNBLJEAMKP* EHLAHINFIOF)
	{
		return ((::System::Void(*)(::IKNBLJEAMKP*))((::PBYTE)hIl2Cpp + IKNBLJEAMKP_KIMBDLDCAJJ_OFFSET))(EHLAHINFIOF);
	}

	::System::Void EPNEOHPGNOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKNBLJEAMKP_EPNEOHPGNOC_OFFSET))(this);
	}

	static ::IKNBLJEAMKP* FMPEKGHEDAM()
	{
		return ((::IKNBLJEAMKP*(*)())((::PBYTE)hIl2Cpp + IKNBLJEAMKP_FMPEKGHEDAM_OFFSET))();
	}
};
