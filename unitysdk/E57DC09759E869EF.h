#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADD84CBBC20CCC86.h"
#include "unitysdk/E2433A9753D7DC72.h"
#include "unitysdk/FA63140E049C7299.h"

class BE76205F3C454A92;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E57DC09759E869EF_B07475D13FB7B027_OFFSET UNITYSDK_OFFSET(0xC8725F0)
#define E57DC09759E869EF_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0xC872780)
#define E57DC09759E869EF__CCTOR_OFFSET UNITYSDK_OFFSET(0xC8732E0)
#define E57DC09759E869EF__CTOR_OFFSET UNITYSDK_OFFSET(0xC8732D0)

inline static constexpr unsigned int E57DC09759E869EF_TypeDefinitionIndex = 14593;

class E57DC09759E869EF : public ::ADD84CBBC20CCC86
{
public:
	static ::System::Collections::Generic::List_1<::E2433A9753D7DC72>** StaticGet_ACDBD639FF3A83D1()
	{
		return (::System::Collections::Generic::List_1<::E2433A9753D7DC72>**)Il2CppClass::FromTypeDefinitionIndex(E57DC09759E869EF_TypeDefinitionIndex)->GetStaticField(0xFBB0, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E57DC09759E869EF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E57DC09759E869EF__CCTOR_OFFSET))();
	}

	::BE76205F3C454A92* B07475D13FB7B027()
	{
		return ((::BE76205F3C454A92*(*)(::PVOID))((::PBYTE)hIl2Cpp + E57DC09759E869EF_B07475D13FB7B027_OFFSET))(this);
	}

	::System::Void EBAB35BC9CED65C3(::FA63140E049C7299 BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::FA63140E049C7299))((::PBYTE)hIl2Cpp + E57DC09759E869EF_EBAB35BC9CED65C3_OFFSET))(this, BA7C6ED53DB25D8F);
	}
};
