#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CANALDOIHPD_BMBOFGNMPLK;
class FCJLCKKCMIP;

#define CANALDOIHPD_LAOPOJKMIJK_AOHFEOBGMEG_OFFSET UNITYSDK_OFFSET(0x1424A1F0)
#define CANALDOIHPD_LAOPOJKMIJK_KNILLDNECAP_OFFSET UNITYSDK_OFFSET(0x1424A4A0)
#define CANALDOIHPD_LAOPOJKMIJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1424A1E0)

inline static constexpr unsigned int CANALDOIHPD_LAOPOJKMIJK_TypeDefinitionIndex = 93458;

class CANALDOIHPD_LAOPOJKMIJK : public ::System::Object
{
public:
	::CANALDOIHPD_BMBOFGNMPLK* JOKIHLJDNPP; // 0x10
	::FCJLCKKCMIP* KMEOILGMAPO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_LAOPOJKMIJK__CTOR_OFFSET))(this);
	}

	::System::Void AOHFEOBGMEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_LAOPOJKMIJK_AOHFEOBGMEG_OFFSET))(this);
	}

	::System::Void KNILLDNECAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_LAOPOJKMIJK_KNILLDNECAP_OFFSET))(this);
	}
};
