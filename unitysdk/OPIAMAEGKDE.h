#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define OPIAMAEGKDE__CTOR_OFFSET UNITYSDK_OFFSET(0x148CCB10)

inline static constexpr unsigned int OPIAMAEGKDE_TypeDefinitionIndex = 57133;

class OPIAMAEGKDE : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIAMAEGKDE__CTOR_OFFSET))(this);
	}
};
