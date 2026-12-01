#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MNOPBBCLLBA__CTOR_OFFSET UNITYSDK_OFFSET(0x15ED0FD0)

inline static constexpr unsigned int MNOPBBCLLBA_TypeDefinitionIndex = 59567;

class MNOPBBCLLBA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNOPBBCLLBA__CTOR_OFFSET))(this);
	}
};
