#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDENCCFABPG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class INBIFBBJNMN;
class NPMDJLIFFLE;

#define LOBPOEIEHOP_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x13F5EF60)
#define LOBPOEIEHOP_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x13F5ED00)
#define LOBPOEIEHOP_KAEBJNPANOD_OFFSET UNITYSDK_OFFSET(0x13F5ED90)
#define LOBPOEIEHOP_KIMBDLDCAJJ_OFFSET UNITYSDK_OFFSET(0x13F5EDE0)
#define LOBPOEIEHOP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x13F5ECA0)
#define LOBPOEIEHOP__CTOR_OFFSET UNITYSDK_OFFSET(0x13F5EC90)

inline static constexpr unsigned int LOBPOEIEHOP_TypeDefinitionIndex = 44091;

class LOBPOEIEHOP : public ::System::Object
{
public:
	::NPMDJLIFFLE* OFBIHBJCLGD; // 0x10
	::INBIFBBJNMN* GCEMHLDNCGE; // 0x18
	::IDENCCFABPG EAJECJKCAIG; // 0x20
	::System::Int32 MDOFOIDLCBM; // 0x24
	::UnityEngine::Vector3 AMFEONNPJMM; // 0x28
	::System::Single DPIJDFKHOIB; // 0x34
	::UnityEngine::Vector3 OEJDCOMKODN; // 0x38
	::System::UInt32 HJCGMCBJIIM; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBPOEIEHOP__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBPOEIEHOP_OCBKAGJIFII_OFFSET))(this);
	}

	static ::LOBPOEIEHOP* FMPEKGHEDAM()
	{
		return ((::LOBPOEIEHOP*(*)())((::PBYTE)hIl2Cpp + LOBPOEIEHOP_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void KAEBJNPANOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBPOEIEHOP_KAEBJNPANOD_OFFSET))(this);
	}

	static ::System::Void KIMBDLDCAJJ(::LOBPOEIEHOP*& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::LOBPOEIEHOP*&))((::PBYTE)hIl2Cpp + LOBPOEIEHOP_KIMBDLDCAJJ_OFFSET))(PHHDCIKMJBO);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBPOEIEHOP_CIMGJNBCKKP_OFFSET))(this);
	}
};
