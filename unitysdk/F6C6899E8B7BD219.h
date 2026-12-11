#pragma once
#include "unitysdk/unitysdk.h"

#define F6C6899E8B7BD219_AC40222D160C9E27_OFFSET UNITYSDK_OFFSET(0x9EA0890)
#define F6C6899E8B7BD219_F08DA4CC2818ED1D_OFFSET UNITYSDK_OFFSET(0x9EA0790)
#define F6C6899E8B7BD219__CTOR_OFFSET UNITYSDK_OFFSET(0x9EA0780)

inline static constexpr unsigned int F6C6899E8B7BD219_TypeDefinitionIndex = 23251;

class F6C6899E8B7BD219
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6C6899E8B7BD219__CTOR_OFFSET))(this);
	}

	::System::Void F08DA4CC2818ED1D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6C6899E8B7BD219_F08DA4CC2818ED1D_OFFSET))(this);
	}

	::System::Boolean AC40222D160C9E27()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F6C6899E8B7BD219_AC40222D160C9E27_OFFSET))(this);
	}
};
