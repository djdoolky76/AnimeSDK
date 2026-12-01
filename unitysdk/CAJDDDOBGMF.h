#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGHBIGMPIOC.h"
#include "unitysdk/System/Object.h"

#define CAJDDDOBGMF_GDLBNMBGCIN_OFFSET UNITYSDK_OFFSET(0x20AD5100)
#define CAJDDDOBGMF_HFLMDGBFOIC_OFFSET UNITYSDK_OFFSET(0x20AD50C0)
#define CAJDDDOBGMF__CTOR_OFFSET UNITYSDK_OFFSET(0x20AD50B0)

inline static constexpr unsigned int CAJDDDOBGMF_TypeDefinitionIndex = 29818;

class CAJDDDOBGMF : public ::System::Object
{
public:
	::System::Boolean CDAPEICAMIA; // 0x10

	::System::Void _ctor(::System::Boolean CDAPEICAMIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CAJDDDOBGMF__CTOR_OFFSET))(this, CDAPEICAMIA);
	}

	::PGHBIGMPIOC HFLMDGBFOIC()
	{
		return ((::PGHBIGMPIOC(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJDDDOBGMF_HFLMDGBFOIC_OFFSET))(this);
	}

	::System::Boolean GDLBNMBGCIN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJDDDOBGMF_GDLBNMBGCIN_OFFSET))(this);
	}
};
