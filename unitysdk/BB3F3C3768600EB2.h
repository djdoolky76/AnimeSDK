#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BD4FAAB5FDC7C8D3;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BB3F3C3768600EB2_A14A2325F877202A_OFFSET UNITYSDK_OFFSET(0x13CC1580)
#define BB3F3C3768600EB2_F04553578D6717FA_OFFSET UNITYSDK_OFFSET(0x13CC15B0)
#define BB3F3C3768600EB2_F305F20ED136FC61_OFFSET UNITYSDK_OFFSET(0x13CC1640)
#define BB3F3C3768600EB2__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC1560)

inline static constexpr unsigned int BB3F3C3768600EB2_TypeDefinitionIndex = 60788;

class BB3F3C3768600EB2 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB3F3C3768600EB2__CTOR_OFFSET))(this);
	}

	::System::String* A14A2325F877202A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BB3F3C3768600EB2_A14A2325F877202A_OFFSET))(this);
	}

	::System::Boolean F04553578D6717FA(::System::String* F01A94706AE4B1EF, ::BD4FAAB5FDC7C8D3*& B689296A1EA608B3, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::BD4FAAB5FDC7C8D3*&, ::System::String*&))((::PBYTE)hIl2Cpp + BB3F3C3768600EB2_F04553578D6717FA_OFFSET))(this, F01A94706AE4B1EF, B689296A1EA608B3, BF2D9C596B514F72);
	}

	static ::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>* F305F20ED136FC61()
	{
		return ((::System::Collections::Generic::List_1<::BD4FAAB5FDC7C8D3*>*(*)())((::PBYTE)hIl2Cpp + BB3F3C3768600EB2_F305F20ED136FC61_OFFSET))();
	}
};
