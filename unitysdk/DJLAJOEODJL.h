#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define DJLAJOEODJL__CTOR_OFFSET UNITYSDK_OFFSET(0x14425BE0)

inline static constexpr unsigned int DJLAJOEODJL_TypeDefinitionIndex = 62600;

class DJLAJOEODJL : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLAJOEODJL__CTOR_OFFSET))(this);
	}
};
