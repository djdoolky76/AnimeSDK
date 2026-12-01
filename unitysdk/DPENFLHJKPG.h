#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPMHPKDOLGA.h"

class JDKJOJGLAPE;

#define DPENFLHJKPG_EKEADPBHKLD_OFFSET UNITYSDK_OFFSET(0x12EF89F0)
#define DPENFLHJKPG_KNJGIAPNDNI_OFFSET UNITYSDK_OFFSET(0x12EF8960)
#define DPENFLHJKPG__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF8930)

inline static constexpr unsigned int DPENFLHJKPG_TypeDefinitionIndex = 91532;

class DPENFLHJKPG : public ::OPMHPKDOLGA
{
public:
	::System::Void _ctor(::JDKJOJGLAPE* FHEDLLNKDHC)
	{
		return ((::System::Void(*)(::PVOID, ::JDKJOJGLAPE*))((::PBYTE)hIl2Cpp + DPENFLHJKPG__CTOR_OFFSET))(this, FHEDLLNKDHC);
	}

	::System::Void KNJGIAPNDNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPENFLHJKPG_KNJGIAPNDNI_OFFSET))(this);
	}

	::System::Void EKEADPBHKLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPENFLHJKPG_EKEADPBHKLD_OFFSET))(this);
	}
};
