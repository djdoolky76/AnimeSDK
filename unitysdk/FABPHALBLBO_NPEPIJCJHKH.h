#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FPGNMBHKNMF;

#define FABPHALBLBO_NPEPIJCJHKH_EIKCNBLKCII_OFFSET UNITYSDK_OFFSET(0x171B49E0)
#define FABPHALBLBO_NPEPIJCJHKH__CTOR_OFFSET UNITYSDK_OFFSET(0x171B49D0)

inline static constexpr unsigned int FABPHALBLBO_NPEPIJCJHKH_TypeDefinitionIndex = 45090;

class FABPHALBLBO_NPEPIJCJHKH : public ::System::Object
{
public:
	::FPGNMBHKNMF* CNKLMHMNDHI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABPHALBLBO_NPEPIJCJHKH__CTOR_OFFSET))(this);
	}

	::System::Boolean EIKCNBLKCII(::FPGNMBHKNMF* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::FPGNMBHKNMF*))((::PBYTE)hIl2Cpp + FABPHALBLBO_NPEPIJCJHKH_EIKCNBLKCII_OFFSET))(this, CLNKAKKJGIA);
	}
};
