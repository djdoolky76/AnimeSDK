#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define PFKDHKAPJEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1959B890)

inline static constexpr unsigned int PFKDHKAPJEB_TypeDefinitionIndex = 40105;

class PFKDHKAPJEB : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFKDHKAPJEB__CTOR_OFFSET))(this);
	}
};
