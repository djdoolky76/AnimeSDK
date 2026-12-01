#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJCPMJKKJEC;
class OMOKMCAMGFE;

#define FIPFHNMEPEB_ANKBKLBFPBC_PNGNPFNJIMC_OFFSET UNITYSDK_OFFSET(0x1BFC84C0)
#define FIPFHNMEPEB_ANKBKLBFPBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFC84B0)

inline static constexpr unsigned int FIPFHNMEPEB_ANKBKLBFPBC_TypeDefinitionIndex = 39701;

class FIPFHNMEPEB_ANKBKLBFPBC : public ::System::Object
{
public:
	::OMOKMCAMGFE* FILCOPGAEAN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIPFHNMEPEB_ANKBKLBFPBC__CTOR_OFFSET))(this);
	}

	::System::Boolean PNGNPFNJIMC(::GJCPMJKKJEC* HIMMKKMFJGD)
	{
		return ((::System::Boolean(*)(::PVOID, ::GJCPMJKKJEC*))((::PBYTE)hIl2Cpp + FIPFHNMEPEB_ANKBKLBFPBC_PNGNPFNJIMC_OFFSET))(this, HIMMKKMFJGD);
	}
};
