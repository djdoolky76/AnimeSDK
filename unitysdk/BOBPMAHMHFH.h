#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BOBPMAHMHFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1747F010)

inline static constexpr unsigned int BOBPMAHMHFH_TypeDefinitionIndex = 96938;

class BOBPMAHMHFH : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOBPMAHMHFH__CTOR_OFFSET))(this);
	}
};
