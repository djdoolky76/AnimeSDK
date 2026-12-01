#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKEOKPHOMEP.h"
#include "unitysdk/System/Object.h"

class GBBPMAEPDNE;

#define FIOFFLJAENI_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x12D5CE80)
#define FIOFFLJAENI_FEMOGGDEELE_OFFSET UNITYSDK_OFFSET(0x12D5CDF0)
#define FIOFFLJAENI_INKHNCPPNFD_OFFSET UNITYSDK_OFFSET(0x12D5CE40)
#define FIOFFLJAENI_PACCPKJNPHP_OFFSET UNITYSDK_OFFSET(0x12D5CE00)
#define FIOFFLJAENI__CTOR_OFFSET UNITYSDK_OFFSET(0x12D5CEC0)

inline static constexpr unsigned int FIOFFLJAENI_TypeDefinitionIndex = 64903;

class FIOFFLJAENI : public ::System::Object
{
public:
	::GBBPMAEPDNE* PGFKPNJCPLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOFFLJAENI__CTOR_OFFSET))(this);
	}

	::GKEOKPHOMEP FEMOGGDEELE()
	{
		return ((::GKEOKPHOMEP(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOFFLJAENI_FEMOGGDEELE_OFFSET))(this);
	}

	::System::Void PACCPKJNPHP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOFFLJAENI_PACCPKJNPHP_OFFSET))(this);
	}

	::System::Void INKHNCPPNFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOFFLJAENI_INKHNCPPNFD_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOFFLJAENI_EBKNDCDKOGD_OFFSET))(this);
	}
};
