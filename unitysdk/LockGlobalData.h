#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LockDataBase.h"

#define LOCKGLOBALDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB3F4BD0)

inline static constexpr unsigned int LockGlobalData_TypeDefinitionIndex = 7460;

class LockGlobalData : public ::LockDataBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKGLOBALDATA__CTOR_OFFSET))(this);
	}
};
