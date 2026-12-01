#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/System/Object.h"

#define BPBDCIJFNPN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1F49A760)
#define BPBDCIJFNPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F49A750)

inline static constexpr unsigned int BPBDCIJFNPN_TypeDefinitionIndex = 97780;

class BPBDCIJFNPN : public ::System::Object
{
public:
	::System::UInt32 AJPBKOLKLNG; // 0x10
	::NNOEKNOENGH KJNFDBCDHEN; // 0x14
	::System::Single ENJDBBGJLAH; // 0x1C
	::System::Single OHOPAEKPDMO; // 0x20
	::NNOEKNOENGH JDAIGGNEODK; // 0x24
	::System::Single OFPGBKNHEHP; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPBDCIJFNPN__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPBDCIJFNPN_OCBKAGJIFII_OFFSET))(this);
	}
};
