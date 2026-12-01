#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MKMICBOJMMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1633FC40)

inline static constexpr unsigned int MKMICBOJMMN_TypeDefinitionIndex = 51623;

class MKMICBOJMMN : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMICBOJMMN__CTOR_OFFSET))(this);
	}
};
