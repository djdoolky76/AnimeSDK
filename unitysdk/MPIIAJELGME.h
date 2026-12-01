#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MPIIAJELGME__CTOR_OFFSET UNITYSDK_OFFSET(0x142A1AB0)

inline static constexpr unsigned int MPIIAJELGME_TypeDefinitionIndex = 46175;

class MPIIAJELGME : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIIAJELGME__CTOR_OFFSET))(this);
	}
};
