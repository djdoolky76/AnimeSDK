#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DMMGMDENBDF;

#define DMMGMDENBDF_AECGCMEADKO__CTOR_OFFSET UNITYSDK_OFFSET(0x19F0E0B0)

inline static constexpr unsigned int DMMGMDENBDF_AECGCMEADKO_TypeDefinitionIndex = 57802;

class DMMGMDENBDF_AECGCMEADKO : public ::System::Object
{
public:
	::DMMGMDENBDF* FNBOEMNMCMG; // 0x10
	::System::Boolean AIILPJMIENP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMGMDENBDF_AECGCMEADKO__CTOR_OFFSET))(this);
	}
};
