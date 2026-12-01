#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OGKLIMHDCMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D54EC00)

inline static constexpr unsigned int OGKLIMHDCMB_TypeDefinitionIndex = 15965;

class OGKLIMHDCMB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGKLIMHDCMB__CTOR_OFFSET))(this);
	}
};
