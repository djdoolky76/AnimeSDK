#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LockInfoBase.h"

#define LOCKGLOBALINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xCD0D930)

inline static constexpr unsigned int LockGlobalInfoBase_TypeDefinitionIndex = 16077;

class LockGlobalInfoBase : public ::LockInfoBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKGLOBALINFOBASE__CTOR_OFFSET))(this);
	}
};
