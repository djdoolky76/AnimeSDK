#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPMHPKDOLGA.h"

class JDKJOJGLAPE;

#define HCLOOJNOPNE_EKEADPBHKLD_OFFSET UNITYSDK_OFFSET(0x17E35DF0)
#define HCLOOJNOPNE_KNJGIAPNDNI_OFFSET UNITYSDK_OFFSET(0x17E35D60)
#define HCLOOJNOPNE__CTOR_OFFSET UNITYSDK_OFFSET(0x17E35D30)

inline static constexpr unsigned int HCLOOJNOPNE_TypeDefinitionIndex = 87858;

class HCLOOJNOPNE : public ::OPMHPKDOLGA
{
public:
	::System::Void _ctor(::JDKJOJGLAPE* FHEDLLNKDHC)
	{
		return ((::System::Void(*)(::PVOID, ::JDKJOJGLAPE*))((::PBYTE)hIl2Cpp + HCLOOJNOPNE__CTOR_OFFSET))(this, FHEDLLNKDHC);
	}

	::System::Void KNJGIAPNDNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLOOJNOPNE_KNJGIAPNDNI_OFFSET))(this);
	}

	::System::Void EKEADPBHKLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLOOJNOPNE_EKEADPBHKLD_OFFSET))(this);
	}
};
