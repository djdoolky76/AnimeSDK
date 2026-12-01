#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"
#include "unitysdk/System/Object.h"

#define JDNJMLAHMIH_FNFCAOJJMJM_OFFSET UNITYSDK_OFFSET(0x1A081710)

inline static constexpr unsigned int JDNJMLAHMIH_TypeDefinitionIndex = 49150;

class JDNJMLAHMIH : public ::System::Object
{
public:
	static ::MoleMole::ELocalPlayType FNFCAOJJMJM()
	{
		return ((::MoleMole::ELocalPlayType(*)())((::PBYTE)hIl2Cpp + JDNJMLAHMIH_FNFCAOJJMJM_OFFSET))();
	}
};
