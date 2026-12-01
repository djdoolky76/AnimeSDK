#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKAOPMKKKDF.h"
#include "unitysdk/System/Object.h"

class GBMDGBOCCGA;
class PFHAKLNCKDF_KOKGAFMHMOL;

#define PFHAKLNCKDF_GEGFJGEMEDO_CMONMCLJALP_OFFSET UNITYSDK_OFFSET(0x1B8C06B0)
#define PFHAKLNCKDF_GEGFJGEMEDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8BF520)

inline static constexpr unsigned int PFHAKLNCKDF_GEGFJGEMEDO_TypeDefinitionIndex = 51599;

class PFHAKLNCKDF_GEGFJGEMEDO : public ::System::Object
{
public:
	::PFHAKLNCKDF_KOKGAFMHMOL* JOKIHLJDNPP; // 0x10
	::FKAOPMKKKDF NLNADJGLIAF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHAKLNCKDF_GEGFJGEMEDO__CTOR_OFFSET))(this);
	}

	::System::Boolean CMONMCLJALP(::GBMDGBOCCGA* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBMDGBOCCGA*))((::PBYTE)hIl2Cpp + PFHAKLNCKDF_GEGFJGEMEDO_CMONMCLJALP_OFFSET))(this, PHHDCIKMJBO);
	}
};
