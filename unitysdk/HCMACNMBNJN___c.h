#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define HCMACNMBNJN___C_AJMANIJCOII_OFFSET UNITYSDK_OFFSET(0x188AAEB0)
#define HCMACNMBNJN___C_PKGGOOCKDKA_OFFSET UNITYSDK_OFFSET(0x188AAEA0)
#define HCMACNMBNJN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x188AAE50)
#define HCMACNMBNJN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x188AAE90)

inline static constexpr unsigned int HCMACNMBNJN___c_TypeDefinitionIndex = 51197;

class HCMACNMBNJN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HCMACNMBNJN___c_TypeDefinitionIndex)->GetStaticField(0x43DE0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__35_19()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HCMACNMBNJN___c_TypeDefinitionIndex)->GetStaticField(0x43DE8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__35_20()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HCMACNMBNJN___c_TypeDefinitionIndex)->GetStaticField(0x43DF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCMACNMBNJN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCMACNMBNJN___C__CTOR_OFFSET))(this);
	}

	::System::Boolean PKGGOOCKDKA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCMACNMBNJN___C_PKGGOOCKDKA_OFFSET))(this);
	}

	::System::Boolean AJMANIJCOII()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCMACNMBNJN___C_AJMANIJCOII_OFFSET))(this);
	}
};
