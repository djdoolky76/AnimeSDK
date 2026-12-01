#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DBMOPJOJNKE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x19A063F0)
#define DBMOPJOJNKE__CTOR_OFFSET UNITYSDK_OFFSET(0x19A06390)

inline static constexpr unsigned int DBMOPJOJNKE_TypeDefinitionIndex = 94603;

class DBMOPJOJNKE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMOPJOJNKE__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMOPJOJNKE_DISPOSE_OFFSET))(this);
	}
};
