#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IKDLCMDHOPM__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE4650)

inline static constexpr unsigned int IKDLCMDHOPM_TypeDefinitionIndex = 60721;

class IKDLCMDHOPM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDLCMDHOPM__CTOR_OFFSET))(this);
	}
};
