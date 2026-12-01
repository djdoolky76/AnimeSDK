#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FIGCFKJLDCI_LHNNEAENLLG_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x17B9DD60)
#define FIGCFKJLDCI_LHNNEAENLLG__CTOR_OFFSET UNITYSDK_OFFSET(0x17B9DD50)

inline static constexpr unsigned int FIGCFKJLDCI_LHNNEAENLLG_TypeDefinitionIndex = 43983;

class FIGCFKJLDCI_LHNNEAENLLG : public ::System::Object
{
public:
	::System::Boolean EJPAAMOKGOO; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single AKCCIDNABEL; // 0x14
	::System::Single JIFKLPMPILA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGCFKJLDCI_LHNNEAENLLG__CTOR_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGCFKJLDCI_LHNNEAENLLG_CIMGJNBCKKP_OFFSET))(this);
	}
};
