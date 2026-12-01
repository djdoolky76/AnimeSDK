#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define ADBAKNPMKKE__CTOR_OFFSET UNITYSDK_OFFSET(0x19927890)

inline static constexpr unsigned int ADBAKNPMKKE_TypeDefinitionIndex = 71206;

class ADBAKNPMKKE : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBAKNPMKKE__CTOR_OFFSET))(this);
	}
};
