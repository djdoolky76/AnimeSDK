#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MMAFJGPJPDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15680540)

inline static constexpr unsigned int MMAFJGPJPDJ_TypeDefinitionIndex = 43557;

class MMAFJGPJPDJ : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAFJGPJPDJ__CTOR_OFFSET))(this);
	}
};
