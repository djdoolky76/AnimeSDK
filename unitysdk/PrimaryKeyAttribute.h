#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DataKeyOrderAttribute.h"

#define PRIMARYKEYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x6D74E60)

inline static constexpr unsigned int PrimaryKeyAttribute_TypeDefinitionIndex = 26791;

class PrimaryKeyAttribute : public ::DataKeyOrderAttribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PRIMARYKEYATTRIBUTE__CTOR_OFFSET))(this);
	}
};
