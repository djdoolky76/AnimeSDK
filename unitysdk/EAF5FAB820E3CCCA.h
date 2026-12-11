#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BD4FAAB5FDC7C8D3;
namespace System { class String; }

#define EAF5FAB820E3CCCA_A14A2325F877202A_OFFSET UNITYSDK_OFFSET(0x13CC3C70)
#define EAF5FAB820E3CCCA_F04553578D6717FA_OFFSET UNITYSDK_OFFSET(0x13CC3C80)
#define EAF5FAB820E3CCCA__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC1440)

inline static constexpr unsigned int EAF5FAB820E3CCCA_TypeDefinitionIndex = 60796;

class EAF5FAB820E3CCCA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAF5FAB820E3CCCA__CTOR_OFFSET))(this);
	}

	::System::String* A14A2325F877202A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAF5FAB820E3CCCA_A14A2325F877202A_OFFSET))(this);
	}

	::System::Boolean F04553578D6717FA(::System::String* F01A94706AE4B1EF, ::BD4FAAB5FDC7C8D3*& B689296A1EA608B3, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::BD4FAAB5FDC7C8D3*&, ::System::String*&))((::PBYTE)hIl2Cpp + EAF5FAB820E3CCCA_F04553578D6717FA_OFFSET))(this, F01A94706AE4B1EF, B689296A1EA608B3, BF2D9C596B514F72);
	}
};
