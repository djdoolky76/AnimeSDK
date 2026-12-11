#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define E9FBD079636B2DBC_A452301E707F13CF_OFFSET UNITYSDK_OFFSET(0x6A43470)
#define E9FBD079636B2DBC__CTOR_OFFSET UNITYSDK_OFFSET(0x6A43480)

inline static constexpr unsigned int E9FBD079636B2DBC_TypeDefinitionIndex = 32961;

class E9FBD079636B2DBC : public ::System::Attribute
{
public:
	::System::Type* AC81BFF6BD21814D; // 0x10

	::System::Void _ctor(::System::Type* F33A4269DABF940E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + E9FBD079636B2DBC__CTOR_OFFSET))(this, F33A4269DABF940E);
	}

	::System::Type* A452301E707F13CF()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FBD079636B2DBC_A452301E707F13CF_OFFSET))(this);
	}
};
