#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NEKFOIHINDP;

#define HPGLCACILBL_CIJFHLJAFCI_OFFSET UNITYSDK_OFFSET(0x15CB4CE0)
#define HPGLCACILBL__CTOR_OFFSET UNITYSDK_OFFSET(0x15CB4CD0)

inline static constexpr unsigned int HPGLCACILBL_TypeDefinitionIndex = 45873;

class HPGLCACILBL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGLCACILBL__CTOR_OFFSET))(this);
	}

	static ::System::Boolean CIJFHLJAFCI(::NEKFOIHINDP* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::NEKFOIHINDP*))((::PBYTE)hIl2Cpp + HPGLCACILBL_CIJFHLJAFCI_OFFSET))(NLIGAOIEMNM);
	}
};
