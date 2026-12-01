#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define HILJLJFAGMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1304C200)

inline static constexpr unsigned int HILJLJFAGMN_TypeDefinitionIndex = 49746;

class HILJLJFAGMN : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HILJLJFAGMN__CTOR_OFFSET))(this);
	}
};
