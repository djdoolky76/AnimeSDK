#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPMHPKDOLGA.h"

class JDKJOJGLAPE;

#define BAHFHBFCICP_EKEADPBHKLD_OFFSET UNITYSDK_OFFSET(0x179E4BC0)
#define BAHFHBFCICP_KNJGIAPNDNI_OFFSET UNITYSDK_OFFSET(0x179E4B30)
#define BAHFHBFCICP__CTOR_OFFSET UNITYSDK_OFFSET(0x179E4B00)

inline static constexpr unsigned int BAHFHBFCICP_TypeDefinitionIndex = 92134;

class BAHFHBFCICP : public ::OPMHPKDOLGA
{
public:
	::System::Void _ctor(::JDKJOJGLAPE* FHEDLLNKDHC)
	{
		return ((::System::Void(*)(::PVOID, ::JDKJOJGLAPE*))((::PBYTE)hIl2Cpp + BAHFHBFCICP__CTOR_OFFSET))(this, FHEDLLNKDHC);
	}

	::System::Void KNJGIAPNDNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAHFHBFCICP_KNJGIAPNDNI_OFFSET))(this);
	}

	::System::Void EKEADPBHKLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAHFHBFCICP_EKEADPBHKLD_OFFSET))(this);
	}
};
