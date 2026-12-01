#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CINKPIDNCEP_FKGDLELFLBO_OFFSET UNITYSDK_OFFSET(0x803EB0)
#define CINKPIDNCEP_KABJJKHJFFN_OFFSET UNITYSDK_OFFSET(0x77D090)
#define CINKPIDNCEP__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int CINKPIDNCEP_TypeDefinitionIndex = 82787;

struct alignas(4) CINKPIDNCEP
{
	::System::Int32 JOJNAPGEMEK; // 0x10

	::System::Void _ctor(::System::Int32 JAOJEDCCMND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CINKPIDNCEP__CTOR_OFFSET))(this, JAOJEDCCMND);
	}

	::System::Boolean KABJJKHJFFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINKPIDNCEP_KABJJKHJFFN_OFFSET))(this);
	}

	::System::Boolean FKGDLELFLBO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINKPIDNCEP_FKGDLELFLBO_OFFSET))(this);
	}
};
