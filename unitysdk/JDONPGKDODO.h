#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APPALBNCDFO.h"
#include "unitysdk/System/Object.h"

#define JDONPGKDODO_BEEKIDOEGGC_OFFSET UNITYSDK_OFFSET(0x1486B0A0)
#define JDONPGKDODO_HEININIGCKC_OFFSET UNITYSDK_OFFSET(0x1486AC90)
#define JDONPGKDODO_KCHCGAAHJPN_OFFSET UNITYSDK_OFFSET(0x1486AC30)
#define JDONPGKDODO_OKCNLFFGBLO_OFFSET UNITYSDK_OFFSET(0x1486B100)
#define JDONPGKDODO_OKOBOAGMPOD_OFFSET UNITYSDK_OFFSET(0x1486A820)
#define JDONPGKDODO__CTOR_OFFSET UNITYSDK_OFFSET(0x1486A810)

inline static constexpr unsigned int JDONPGKDODO_TypeDefinitionIndex = 58957;

class JDONPGKDODO : public ::System::Object
{
public:
	::System::Int32 FNCEACDBKPP; // 0x10
	::System::Int32 CPHJOACCOKO; // 0x14
	::APPALBNCDFO EDLHIBBHHIK; // 0x18
	::System::Int32 EKEHLGGNDEI; // 0x1C

	::System::Void _ctor(::System::Int32 CPHJOACCOKO, ::APPALBNCDFO EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::APPALBNCDFO))((::PBYTE)hIl2Cpp + JDONPGKDODO__CTOR_OFFSET))(this, CPHJOACCOKO, EDLHIBBHHIK);
	}

	::System::Void OKOBOAGMPOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDONPGKDODO_OKOBOAGMPOD_OFFSET))(this);
	}

	::System::Int32 KCHCGAAHJPN(::System::Boolean EDCPAJPKJNG)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JDONPGKDODO_KCHCGAAHJPN_OFFSET))(this, EDCPAJPKJNG);
	}

	::System::Int32 BEEKIDOEGGC(::System::Boolean EDCPAJPKJNG)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JDONPGKDODO_BEEKIDOEGGC_OFFSET))(this, EDCPAJPKJNG);
	}

	::System::Void HEININIGCKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDONPGKDODO_HEININIGCKC_OFFSET))(this);
	}

	::System::Void OKCNLFFGBLO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDONPGKDODO_OKCNLFFGBLO_OFFSET))(this);
	}
};
