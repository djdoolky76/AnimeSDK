#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define B6321BD0DC8B08C7_A6E00B996D4C5029_OFFSET UNITYSDK_OFFSET(0x71C7310)
#define B6321BD0DC8B08C7_B4C4596692B61381_OFFSET UNITYSDK_OFFSET(0x71C7330)
#define B6321BD0DC8B08C7__CTOR_OFFSET UNITYSDK_OFFSET(0x71C7320)

inline static constexpr unsigned int B6321BD0DC8B08C7_TypeDefinitionIndex = 36391;

class B6321BD0DC8B08C7 : public ::System::Attribute
{
public:
	::System::String* B120737310C031AB; // 0x10
	::System::Int32 B56218E848B4A015; // 0x18

	::System::Void _ctor(::System::String* EC54D43CD5A46809, ::System::Int32 E97B223B6B473C1B)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + B6321BD0DC8B08C7__CTOR_OFFSET))(this, EC54D43CD5A46809, E97B223B6B473C1B);
	}

	::System::String* A6E00B996D4C5029()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B6321BD0DC8B08C7_A6E00B996D4C5029_OFFSET))(this);
	}

	::System::Int32 B4C4596692B61381()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B6321BD0DC8B08C7_B4C4596692B61381_OFFSET))(this);
	}
};
