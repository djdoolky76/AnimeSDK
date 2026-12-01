#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class ILJLJJHOMIC;

#define KHBENDEGABH_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x17E71BC0)
#define KHBENDEGABH__CTOR_OFFSET UNITYSDK_OFFSET(0x17E71C00)

inline static constexpr unsigned int KHBENDEGABH_TypeDefinitionIndex = 73346;

class KHBENDEGABH : public ::NDJMLGEEHAC
{
public:
	::ILJLJJHOMIC* EMLCNEDCMPI; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBENDEGABH__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBENDEGABH_ONCREATEPROPERTY_OFFSET))(this);
	}
};
