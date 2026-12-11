#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define A7E47E79399FC810_FAFAD681C0070BD3__CTOR_OFFSET UNITYSDK_OFFSET(0xB7C39C0)

inline static constexpr unsigned int A7E47E79399FC810_FAFAD681C0070BD3_TypeDefinitionIndex = 8866;

class A7E47E79399FC810_FAFAD681C0070BD3 : public ::System::Object
{
public:
	::System::String* BECF3D19957218AB; // 0x10
	::System::String* B58D4A3EE9305291; // 0x18
	::System::Int32 FEA60926B2634ED9; // 0x20

	::System::Void _ctor(::System::Int32 F88DCDC400C60879, ::System::String* EA7E4BDF0879C0FE, ::System::String* F707882E12D372DE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A7E47E79399FC810_FAFAD681C0070BD3__CTOR_OFFSET))(this, F88DCDC400C60879, EA7E4BDF0879C0FE, F707882E12D372DE);
	}
};
