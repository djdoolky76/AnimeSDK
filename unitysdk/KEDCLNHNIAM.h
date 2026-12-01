#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define KEDCLNHNIAM__CTOR_OFFSET UNITYSDK_OFFSET(0x17E608C0)

inline static constexpr unsigned int KEDCLNHNIAM_TypeDefinitionIndex = 46227;

class KEDCLNHNIAM : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDCLNHNIAM__CTOR_OFFSET))(this);
	}
};
