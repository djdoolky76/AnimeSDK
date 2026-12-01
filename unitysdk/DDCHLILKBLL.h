#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define DDCHLILKBLL__CTOR_OFFSET UNITYSDK_OFFSET(0x192F2DC0)

inline static constexpr unsigned int DDCHLILKBLL_TypeDefinitionIndex = 94800;

class DDCHLILKBLL : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDCHLILKBLL__CTOR_OFFSET))(this);
	}
};
