#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IMAILGDBGKN_DLFJNICPCOD;

#define IMAILGDBGKN_MCBPBONJMPF_MMCPEHJEDFN_OFFSET UNITYSDK_OFFSET(0x1CB428F0)
#define IMAILGDBGKN_MCBPBONJMPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB428E0)

inline static constexpr unsigned int IMAILGDBGKN_MCBPBONJMPF_TypeDefinitionIndex = 53119;

class IMAILGDBGKN_MCBPBONJMPF : public ::System::Object
{
public:
	::IMAILGDBGKN_DLFJNICPCOD* JOKIHLJDNPP; // 0x10
	::System::UInt32 NLAMNDJJDCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAILGDBGKN_MCBPBONJMPF__CTOR_OFFSET))(this);
	}

	::System::Boolean MMCPEHJEDFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAILGDBGKN_MCBPBONJMPF_MMCPEHJEDFN_OFFSET))(this);
	}
};
