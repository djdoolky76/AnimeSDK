#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OPIOJBBCAFA_LFKCGECNKLA_HJEGIFMGLNA_OFFSET UNITYSDK_OFFSET(0x148D81B0)
#define OPIOJBBCAFA_LFKCGECNKLA__CTOR_OFFSET UNITYSDK_OFFSET(0x148D5BF0)

inline static constexpr unsigned int OPIOJBBCAFA_LFKCGECNKLA_TypeDefinitionIndex = 85933;

class OPIOJBBCAFA_LFKCGECNKLA : public ::System::Object
{
public:
	::System::Int32 JIHDGCFLHGI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIOJBBCAFA_LFKCGECNKLA__CTOR_OFFSET))(this);
	}

	::System::Boolean HJEGIFMGLNA(::System::UInt32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OPIOJBBCAFA_LFKCGECNKLA_HJEGIFMGLNA_OFFSET))(this, CLNKAKKJGIA);
	}
};
