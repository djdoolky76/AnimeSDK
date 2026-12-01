#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGGJJJHILCA;
class GMAODPAOCPE;

#define POLNPGDIIPN_HKCIMMKCGDC_GDLNNBLEGFP_OFFSET UNITYSDK_OFFSET(0x187A0160)
#define POLNPGDIIPN_HKCIMMKCGDC__CTOR_OFFSET UNITYSDK_OFFSET(0x187A0150)

inline static constexpr unsigned int POLNPGDIIPN_HKCIMMKCGDC_TypeDefinitionIndex = 86609;

class POLNPGDIIPN_HKCIMMKCGDC : public ::System::Object
{
public:
	::AGGJJJHILCA* NLIGAOIEMNM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_HKCIMMKCGDC__CTOR_OFFSET))(this);
	}

	::System::Boolean GDLNNBLEGFP(::GMAODPAOCPE* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::GMAODPAOCPE*))((::PBYTE)hIl2Cpp + POLNPGDIIPN_HKCIMMKCGDC_GDLNNBLEGFP_OFFSET))(this, CLNKAKKJGIA);
	}
};
