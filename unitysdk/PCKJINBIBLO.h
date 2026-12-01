#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPJFLEGMLEG.h"

#define PCKJINBIBLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1538A4B0)

inline static constexpr unsigned int PCKJINBIBLO_TypeDefinitionIndex = 77215;

class PCKJINBIBLO : public ::DPJFLEGMLEG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKJINBIBLO__CTOR_OFFSET))(this);
	}
};
