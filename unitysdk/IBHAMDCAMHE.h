#pragma once
#include "unitysdk/unitysdk.h"

#define IBHAMDCAMHE__CTOR_OFFSET UNITYSDK_OFFSET(0x18B2CC00)

inline static constexpr unsigned int IBHAMDCAMHE_TypeDefinitionIndex = 71248;

class IBHAMDCAMHE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHAMDCAMHE__CTOR_OFFSET))(this);
	}
};
