#pragma once
#include "unitysdk/unitysdk.h"

#define BHIJNPOFJPL_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0x15A82050)
#define BHIJNPOFJPL_GET_ISTHREADSAFEINWORKTHREAD_OFFSET UNITYSDK_OFFSET(0x15A821F0)
#define BHIJNPOFJPL_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x15A81F90)
#define BHIJNPOFJPL_OKKHEFHAOML_OFFSET UNITYSDK_OFFSET(0x15A82290)
#define BHIJNPOFJPL__CTOR_OFFSET UNITYSDK_OFFSET(0x15A82200)

inline static constexpr unsigned int BHIJNPOFJPL_TypeDefinitionIndex = 44134;

class BHIJNPOFJPL
{
public:
	::System::Double CANECMLEFMG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHIJNPOFJPL__CTOR_OFFSET))(this);
	}

	::System::Double get_Timestamp()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + BHIJNPOFJPL_GET_TIMESTAMP_OFFSET))(this);
	}

	::System::Single get_DeltaTime()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BHIJNPOFJPL_GET_DELTATIME_OFFSET))(this);
	}

	::System::Boolean get_IsThreadSafeInWorkThread()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BHIJNPOFJPL_GET_ISTHREADSAFEINWORKTHREAD_OFFSET))(this);
	}

	::System::Void OKKHEFHAOML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHIJNPOFJPL_OKKHEFHAOML_OFFSET))(this);
	}
};
