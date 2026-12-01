#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ICOFMMNOKJH;
namespace System { template <typename T> class Action_1; }

#define BCNFIIJADAD___C_ANEJHPNKKKE_OFFSET UNITYSDK_OFFSET(0x17DC5010)
#define BCNFIIJADAD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17DC4FC0)
#define BCNFIIJADAD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17DC5000)

inline static constexpr unsigned int BCNFIIJADAD___c_TypeDefinitionIndex = 55482;

class BCNFIIJADAD___c : public ::System::Object
{
public:
	static ::System::Action_1<::ICOFMMNOKJH*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::ICOFMMNOKJH*>**)Il2CppClass::FromTypeDefinitionIndex(BCNFIIJADAD___c_TypeDefinitionIndex)->GetStaticField(0x39640);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BCNFIIJADAD___c_TypeDefinitionIndex)->GetStaticField(0x39648);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCNFIIJADAD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCNFIIJADAD___C__CTOR_OFFSET))(this);
	}

	::System::Void ANEJHPNKKKE(::ICOFMMNOKJH* FDFGJKEHCEN)
	{
		return ((::System::Void(*)(::PVOID, ::ICOFMMNOKJH*))((::PBYTE)hIl2Cpp + BCNFIIJADAD___C_ANEJHPNKKKE_OFFSET))(this, FDFGJKEHCEN);
	}
};
