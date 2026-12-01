#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define OIHOLAIOGMD__CTOR_OFFSET UNITYSDK_OFFSET(0x15900460)

inline static constexpr unsigned int OIHOLAIOGMD_TypeDefinitionIndex = 40205;

class OIHOLAIOGMD : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHOLAIOGMD__CTOR_OFFSET))(this);
	}
};
