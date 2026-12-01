#pragma once
#include "unitysdk/unitysdk.h"

#define ILNGLOLMNNP_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0x16397A80)
#define ILNGLOLMNNP_GET_ISTHREADSAFEINWORKTHREAD_OFFSET UNITYSDK_OFFSET(0x16397C20)
#define ILNGLOLMNNP_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x163979C0)
#define ILNGLOLMNNP_OKKHEFHAOML_OFFSET UNITYSDK_OFFSET(0x16397CC0)
#define ILNGLOLMNNP__CTOR_OFFSET UNITYSDK_OFFSET(0x16397C30)

inline static constexpr unsigned int ILNGLOLMNNP_TypeDefinitionIndex = 55282;

class ILNGLOLMNNP
{
public:
	::System::Double CANECMLEFMG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILNGLOLMNNP__CTOR_OFFSET))(this);
	}

	::System::Double get_Timestamp()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + ILNGLOLMNNP_GET_TIMESTAMP_OFFSET))(this);
	}

	::System::Single get_DeltaTime()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ILNGLOLMNNP_GET_DELTATIME_OFFSET))(this);
	}

	::System::Boolean get_IsThreadSafeInWorkThread()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILNGLOLMNNP_GET_ISTHREADSAFEINWORKTHREAD_OFFSET))(this);
	}

	::System::Void OKKHEFHAOML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILNGLOLMNNP_OKKHEFHAOML_OFFSET))(this);
	}
};
