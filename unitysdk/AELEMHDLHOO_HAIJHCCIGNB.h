#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AELEMHDLHOO;

#define AELEMHDLHOO_HAIJHCCIGNB_PNDLPGELBHO_OFFSET UNITYSDK_OFFSET(0x18D7FA00)
#define AELEMHDLHOO_HAIJHCCIGNB__CTOR_OFFSET UNITYSDK_OFFSET(0x18D7F9F0)

inline static constexpr unsigned int AELEMHDLHOO_HAIJHCCIGNB_TypeDefinitionIndex = 54039;

class AELEMHDLHOO_HAIJHCCIGNB : public ::System::Object
{
public:
	::AELEMHDLHOO* FNBOEMNMCMG; // 0x10
	::System::Boolean IOOFEPDICCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEMHDLHOO_HAIJHCCIGNB__CTOR_OFFSET))(this);
	}

	::System::Void PNDLPGELBHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEMHDLHOO_HAIJHCCIGNB_PNDLPGELBHO_OFFSET))(this);
	}
};
