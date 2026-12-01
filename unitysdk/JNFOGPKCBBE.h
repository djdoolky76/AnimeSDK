#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCFLBDCMNPG.h"
#include "unitysdk/DFILNEMKEPP.h"

class BHJJFDGDALP;

#define JNFOGPKCBBE_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x15B36B40)
#define JNFOGPKCBBE_NMPPAAGFHDN_OFFSET UNITYSDK_OFFSET(0x15B36B50)
#define JNFOGPKCBBE__CTOR_OFFSET UNITYSDK_OFFSET(0x15B36BE0)

inline static constexpr unsigned int JNFOGPKCBBE_TypeDefinitionIndex = 85532;

class JNFOGPKCBBE : public ::DFILNEMKEPP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFOGPKCBBE__CTOR_OFFSET))(this);
	}

	::CCFLBDCMNPG NENCLCNECHM()
	{
		return ((::CCFLBDCMNPG(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFOGPKCBBE_NENCLCNECHM_OFFSET))(this);
	}

	::System::Boolean NMPPAAGFHDN(::BHJJFDGDALP* LPAIIEGOIJP, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Boolean(*)(::PVOID, ::BHJJFDGDALP*, ::System::Single))((::PBYTE)hIl2Cpp + JNFOGPKCBBE_NMPPAAGFHDN_OFFSET))(this, LPAIIEGOIJP, HILCHFMJCHO);
	}
};
