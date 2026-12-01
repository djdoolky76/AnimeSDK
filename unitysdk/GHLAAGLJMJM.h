#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define GHLAAGLJMJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C63BF40)

inline static constexpr unsigned int GHLAAGLJMJM_TypeDefinitionIndex = 71629;

class GHLAAGLJMJM : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHLAAGLJMJM__CTOR_OFFSET))(this);
	}
};
