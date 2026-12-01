#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MHDMFMJBBGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1425EC90)

inline static constexpr unsigned int MHDMFMJBBGE_TypeDefinitionIndex = 73836;

class MHDMFMJBBGE : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHDMFMJBBGE__CTOR_OFFSET))(this);
	}
};
