#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define FOELEAFILAG__CTOR_OFFSET UNITYSDK_OFFSET(0x151B7F80)

inline static constexpr unsigned int FOELEAFILAG_TypeDefinitionIndex = 55331;

class FOELEAFILAG : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOELEAFILAG__CTOR_OFFSET))(this);
	}
};
