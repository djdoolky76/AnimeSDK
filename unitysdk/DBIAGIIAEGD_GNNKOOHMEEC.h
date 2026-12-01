#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DBIAGIIAEGD_GNNKOOHMEEC_GPEHGOEEEOB_OFFSET UNITYSDK_OFFSET(0x192EE160)
#define DBIAGIIAEGD_GNNKOOHMEEC__CTOR_OFFSET UNITYSDK_OFFSET(0x192EE150)

inline static constexpr unsigned int DBIAGIIAEGD_GNNKOOHMEEC_TypeDefinitionIndex = 43942;

class DBIAGIIAEGD_GNNKOOHMEEC : public ::System::Object
{
public:
	::System::UInt32 NLIGAOIEMNM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_GNNKOOHMEEC__CTOR_OFFSET))(this);
	}

	::System::Void GPEHGOEEEOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_GNNKOOHMEEC_GPEHGOEEEOB_OFFSET))(this);
	}
};
