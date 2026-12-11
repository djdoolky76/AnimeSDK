#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BD4FAAB5FDC7C8D3;
namespace System { class String; }

#define BA6B82C4C8B85809_A14A2325F877202A_OFFSET UNITYSDK_OFFSET(0x13CC7D00)
#define BA6B82C4C8B85809_F04553578D6717FA_OFFSET UNITYSDK_OFFSET(0x13CC7D10)
#define BA6B82C4C8B85809__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC1550)

inline static constexpr unsigned int BA6B82C4C8B85809_TypeDefinitionIndex = 60803;

class BA6B82C4C8B85809 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA6B82C4C8B85809__CTOR_OFFSET))(this);
	}

	::System::String* A14A2325F877202A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BA6B82C4C8B85809_A14A2325F877202A_OFFSET))(this);
	}

	::System::Boolean F04553578D6717FA(::System::String* F01A94706AE4B1EF, ::BD4FAAB5FDC7C8D3*& B689296A1EA608B3, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::BD4FAAB5FDC7C8D3*&, ::System::String*&))((::PBYTE)hIl2Cpp + BA6B82C4C8B85809_F04553578D6717FA_OFFSET))(this, F01A94706AE4B1EF, B689296A1EA608B3, BF2D9C596B514F72);
	}
};
