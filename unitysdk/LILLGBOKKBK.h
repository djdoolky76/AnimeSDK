#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

#define LILLGBOKKBK_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1D568710)
#define LILLGBOKKBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D568750)

inline static constexpr unsigned int LILLGBOKKBK_TypeDefinitionIndex = 85277;

class LILLGBOKKBK : public ::NDJMLGEEHAC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LILLGBOKKBK__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LILLGBOKKBK_ONCREATEPROPERTY_OFFSET))(this);
	}
};
