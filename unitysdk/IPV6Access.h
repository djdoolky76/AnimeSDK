#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Net { class IPAddress; }

#define IPV6ACCESS_CONVERTIPV4TOIPV6_OFFSET UNITYSDK_OFFSET(0x844E090)
#define IPV6ACCESS__CTOR_OFFSET UNITYSDK_OFFSET(0x844E0B0)

inline static constexpr unsigned int IPV6Access_TypeDefinitionIndex = 46429;

class IPV6Access : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPV6ACCESS__CTOR_OFFSET))(this);
	}

	static ::System::Net::IPAddress* ConvertIPv4ToIPv6(::System::Net::IPAddress* FB397C2884867571)
	{
		return ((::System::Net::IPAddress*(*)(::System::Net::IPAddress*))((::PBYTE)hIl2Cpp + IPV6ACCESS_CONVERTIPV4TOIPV6_OFFSET))(FB397C2884867571);
	}
};
