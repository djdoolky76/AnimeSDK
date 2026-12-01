#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PPIELFNCOMP_CBCAEFIDCPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1E199EE0)

inline static constexpr unsigned int PPIELFNCOMP_CBCAEFIDCPI_TypeDefinitionIndex = 45877;

class PPIELFNCOMP_CBCAEFIDCPI : public ::System::Object
{
public:
	::System::Boolean EPKPBMMIMCM; // 0x10
	::System::Boolean DEBCDNPNMCM; // 0x11

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIELFNCOMP_CBCAEFIDCPI__CTOR_OFFSET))(this);
	}
};
