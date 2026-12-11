#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define B1DF9C94452B4779_A452301E707F13CF_OFFSET UNITYSDK_OFFSET(0x7C277B0)
#define B1DF9C94452B4779_B4C4596692B61381_OFFSET UNITYSDK_OFFSET(0x7C277A0)
#define B1DF9C94452B4779__CTOR_OFFSET UNITYSDK_OFFSET(0x7C27790)

inline static constexpr unsigned int B1DF9C94452B4779_TypeDefinitionIndex = 38314;

class B1DF9C94452B4779 : public ::System::Attribute
{
public:
	::System::Type* AC81BFF6BD21814D; // 0x10
	::System::Int32 B56218E848B4A015; // 0x18

	::System::Void _ctor(::System::Type* F33A4269DABF940E, ::System::Int32 E97B223B6B473C1B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + B1DF9C94452B4779__CTOR_OFFSET))(this, F33A4269DABF940E, E97B223B6B473C1B);
	}

	::System::Int32 B4C4596692B61381()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B1DF9C94452B4779_B4C4596692B61381_OFFSET))(this);
	}

	::System::Type* A452301E707F13CF()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + B1DF9C94452B4779_A452301E707F13CF_OFFSET))(this);
	}
};
