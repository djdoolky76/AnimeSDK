#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FHINGBBAOKM;

#define CPAFBLBFPKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x103F4130)

inline static constexpr unsigned int CPAFBLBFPKJ_TypeDefinitionIndex = 90043;

class CPAFBLBFPKJ : public ::System::Object
{
public:
	::FHINGBBAOKM* AJLEDKNEAFO; // 0x10
	::FHINGBBAOKM* CANDBEOIOBA; // 0x18
	::System::Boolean EKKDBJGBKKO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPAFBLBFPKJ__CTOR_OFFSET))(this);
	}
};
