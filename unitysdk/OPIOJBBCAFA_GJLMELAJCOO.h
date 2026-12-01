#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OPIOJBBCAFA_GJLMELAJCOO_CPHBDMMNKOH_OFFSET UNITYSDK_OFFSET(0x1C5D6320)
#define OPIOJBBCAFA_GJLMELAJCOO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5D6310)

inline static constexpr unsigned int OPIOJBBCAFA_GJLMELAJCOO_TypeDefinitionIndex = 85930;

class OPIOJBBCAFA_GJLMELAJCOO : public ::System::Object
{
public:
	::System::UInt32 NMLMDMIICPG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIOJBBCAFA_GJLMELAJCOO__CTOR_OFFSET))(this);
	}

	::System::Boolean CPHBDMMNKOH(::System::UInt32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OPIOJBBCAFA_GJLMELAJCOO_CPHBDMMNKOH_OFFSET))(this, CLNKAKKJGIA);
	}
};
