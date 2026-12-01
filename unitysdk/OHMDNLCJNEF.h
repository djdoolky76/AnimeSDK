#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OHMDNLCJNEF__CTOR_OFFSET UNITYSDK_OFFSET(0x15039210)

inline static constexpr unsigned int OHMDNLCJNEF_TypeDefinitionIndex = 58987;

class OHMDNLCJNEF : public ::System::Object
{
public:
	::System::Boolean EAKGLDMNOJA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHMDNLCJNEF__CTOR_OFFSET))(this);
	}
};
