#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define BB0540BCB8B80AE3__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8A59490)
#define BB0540BCB8B80AE3__CTOR_OFFSET UNITYSDK_OFFSET(0x8A59480)

inline static constexpr unsigned int BB0540BCB8B80AE3_TypeDefinitionIndex = 20282;

class BB0540BCB8B80AE3 : public ::System::Attribute
{
public:
	::System::Void _ctor(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BB0540BCB8B80AE3__CTOR_OFFSET))(this, F3750C4E81B54C2E);
	}

	::System::Void _ctor_1(::System::String* F3750C4E81B54C2E, ::System::Int32 B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + BB0540BCB8B80AE3__CTOR_1_OFFSET))(this, F3750C4E81B54C2E, B19C2ED150CD1A7C);
	}
};
