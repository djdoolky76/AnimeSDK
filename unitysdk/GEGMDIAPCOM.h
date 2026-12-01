#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ICHDEEKAIPE;

#define GEGMDIAPCOM__CTOR_OFFSET UNITYSDK_OFFSET(0x20FF0DF0)

inline static constexpr unsigned int GEGMDIAPCOM_TypeDefinitionIndex = 29995;

class GEGMDIAPCOM : public ::System::Object
{
public:
	::ICHDEEKAIPE* JMFBNAICDOM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGMDIAPCOM__CTOR_OFFSET))(this);
	}
};
