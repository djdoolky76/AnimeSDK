#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDPBCPJCEFA.h"
#include "unitysdk/System/Object.h"

class LBCEMBMECON;

#define FHGJPIHDBEP_KNLPPKAEAOC_OFFSET UNITYSDK_OFFSET(0x184DC700)
#define FHGJPIHDBEP__CTOR_OFFSET UNITYSDK_OFFSET(0x184DC6F0)

inline static constexpr unsigned int FHGJPIHDBEP_TypeDefinitionIndex = 95961;

class FHGJPIHDBEP : public ::System::Object
{
public:
	::LBCEMBMECON* FAKOBNJCFFK; // 0x10
	::System::UInt32 AFIGEKDGGDN; // 0x18
	::GDPBCPJCEFA DLMLJFNOBLB; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHGJPIHDBEP__CTOR_OFFSET))(this);
	}

	::System::Boolean KNLPPKAEAOC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHGJPIHDBEP_KNLPPKAEAOC_OFFSET))(this);
	}
};
