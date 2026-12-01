#pragma once
#include "unitysdk/unitysdk.h"

#define DINOOMCDBPN__CTOR_OFFSET UNITYSDK_OFFSET(0x170698E0)

inline static constexpr unsigned int DINOOMCDBPN_TypeDefinitionIndex = 76969;

class DINOOMCDBPN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DINOOMCDBPN__CTOR_OFFSET))(this);
	}
};
