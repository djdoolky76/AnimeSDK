#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define AE3821240ED16C0A_A2C6BD2F1C2A8AAA_OFFSET UNITYSDK_OFFSET(0xBF8DD60)
#define AE3821240ED16C0A__CTOR_OFFSET UNITYSDK_OFFSET(0xBF8DD50)

inline static constexpr unsigned int AE3821240ED16C0A_TypeDefinitionIndex = 11258;

class AE3821240ED16C0A : public ::System::Attribute
{
public:
	::System::Int32 AA4FF487E32AD86E; // 0x10

	::System::Void _ctor(::System::Int32 F2B2B9940910252A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AE3821240ED16C0A__CTOR_OFFSET))(this, F2B2B9940910252A);
	}

	::System::Int32 A2C6BD2F1C2A8AAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AE3821240ED16C0A_A2C6BD2F1C2A8AAA_OFFSET))(this);
	}
};
