#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDJBOJLFNJA_DALEOIJEPBD;

#define BDJBOJLFNJA_DAOJLEDNMAA_LDIJANIBGMO_OFFSET UNITYSDK_OFFSET(0x13AA9820)
#define BDJBOJLFNJA_DAOJLEDNMAA__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA9810)

inline static constexpr unsigned int BDJBOJLFNJA_DAOJLEDNMAA_TypeDefinitionIndex = 88907;

class BDJBOJLFNJA_DAOJLEDNMAA : public ::System::Object
{
public:
	::System::Int32 EDLHIBBHHIK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJBOJLFNJA_DAOJLEDNMAA__CTOR_OFFSET))(this);
	}

	::System::Boolean LDIJANIBGMO(::BDJBOJLFNJA_DALEOIJEPBD* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::BDJBOJLFNJA_DALEOIJEPBD*))((::PBYTE)hIl2Cpp + BDJBOJLFNJA_DAOJLEDNMAA_LDIJANIBGMO_OFFSET))(this, NLIGAOIEMNM);
	}
};
