#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EJAEHANNAKD.h"

#define EJAEHANNAKD_CEHKMOLCKJH_KOBAHGHHKIH_OFFSET UNITYSDK_OFFSET(0x17CEF140)
#define EJAEHANNAKD_CEHKMOLCKJH__CTOR_OFFSET UNITYSDK_OFFSET(0x17CEF130)

inline static constexpr unsigned int EJAEHANNAKD_CEHKMOLCKJH_TypeDefinitionIndex = 40712;

class EJAEHANNAKD_CEHKMOLCKJH : public ::System::Object
{
public:
	::System::Single LIGHKMAIDDE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAEHANNAKD_CEHKMOLCKJH__CTOR_OFFSET))(this);
	}

	::System::Void KOBAHGHHKIH(::EJAEHANNAKD& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::EJAEHANNAKD&))((::PBYTE)hIl2Cpp + EJAEHANNAKD_CEHKMOLCKJH_KOBAHGHHKIH_OFFSET))(this, PHHDCIKMJBO);
	}
};
