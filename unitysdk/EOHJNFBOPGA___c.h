#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOHJNFBOPGA;
namespace System { template <typename T> class Predicate_1; }

#define EOHJNFBOPGA___C_CKBMNALDNFA_OFFSET UNITYSDK_OFFSET(0x171A84A0)
#define EOHJNFBOPGA___C_LOHDIIEMBAG_OFFSET UNITYSDK_OFFSET(0x171A8480)
#define EOHJNFBOPGA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x171A8430)
#define EOHJNFBOPGA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x171A8470)

inline static constexpr unsigned int EOHJNFBOPGA___c_TypeDefinitionIndex = 78081;

class EOHJNFBOPGA___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::EOHJNFBOPGA*>** StaticGet___9__26_0()
	{
		return (::System::Predicate_1<::EOHJNFBOPGA*>**)Il2CppClass::FromTypeDefinitionIndex(EOHJNFBOPGA___c_TypeDefinitionIndex)->GetStaticField(0x4D8E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EOHJNFBOPGA___c_TypeDefinitionIndex)->GetStaticField(0x4D8E8);
	}
	static ::System::Predicate_1<::EOHJNFBOPGA*>** StaticGet___9__26_1()
	{
		return (::System::Predicate_1<::EOHJNFBOPGA*>**)Il2CppClass::FromTypeDefinitionIndex(EOHJNFBOPGA___c_TypeDefinitionIndex)->GetStaticField(0x4D8F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOHJNFBOPGA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOHJNFBOPGA___C__CTOR_OFFSET))(this);
	}

	::System::Boolean LOHDIIEMBAG(::EOHJNFBOPGA* EILJEGFFGNO)
	{
		return ((::System::Boolean(*)(::PVOID, ::EOHJNFBOPGA*))((::PBYTE)hIl2Cpp + EOHJNFBOPGA___C_LOHDIIEMBAG_OFFSET))(this, EILJEGFFGNO);
	}

	::System::Boolean CKBMNALDNFA(::EOHJNFBOPGA* JCACBMCIHFB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EOHJNFBOPGA*))((::PBYTE)hIl2Cpp + EOHJNFBOPGA___C_CKBMNALDNFA_OFFSET))(this, JCACBMCIHFB);
	}
};
