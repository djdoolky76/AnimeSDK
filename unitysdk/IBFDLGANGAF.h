#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IBFDLGANGAF_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x18DE1F30)
#define IBFDLGANGAF__CTOR_OFFSET UNITYSDK_OFFSET(0x18DE1F20)

inline static constexpr unsigned int IBFDLGANGAF_TypeDefinitionIndex = 58801;

class IBFDLGANGAF : public ::System::Object
{
public:
	::System::Int32 HJAEPEENNHB; // 0x10

	::System::Void _ctor(::System::Int32 ABNKLFDAGHN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBFDLGANGAF__CTOR_OFFSET))(this, ABNKLFDAGHN);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IBFDLGANGAF_LGOECBNLPOP_OFFSET))(this);
	}
};
