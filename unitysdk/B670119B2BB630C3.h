#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define B670119B2BB630C3__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D177C0)
#define B670119B2BB630C3__CTOR_OFFSET UNITYSDK_OFFSET(0x13D177B0)

inline static constexpr unsigned int B670119B2BB630C3_TypeDefinitionIndex = 59953;

class B670119B2BB630C3 : public ::System::Attribute
{
public:
	::System::Single FB82FFC9E9083FF9; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B670119B2BB630C3__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Single B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B670119B2BB630C3__CTOR_1_OFFSET))(this, B19C2ED150CD1A7C);
	}
};
