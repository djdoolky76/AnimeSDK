#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MJGCMENACFH__CTOR_OFFSET UNITYSDK_OFFSET(0x15EB9200)

inline static constexpr unsigned int MJGCMENACFH_TypeDefinitionIndex = 77859;

class MJGCMENACFH : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJGCMENACFH__CTOR_OFFSET))(this);
	}
};
