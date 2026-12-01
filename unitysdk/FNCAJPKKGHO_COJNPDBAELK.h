#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FNCAJPKKGHO_COJNPDBAELK_GPGIBLMMPEH_OFFSET UNITYSDK_OFFSET(0x167550B0)
#define FNCAJPKKGHO_COJNPDBAELK__CTOR_OFFSET UNITYSDK_OFFSET(0x167550A0)

inline static constexpr unsigned int FNCAJPKKGHO_COJNPDBAELK_TypeDefinitionIndex = 58031;

class FNCAJPKKGHO_COJNPDBAELK : public ::System::Object
{
public:
	::System::Action* ODICOAMIMDA; // 0x10
	::System::Boolean HPPDKNGOGNK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_COJNPDBAELK__CTOR_OFFSET))(this);
	}

	::System::Void GPGIBLMMPEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_COJNPDBAELK_GPGIBLMMPEH_OFFSET))(this);
	}
};
