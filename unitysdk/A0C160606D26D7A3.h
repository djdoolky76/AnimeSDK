#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define A0C160606D26D7A3_A6E00B996D4C5029_OFFSET UNITYSDK_OFFSET(0x6E62340)
#define A0C160606D26D7A3_B4C4596692B61381_OFFSET UNITYSDK_OFFSET(0x6E62330)
#define A0C160606D26D7A3__CTOR_OFFSET UNITYSDK_OFFSET(0x6E62320)

inline static constexpr unsigned int A0C160606D26D7A3_TypeDefinitionIndex = 34871;

class A0C160606D26D7A3 : public ::System::Attribute
{
public:
	::System::String* B120737310C031AB; // 0x10
	::System::Int32 B56218E848B4A015; // 0x18

	::System::Void _ctor(::System::String* EC54D43CD5A46809, ::System::Int32 E97B223B6B473C1B)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + A0C160606D26D7A3__CTOR_OFFSET))(this, EC54D43CD5A46809, E97B223B6B473C1B);
	}

	::System::Int32 B4C4596692B61381()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A0C160606D26D7A3_B4C4596692B61381_OFFSET))(this);
	}

	::System::String* A6E00B996D4C5029()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A0C160606D26D7A3_A6E00B996D4C5029_OFFSET))(this);
	}
};
