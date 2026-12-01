#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Nap::NapECS { class EcsComponent; }
namespace System { template <typename T> class Predicate_1; }

#define PAJONFIMCHG___C_AIOHLMGKKAD_OFFSET UNITYSDK_OFFSET(0x17A522D0)
#define PAJONFIMCHG___C_CFEGNMAFIDG_OFFSET UNITYSDK_OFFSET(0x17A52180)
#define PAJONFIMCHG___C_GIGFDFKMJNH_OFFSET UNITYSDK_OFFSET(0x17A52260)
#define PAJONFIMCHG___C_HHNGEEJPGOC_OFFSET UNITYSDK_OFFSET(0x17A521F0)
#define PAJONFIMCHG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17A52130)
#define PAJONFIMCHG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17A52170)

inline static constexpr unsigned int PAJONFIMCHG___c_TypeDefinitionIndex = 91734;

class PAJONFIMCHG___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::Nap::NapECS::EcsComponent*>** StaticGet___9__70_1()
	{
		return (::System::Predicate_1<::Nap::NapECS::EcsComponent*>**)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG___c_TypeDefinitionIndex)->GetStaticField(0x3CD20);
	}
	static ::System::Predicate_1<::Nap::NapECS::EcsComponent*>** StaticGet___9__71_1()
	{
		return (::System::Predicate_1<::Nap::NapECS::EcsComponent*>**)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG___c_TypeDefinitionIndex)->GetStaticField(0x3CD28);
	}
	static ::System::Predicate_1<::Nap::NapECS::EcsComponent*>** StaticGet___9__70_0()
	{
		return (::System::Predicate_1<::Nap::NapECS::EcsComponent*>**)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG___c_TypeDefinitionIndex)->GetStaticField(0x3CD30);
	}
	static ::System::Predicate_1<::Nap::NapECS::EcsComponent*>** StaticGet___9__71_0()
	{
		return (::System::Predicate_1<::Nap::NapECS::EcsComponent*>**)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG___c_TypeDefinitionIndex)->GetStaticField(0x3CD38);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG___c_TypeDefinitionIndex)->GetStaticField(0x3CD40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAJONFIMCHG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG___C__CTOR_OFFSET))(this);
	}

	::System::Boolean CFEGNMAFIDG(::Nap::NapECS::EcsComponent* MDGNKOIMIDJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::Nap::NapECS::EcsComponent*))((::PBYTE)hIl2Cpp + PAJONFIMCHG___C_CFEGNMAFIDG_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Boolean HHNGEEJPGOC(::Nap::NapECS::EcsComponent* MDGNKOIMIDJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::Nap::NapECS::EcsComponent*))((::PBYTE)hIl2Cpp + PAJONFIMCHG___C_HHNGEEJPGOC_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Boolean GIGFDFKMJNH(::Nap::NapECS::EcsComponent* MDGNKOIMIDJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::Nap::NapECS::EcsComponent*))((::PBYTE)hIl2Cpp + PAJONFIMCHG___C_GIGFDFKMJNH_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Boolean AIOHLMGKKAD(::Nap::NapECS::EcsComponent* MDGNKOIMIDJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::Nap::NapECS::EcsComponent*))((::PBYTE)hIl2Cpp + PAJONFIMCHG___C_AIOHLMGKKAD_OFFSET))(this, MDGNKOIMIDJ);
	}
};
