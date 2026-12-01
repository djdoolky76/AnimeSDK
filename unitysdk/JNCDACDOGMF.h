#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JNCDACDOGMF__CTOR_OFFSET UNITYSDK_OFFSET(0x19EE9EA0)

inline static constexpr unsigned int JNCDACDOGMF_TypeDefinitionIndex = 88628;

class JNCDACDOGMF : public ::System::Object
{
public:
	::System::UInt32 EFLIKAOEIFN; // 0x10
	::System::UInt32 FFJIGPFKGGI; // 0x14
	::System::Boolean IAOGNDLGKEJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCDACDOGMF__CTOR_OFFSET))(this);
	}
};
