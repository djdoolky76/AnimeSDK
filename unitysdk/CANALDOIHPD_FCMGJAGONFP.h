#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CANALDOIHPD_FNOOKEIKNHC;
namespace System { class Action; }

#define CANALDOIHPD_FCMGJAGONFP_DJIGBDPNHIA_OFFSET UNITYSDK_OFFSET(0x15E3DAD0)
#define CANALDOIHPD_FCMGJAGONFP__CTOR_OFFSET UNITYSDK_OFFSET(0x15E3DAC0)

inline static constexpr unsigned int CANALDOIHPD_FCMGJAGONFP_TypeDefinitionIndex = 93453;

class CANALDOIHPD_FCMGJAGONFP : public ::System::Object
{
public:
	::CANALDOIHPD_FNOOKEIKNHC* JOKIHLJDNPP; // 0x10
	::System::Action* NFCONJIKBDC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_FCMGJAGONFP__CTOR_OFFSET))(this);
	}

	::System::Void DJIGBDPNHIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_FCMGJAGONFP_DJIGBDPNHIA_OFFSET))(this);
	}
};
