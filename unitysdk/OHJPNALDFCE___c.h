#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HKGFKBDAGNA;
namespace System { template <typename T> class Predicate_1; }

#define OHJPNALDFCE___C_DOFFHLIFKJH_OFFSET UNITYSDK_OFFSET(0x14D26B50)
#define OHJPNALDFCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D26B00)
#define OHJPNALDFCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D26B40)

inline static constexpr unsigned int OHJPNALDFCE___c_TypeDefinitionIndex = 81490;

class OHJPNALDFCE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OHJPNALDFCE___c_TypeDefinitionIndex)->GetStaticField(0x386F0);
	}
	static ::System::Predicate_1<::HKGFKBDAGNA*>** StaticGet___9__167_0()
	{
		return (::System::Predicate_1<::HKGFKBDAGNA*>**)Il2CppClass::FromTypeDefinitionIndex(OHJPNALDFCE___c_TypeDefinitionIndex)->GetStaticField(0x386F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHJPNALDFCE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJPNALDFCE___C__CTOR_OFFSET))(this);
	}

	::System::Boolean DOFFHLIFKJH(::HKGFKBDAGNA* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::HKGFKBDAGNA*))((::PBYTE)hIl2Cpp + OHJPNALDFCE___C_DOFFHLIFKJH_OFFSET))(this, NLIGAOIEMNM);
	}
};
