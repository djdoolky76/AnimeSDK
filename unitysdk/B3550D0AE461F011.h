#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AA133D325590E3D4.h"

class E9C24905392310FB;

#define B3550D0AE461F011_FD55F484C4C91817_OFFSET UNITYSDK_OFFSET(0xB88E7A0)
#define B3550D0AE461F011__CTOR_OFFSET UNITYSDK_OFFSET(0xB88E790)

inline static constexpr unsigned int B3550D0AE461F011_TypeDefinitionIndex = 9235;

class B3550D0AE461F011 : public ::AA133D325590E3D4
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3550D0AE461F011__CTOR_OFFSET))(this);
	}

	::E9C24905392310FB* FD55F484C4C91817()
	{
		return ((::E9C24905392310FB*(*)(::PVOID))((::PBYTE)hIl2Cpp + B3550D0AE461F011_FD55F484C4C91817_OFFSET))(this);
	}
};
