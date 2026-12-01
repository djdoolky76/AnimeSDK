#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define KMIGEDDBPEI__CTOR_OFFSET UNITYSDK_OFFSET(0x167ECCA0)

inline static constexpr unsigned int KMIGEDDBPEI_TypeDefinitionIndex = 70429;

class KMIGEDDBPEI : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMIGEDDBPEI__CTOR_OFFSET))(this);
	}
};
