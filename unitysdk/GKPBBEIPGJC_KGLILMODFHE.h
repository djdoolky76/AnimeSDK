#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KOOOIIGCKNH;

#define GKPBBEIPGJC_KGLILMODFHE_DHIMLAEBLPE_OFFSET UNITYSDK_OFFSET(0x12DB2FE0)
#define GKPBBEIPGJC_KGLILMODFHE__CTOR_OFFSET UNITYSDK_OFFSET(0x12DB2FD0)

inline static constexpr unsigned int GKPBBEIPGJC_KGLILMODFHE_TypeDefinitionIndex = 58232;

class GKPBBEIPGJC_KGLILMODFHE : public ::System::Object
{
public:
	::System::UInt32 JHAGDJGOMHF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_KGLILMODFHE__CTOR_OFFSET))(this);
	}

	::System::Boolean DHIMLAEBLPE(::KOOOIIGCKNH* IKKBEPKLJDD)
	{
		return ((::System::Boolean(*)(::PVOID, ::KOOOIIGCKNH*))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_KGLILMODFHE_DHIMLAEBLPE_OFFSET))(this, IKKBEPKLJDD);
	}
};
