#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define B3AE0409BA8DBD8A__CTOR_OFFSET UNITYSDK_OFFSET(0xA27E240)

inline static constexpr unsigned int B3AE0409BA8DBD8A_TypeDefinitionIndex = 24347;

class B3AE0409BA8DBD8A : public ::System::Object
{
public:
	::System::String* B4650259F21A40E7; // 0x10
	::System::Int32 A6170E6F9C00D100; // 0x18
	::System::Boolean BA539A6EAB675B79; // 0x1C
	::System::Boolean E97FCFC1C09050A2; // 0x1D
	::System::Byte _padding0[0x2];
	::System::Int32 A36488E77C18A162; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3AE0409BA8DBD8A__CTOR_OFFSET))(this);
	}
};
