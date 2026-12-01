#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GHACKKFGELD__CTOR_OFFSET UNITYSDK_OFFSET(0x17C904F0)

inline static constexpr unsigned int GHACKKFGELD_TypeDefinitionIndex = 61234;

class GHACKKFGELD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHACKKFGELD__CTOR_OFFSET))(this);
	}
};
